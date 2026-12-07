/*
 * XREFs of LdrUnloadAlternateResourceModuleEx
 * Callers:
 *     LdrpGetFromMUIMemCache
 *     LdrUnloadAlternateResourceModule
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     LdrpInitMuiCrits
 *     memmove
 *     MmUnmapViewInSystemSpace
 *     ZwClose
 */

BOOLEAN LdrUnloadAlternateResourceModuleEx(PVOID DllHandle, ULONG Flags)
{
  BOOLEAN v3; // bl
  int v4; // edi
  int v5; // r15d
  PVOID *v6; // rsi
  char *v7; // rcx
  int v8; // ebx
  bool v9; // zf
  unsigned int v10; // ebx
  PVOID v11; // rcx
  int v12; // eax
  PVOID Pool2; // rax
  void *v14; // rdi
  PVOID v15; // rbx
  int v17; // [rsp+68h] [rbp+10h] BYREF

  if ( !DllHandle )
  {
    return 0;
  }
  v3 = 0;
  LdrpInitMuiCrits();
  KeWaitForSingleObject(&MuiMutex, Executive, 0, 0, 0LL);
  v4 = AlternateResourceModuleCount;
  if ( AlternateResourceModuleCount )
  {
    while ( 1 )
    {
      if ( v4 <= 0 )
      {
        goto LABEL_21;
      }
      v5 = v4 - 1;
      v6 = (PVOID *)((char *)AlternateResourceModules + 64 * (__int64)(v4 - 1));
      if ( v6[1] == DllHandle )
      {
        break;
      }
LABEL_5:
      v4 = v5;
    }
    v7 = (char *)v6[4];
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      MmUnmapViewInSystemSpace(v7);
      v11 = v6[5];
      if ( v11 )
      {
        ZwClose(v11);
        v6[5] = 0LL;
      }
      v6[4] = 0LL;
    }
    v8 = AlternateResourceModuleCount;
    if ( v4 != AlternateResourceModuleCount )
    {
      memmove(v6, v6 + 8, (unsigned __int64)(unsigned int)(AlternateResourceModuleCount - v4) << 6);
    }
    v9 = v8 == 1;
    v10 = v8 - 1;
    AlternateResourceModuleCount = v10;
    if ( v9 )
    {
      ExFreePoolWithTag(AlternateResourceModules, 0);
      AlternateResourceModules = 0LL;
      v12 = 0;
    }
    else
    {
      if ( v10 >= AltResMemBlockCount - 32 )
      {
LABEL_11:
        v3 = 1;
        goto LABEL_5;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(unsigned int)(AltResMemBlockCount - 32) << 6, 'iPtr');
      v14 = Pool2;
      if ( !Pool2 )
      {
        v3 = 0;
        goto LABEL_21;
      }
      v15 = AlternateResourceModules;
      memmove(Pool2, AlternateResourceModules, (unsigned __int64)(unsigned int)(AltResMemBlockCount - 32) << 6);
      ExFreePoolWithTag(v15, 0);
      AlternateResourceModules = v14;
      v12 = AltResMemBlockCount - 32;
    }
    AltResMemBlockCount = v12;
    goto LABEL_11;
  }
  v3 = 1;
LABEL_21:
  KeReleaseMutantEx((ULONG_PTR)&MuiMutex, 1, 4, &v17);
  return v3;
}

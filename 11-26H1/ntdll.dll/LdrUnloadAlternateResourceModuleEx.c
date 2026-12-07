/*
 * XREFs of LdrUnloadAlternateResourceModuleEx
 * Callers:
 *     LdrpGetFromMUIMemCache
 *     LdrpUnloadNode
 *     LdrResRelease
 *     LdrUnloadAlternateResourceModule
 * Callees:
 *     LdrpRemoveAlternateModuleCacheItem
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 */

BOOLEAN LdrUnloadAlternateResourceModuleEx(PVOID DllHandle, ULONG Flags)
{
  __int16 v2; // r13
  BOOLEAN v4; // r12
  unsigned int v5; // r15d
  int i; // edi
  PVOID *v7; // rsi
  unsigned __int64 v8; // rdx
  void *v9; // rdx
  PVOID v10; // rcx
  bool v11; // zf
  PVOID Heap_0; // rax

  v2 = Flags;
  if ( !DllHandle )
  {
    return 0;
  }
  v4 = 0;
  RtlAcquireSRWLockExclusive(&MuiCacheSWRLock);
  v5 = AlternateResourceModuleCount;
  if ( AlternateResourceModuleCount )
  {
    for ( i = AlternateResourceModuleCount; ; --i )
    {
      if ( i <= 0 )
      {
        goto LABEL_29;
      }
      v7 = (PVOID *)((char *)AlternateResourceModules + 64 * (__int64)(i - 1));
      if ( v7[1] == DllHandle )
      {
        break;
      }
LABEL_6:
      ;
    }
    v8 = (unsigned __int64)v7[4];
    if ( v8 && (!v2 || v2 == *(_WORD *)v7) && v8 != -1LL )
    {
      v9 = (void *)(v8 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( *((_DWORD *)v7 + 14) == -1073741799 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      else
      {
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
      }
      v10 = v7[5];
      if ( v10 )
      {
        NtClose(v10);
        v7[5] = 0LL;
      }
      v7[4] = 0LL;
      v5 = AlternateResourceModuleCount;
    }
    if ( i != v5 )
    {
      LdrpRemoveAlternateModuleCacheItem(i - 1);
    }
    v11 = v5-- == 1;
    AlternateResourceModuleCount = v5;
    if ( v11 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, AlternateResourceModules);
      AlternateResourceModules = 0LL;
      AltResMemBlockCount = 0;
    }
    else
    {
      if ( v5 >= AltResMemBlockCount - 32 )
      {
LABEL_19:
        v4 = 1;
        goto LABEL_6;
      }
      Heap_0 = RtlReAllocateHeap_0(
                 NtCurrentPeb()->ProcessHeap,
                 0,
                 AlternateResourceModules,
                 (unsigned __int64)(unsigned int)(AltResMemBlockCount - 32) << 6);
      if ( !Heap_0 )
      {
        v4 = 0;
        goto LABEL_29;
      }
      AlternateResourceModules = Heap_0;
      AltResMemBlockCount -= 32;
    }
    v5 = AlternateResourceModuleCount;
    goto LABEL_19;
  }
  v4 = 1;
LABEL_29:
  RtlReleaseSRWLockExclusive(&MuiCacheSWRLock);
  return v4;
}

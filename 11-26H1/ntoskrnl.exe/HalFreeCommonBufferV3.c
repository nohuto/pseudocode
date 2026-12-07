/*
 * XREFs of HalFreeCommonBufferV3
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpDmaDereferenceDomainObject
 *     HalpPopCommonBufferEntry
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmUnmapLockedPages
 */

unsigned __int64 __fastcall HalFreeCommonBufferV3(__int64 a1, unsigned int a2, __int64 a3, _RTL_BALANCED_NODE *a4)
{
  __int64 v4; // r14
  _RTL_BALANCED_NODE *v5; // rsi
  SIZE_T v6; // r12
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rdi
  char v10; // al
  struct _MDL *v11; // rbp
  char v12; // r15
  int v13; // eax

  v4 = *(_QWORD *)(a1 + 512);
  v5 = a4;
  v6 = a2;
  result = HalpPopCommonBufferEntry(a4, v4);
  v9 = result;
  if ( result )
  {
    v10 = 0;
    if ( *(_DWORD *)(v4 + 48) != 1 )
    {
      if ( *(_DWORD *)(v4 + 48) == 2 )
      {
        if ( !*(_QWORD *)(v9 + 48) )
        {
          goto LABEL_8;
        }
      }
      else if ( *(_DWORD *)(v4 + 48) != 3 )
      {
        goto LABEL_8;
      }
    }
    v10 = 1;
LABEL_8:
    v11 = *(struct _MDL **)(v9 + 48);
    v12 = *(_BYTE *)(v9 + 64);
    if ( v10 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 40), a3, (v6 + 4095) >> 12);
    }
    if ( !v12 )
    {
      goto LABEL_17;
    }
    if ( v11 )
    {
      MmUnmapLockedPages(v5, v11);
      MiFreePagesFromMdl((ULONG_PTR)v11, 0, 0, 0LL);
      ExFreePoolWithTag(v11, 0);
      goto LABEL_17;
    }
    if ( HalpDmaCvmConfiguration )
    {
      HalpDmaCvmMakeContiguousVirtualBufferPrivate(v5, v6);
      if ( v13 < 0 )
      {
LABEL_17:
        ExFreePoolWithTag((PVOID)v9, 0);
        return HalpDmaDereferenceDomainObject((__int64 *)v4);
      }
      v5 = *(_RTL_BALANCED_NODE **)(v9 + 32);
    }
    MmFreeContiguousMemory(v5);
    goto LABEL_17;
  }
  return result;
}

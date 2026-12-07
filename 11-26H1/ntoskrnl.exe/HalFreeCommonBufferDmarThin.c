/*
 * XREFs of HalFreeCommonBufferDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpPopCommonBufferEntry
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 */

unsigned __int64 __fastcall HalFreeCommonBufferDmarThin(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _RTL_BALANCED_NODE *a4)
{
  __int64 *v4; // rbp
  __int64 v6; // r12
  unsigned __int64 result; // rax
  void *v9; // rsi
  struct _MDL *v10; // r14
  char v11; // di

  v4 = *(__int64 **)(a1 + 512);
  v6 = a2;
  result = HalpPopCommonBufferEntry(a4, (__int64)v4);
  v9 = (void *)result;
  if ( result )
  {
    v10 = *(struct _MDL **)(result + 48);
    v11 = *(_BYTE *)(result + 64);
    guard_dispatch_icall_no_overrides(v4[5], a3, (unsigned __int64)(v6 + 4095) >> 12);
    if ( v11 )
    {
      MmUnmapLockedPages(a4, v10);
      MiFreePagesFromMdl((ULONG_PTR)v10, 0, 0, 0LL);
      ExFreePoolWithTag(v10, 0);
    }
    ExFreePoolWithTag(v9, 0);
    return HalpDmaDereferenceDomainObject(v4);
  }
  return result;
}

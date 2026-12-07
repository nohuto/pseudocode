/*
 * XREFs of _SafeReallocBlob
 * Callers:
 *     RtlpMuiRegConfigListAddLanguage
 *     RtlpMuiRegGrowLanguages
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlULongLongToULong
 */

PVOID __fastcall SafeReallocBlob(
        unsigned int *Src,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        ULONG pulResult,
        int a6,
        _DWORD *a7)
{
  ULONG v8; // r10d
  ULONG v9; // r9d
  ULONG v10; // ecx
  PVOID Pool2; // rax
  PVOID v12; // rdi

  pulResult = 0;
  if ( !Src )
  {
    return 0LL;
  }
  if ( RtlULongLongToULong(a4 * (unsigned __int64)a3, &pulResult) < 0 )
  {
    return 0LL;
  }
  if ( v8 + pulResult < v8 )
  {
    return 0LL;
  }
  if ( RtlULongLongToULong(0LL, &pulResult) < 0 )
  {
    return 0LL;
  }
  v10 = v9 + pulResult;
  if ( v9 + pulResult < v9 )
  {
    return 0LL;
  }
  if ( a7 )
  {
    *a7 = v10;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'rtlm');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memmove(Pool2, Src, *Src);
  ExFreePoolWithTag(Src, 0);
  return v12;
}

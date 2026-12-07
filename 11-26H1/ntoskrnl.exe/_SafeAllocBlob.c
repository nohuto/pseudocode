/*
 * XREFs of _SafeAllocBlob
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegCreateStringPool
 * Callees:
 *     ExAllocatePool2
 *     RtlULongLongToULong
 */

PVOID __fastcall SafeAllocBlob(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, unsigned int a5, _DWORD *a6)
{
  ULONG v6; // r10d
  unsigned int v7; // r11d
  ULONG v8; // r9d
  ULONG v9; // ecx
  ULONG pulResult; // [rsp+38h] [rbp+10h] BYREF

  pulResult = 0;
  if ( RtlULongLongToULong(a3 * (unsigned __int64)a2, &pulResult) < 0 )
  {
    return 0LL;
  }
  if ( v6 + pulResult < v6 )
  {
    return 0LL;
  }
  if ( RtlULongLongToULong(a5 * (unsigned __int64)v7, &pulResult) < 0 )
  {
    return 0LL;
  }
  v9 = v8 + pulResult;
  if ( v8 + pulResult < v8 )
  {
    return 0LL;
  }
  if ( a6 )
  {
    *a6 = v9;
  }
  if ( v9 )
  {
    return ExAllocatePool2(POOL_FLAG_PAGED, v9, 'rtlm');
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of StringCbCopyW @ 0x1401790DC
 * Callers:
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  HRESULT result; // eax
  __int64 v5; // rax
  STRSAFE_LPWSTR v6; // rax

  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = -2147024809;
    if ( !v3 )
      return result;
    goto LABEL_12;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = -2147024809;
LABEL_12:
    *pszDest = 0;
    return result;
  }
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
      break;
    if ( !*pszSrc )
      break;
    *pszDest++ = *pszSrc++;
    --v5;
    --v3;
  }
  while ( v3 );
  v6 = pszDest - 1;
  if ( v3 )
    v6 = pszDest;
  *v6 = 0;
  return v3 == 0 ? 0x8007007A : 0;
}

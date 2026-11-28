/*
 * XREFs of RtlStringCbPrintfW @ 0x140093B7C
 * Callers:
 *     IsReusableAssignment @ 0x140093750 (IsReusableAssignment.c)
 *     VerifyAccessToExclusion @ 0x1400F3790 (VerifyAccessToExclusion.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1402667F8 (EQoSOpenUserPolicyRootKey.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // eax
  bool v8; // zf
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v5 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = -1073741811;
    if ( !v5 )
      return result;
LABEL_11:
    *pszDest = 0;
    return result;
  }
  if ( v5 > 0x7FFFFFFF )
  {
    result = -1073741811;
    goto LABEL_11;
  }
  v6 = v5 - 1;
  v7 = _vsnwprintf(pszDest, v5 - 1, pszFormat, Args);
  if ( v7 < 0 || (v8 = v7 == v6, v7 > v6) )
  {
    pszDest[v6] = 0;
    return -2147483643;
  }
  else
  {
    result = 0;
    if ( v8 )
      pszDest[v6] = 0;
  }
  return result;
}

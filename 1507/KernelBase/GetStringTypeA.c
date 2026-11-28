/*
 * XREFs of GetStringTypeA @ 0x18004FAC0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     GetStringTypeW @ 0x18004FFA0 (GetStringTypeW.c)
 *     NlsAnsiToUnicode @ 0x1800500CC (NlsAnsiToUnicode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  __int64 ACPFromLocale; // rax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  LPCWCH lpSrcStra; // [rsp+30h] [rbp-138h] BYREF
  int cchSrca; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(*(__int64 *)&Locale, 0);
  if ( !ACPFromLocale || lpSrcStr == (LPCSTR)lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)NlsAnsiToUnicode(
                        ACPFromLocale,
                        8,
                        (_DWORD)lpSrcStr,
                        cchSrc,
                        (__int64)&lpSrcStra,
                        (__int64)&cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}

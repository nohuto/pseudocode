/*
 * XREFs of GetLocaleInfoW @ 0x18001B8E0
 * Callers:
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v12; // [rsp+30h] [rbp-E8h] BYREF

  switch ( Locale )
  {
    case 0u:
    case 0x400u:
      goto LABEL_17;
    case 0x800u:
      SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
      goto LABEL_11;
    case 0x7Fu:
      SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
LABEL_11:
      if ( SystemLocaleHashNode )
        goto LABEL_12;
LABEL_18:
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
      if ( !SystemLocaleHashNode )
      {
        if ( !IsTransientLcid(Locale) )
          goto LABEL_28;
        SystemLocaleHashNode = GetCurrentNlsCache()[2];
        if ( !SystemLocaleHashNode )
          goto LABEL_28;
      }
      goto LABEL_12;
    case 0xC00u:
LABEL_17:
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      goto LABEL_11;
    case 0x1000u:
      SystemLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v12;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer)) == 0LL )
  {
LABEL_8:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_11;
  }
LABEL_12:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_28:
  SetLastError_0(0x57u);
  return 0;
}

/*
 * XREFs of SetThreadLocale @ 0x180051C80
 * Callers:
 *     SetTEBLangID @ 0x18000C2A0 (SetTEBLangID.c)
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  LCID v1; // ebx
  LCID *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v5; // [rsp+30h] [rbp-C8h] BYREF

  v1 = Locale;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale == 2048 )
  {
    SystemLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
    goto LABEL_6;
  }
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_13:
        SystemLocaleHashNode = (LCID *)GetCurrentNlsCache()[2];
        goto LABEL_6;
      case 0x1000u:
        SystemLocaleHashNode = (LCID *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v5;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( SystemLocaleHashNode )
        goto LABEL_7;
    }
LABEL_3:
    SystemLocaleHashNode = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (LCID *)gpSysLocHashN;
    }
    if ( v1 != *SystemLocaleHashNode )
      goto LABEL_25;
    goto LABEL_6;
  }
  if ( !Locale || Locale == 1024 )
    goto LABEL_13;
  if ( Locale != 127 )
    goto LABEL_3;
  SystemLocaleHashNode = (LCID *)gpInvLocHashN;
LABEL_6:
  if ( SystemLocaleHashNode )
  {
LABEL_7:
    v1 = *SystemLocaleHashNode;
LABEL_8:
    NtCurrentTeb()->CurrentLocale = v1;
    return 1;
  }
LABEL_25:
  if ( GetLocHashNode(v1, 0) )
    goto LABEL_8;
  if ( IsTransientLcid(v1) )
  {
    v1 = *(_DWORD *)GetCurrentNlsCache()[2];
    goto LABEL_8;
  }
  SetLastError_0(0x57u);
  return 0;
}

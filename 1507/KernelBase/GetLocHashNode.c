/*
 * XREFs of GetLocHashNode @ 0x180017D58
 * Callers:
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000CF4C (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180017DD4 (FindLocaleHashNode.c)
 */

__int64 __fastcall GetLocHashNode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 LocaleHashNode; // rbx
  unsigned int v6; // ecx

  v3 = a1;
  LocaleHashNode = FindLocaleHashNode(a1);
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(v3);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v6);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 96);
  return LocaleHashNode;
}

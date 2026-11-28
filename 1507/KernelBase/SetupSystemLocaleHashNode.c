/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180051D40
 * Callers:
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     GetSystemDefaultLangID @ 0x1800517B0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x1800517E0 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x180051830 (Internal_EnumUILanguages.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180071E00 (Internal_EnumSystemLanguageGroups.c)
 *     NlsUpdateSystemLocale @ 0x18009E970 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A03C0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800A06B0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000CF4C (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180017DD4 (FindLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
  __int64 NamedLocaleHashNode; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &gSystemLocale);
      gpSysLocHashN = FindLocaleHashNode(gSystemLocale);
      if ( !gpSysLocHashN )
      {
        gpSysLocHashN = MakeLocHashNode(v2);
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = gpInvLocHashN;
          gpSysLocHashN = NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}

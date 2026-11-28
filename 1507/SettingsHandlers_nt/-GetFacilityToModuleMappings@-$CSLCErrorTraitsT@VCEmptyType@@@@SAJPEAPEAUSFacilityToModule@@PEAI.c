/*
 * XREFs of ?GetFacilityToModuleMappings@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJPEAPEAUSFacilityToModule@@PEAI@Z @ 0x18003B0EC
 * Callers:
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003A944 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings(_QWORD *a1, _DWORD *a2)
{
  if ( (`CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::`local static guard' & 1) == 0 )
  {
    dword_1803770D0 = 10;
    `CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::`local static guard' |= 1u;
    `CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::FacilityModuleMap = 12;
    qword_180377018 = (__int64)L"winhttp.dll";
    dword_180377020 = 12;
    qword_180377028 = (__int64)L"urlmon.dll";
    qword_180377048 = (__int64)L"msxml6r.dll";
    qword_180377058 = (__int64)L"SLC.dll";
    qword_180377068 = (__int64)L"sppcext.dll";
    qword_180377078 = (__int64)L"MSDAERR.dll";
    qword_180377098 = (__int64)L"wbemcore.dll";
    qword_1803770A8 = (__int64)L"wbemcntl.dll";
    qword_1803770B8 = (__int64)L"wmiutils.dll";
    qword_1803770C8 = (__int64)L"wininet.dll";
    qword_1803770D8 = (__int64)L"MSADER15.dll";
    dword_180377030 = 12;
    dword_180377040 = 12;
    qword_1803770E8 = (__int64)L"MQUTIL.dll";
    qword_180377038 = (__int64)L"metadata.dll";
    dword_180377050 = 4;
    dword_180377060 = 4;
    dword_180377070 = 4;
    dword_180377080 = 4;
    qword_180377088 = (__int64)L"metadata.dll";
    dword_180377090 = 4;
    dword_1803770A0 = 4;
    dword_1803770B0 = 4;
    dword_1803770C0 = 4;
    dword_1803770E0 = 14;
  }
  *a2 = 14;
  *a1 = &`CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::FacilityModuleMap;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}

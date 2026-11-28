/*
 * XREFs of ??1?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18000B830
 * Callers:
 *     ??__Fwrapper@?1??Instance@LanguageFeaturesOnDemandSettingsTelemetryProvider@@KAPEAV1@XZ@YAXXZ @ 0x1800171B0 (--__Fwrapper@-1--Instance@LanguageFeaturesOnDemandSettingsTelemetryProvider@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

int __fastcall wil::details::static_lazy<LanguageFeaturesOnDemandSettingsTelemetryProvider>::~static_lazy<LanguageFeaturesOnDemandSettingsTelemetryProvider>(
        __int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(
             &`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::wrapper,
             0,
             (PBOOL)&v2,
             &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}

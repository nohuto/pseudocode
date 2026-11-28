/*
 * XREFs of ?GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C2FE0
 * Callers:
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB654 (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$$V@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA564 (--$Start@$$$V@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinList::GetSettingsCollection(
        SystemSettings::DataModel::CPinList *this,
        char a2)
{
  bool v3; // sf
  __int64 v4; // rdx
  __int64 v5; // rax
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::PinListGetSettingsCollection::Start<>((struct wil::details::IFailureCallback *)v7, a2);
  v3 = (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) < 0;
  v5 = *(_QWORD *)this;
  if ( v3 )
  {
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, __int64))(v5 + 168))(this, v4);
  }
  else
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, SystemSettings::DataModel::CPinList *))(v5 + 272))(
      this,
      this);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
  v7[0] = &SignInOptionsPageTelemetry::PinListGetSettingsCollection::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v7);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v7);
  return 0LL;
}

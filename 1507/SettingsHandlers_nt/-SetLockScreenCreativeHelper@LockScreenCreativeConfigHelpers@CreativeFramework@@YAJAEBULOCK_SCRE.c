/*
 * XREFs of ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x1801584AC
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180157E80 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBrokeredLockScreenCreativeConfig@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAUILockScreenCreativeConfig@@@Z @ 0x180157C78 (-CreateBrokeredLockScreenCreativeConfig@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  struct ILockScreenCreativeConfig **v3; // rdx
  int BrokeredLockScreenCreativeConfig; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  BrokeredLockScreenCreativeConfig = CreativeFramework::LockScreenCreativeConfigHelpers::CreateBrokeredLockScreenCreativeConfig(
                                       (CreativeFramework::LockScreenCreativeConfigHelpers *)&v9,
                                       v3);
  v5 = BrokeredLockScreenCreativeConfig;
  if ( BrokeredLockScreenCreativeConfig >= 0 )
  {
    BrokeredLockScreenCreativeConfig = (*(__int64 (__fastcall **)(__int64, CreativeFramework::LockScreenCreativeConfigHelpers *))(*(_QWORD *)v9 + 24LL))(
                                         v9,
                                         this);
    v5 = BrokeredLockScreenCreativeConfig;
    if ( BrokeredLockScreenCreativeConfig >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 50LL;
  }
  else
  {
    v6 = 49LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v6,
    (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
    (const char *)(unsigned int)BrokeredLockScreenCreativeConfig);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}

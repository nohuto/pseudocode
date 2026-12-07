/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()
 * Callees:
 *     ??$?0AEAPEBG@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEAPEBG@Z
 *     ??$_Set_ptr_rep_and_enable_shared@Vshared_cloud_store_state@details@wil@@@?$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@AEAAXQEAVshared_cloud_store_state@details@wil@@QEAV_Ref_count_base@1@@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        char **a2)
{
  __int64 v4; // r8
  _QWORD *v5; // rcx
  void *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(120LL);
  std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>(
    (__int64)v7,
    a2);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(a1);
  std::shared_ptr<wil::details::shared_cloud_store_state>::_Set_ptr_rep_and_enable_shared<wil::details::shared_cloud_store_state>(
    v5,
    v4 + 16,
    v4);
  return a1;
}

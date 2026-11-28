/*
 * XREFs of ??1CSplashScreenUIController@@UEAA@XZ @ 0x18034B7E8
 * Callers:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x18034BB40 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180119D50 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18034B748 (--1-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplashScreenUIController::~CSplashScreenUIController(CSplashScreenUIController *this)
{
  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((char *)this + 104);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)this + 80);
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}

/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z
 *     ??$RunAsync@V_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@CreationThreadDispatcher@@QEAAJV_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@K@Z
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28273f6668f79f5db2d6a9fae521721a_@@QEAA@XZ
 *     ??1AccessibilityExperienceManager@@EEAA@XZ
 *     ??1CortanaStoreAppExperienceManager@@EEAA@XZ
 *     ??1CScreenClippingExperienceManager@@EEAA@XZ
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ??1HolographicPositioner@@UEAA@XZ
 *     ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z
 *     ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _lambda_00240b7ecf0f21591ff2c0aa4694bf15_::__lambda_00240b7ecf0f21591ff2c0aa4694bf15_
 *     _lambda_33b4202f4967ef1cd2a31cded00016d1_::__lambda_33b4202f4967ef1cd2a31cded00016d1_
 *     _lambda_3748e4588a1e3ec365d833529bbaa5e2_::__lambda_3748e4588a1e3ec365d833529bbaa5e2_
 *     _lambda_634a8efdf62851cb3d468a5f6e943be4_::__lambda_634a8efdf62851cb3d468a5f6e943be4_
 *     _lambda_a81b3c82a19c75948dcf131731d6ad4f_::__lambda_a81b3c82a19c75948dcf131731d6ad4f_
 *     _lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_::__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_
 *     _lambda_fd0439dc359abe078b4c08f0b3a8cea0_::__lambda_fd0439dc359abe078b4c08f0b3a8cea0_
 *     CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 *     CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___
 *     CreationThreadDispatcher::RunAsync__lambda_15e06da614362efd86ae77782985bac7___
 *     CreationThreadDispatcher::RunAsync__lambda_1a4d461b071b17a49d9b71157d22f5c1___
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 *     CreationThreadDispatcher::RunAsync__lambda_39011a0525b85c0c4a9a6636d6d62842___
 *     CreationThreadDispatcher::RunAsync__lambda_48fe74fd6c8de2634d5c7b2ac4de774b___
 *     CreationThreadDispatcher::RunAsync__lambda_5fb34dca825284ea67ff945056291927___
 *     CreationThreadDispatcher::RunAsync__lambda_6016a4952a1cba8173ba454c267c23ee___
 *     CreationThreadDispatcher::RunAsync__lambda_69d9ef6fc6ed46a0f7ee084c69521a4d___
 *     CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___
 *     CreationThreadDispatcher::RunAsync__lambda_77fe8ae342166d7845b5ba2ada9e6622___
 *     CreationThreadDispatcher::RunAsync__lambda_93c8db53ca7abbafec6fe8a9ebc0b6ac___
 *     CreationThreadDispatcher::RunAsync__lambda_9e701846534fcf824bbd12d07f37d0a4___
 *     CreationThreadDispatcher::RunAsync__lambda_b5bbcb288e0e0705de5cb01fe7e90f32___
 *     CreationThreadDispatcher::RunAsync__lambda_c282c55e42b733ffb4ab46b4992a1d5f___
 *     CreationThreadDispatcher::RunAsync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___
 *     CreationThreadDispatcher::RunAsync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___
 *     CreationThreadDispatcher::RunAsync__lambda_f8842f496e139d5360b79ce941c25917___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___::_CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___
 *     wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5__&_enum_Windows::Internal::Shell::Holographic::ShellState_const_&_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}

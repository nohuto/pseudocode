/*
 * XREFs of ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??$RunAsync@V_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@CreationThreadDispatcher@@QEAAJV_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@K@Z
 *     ?OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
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
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_33b4202f4967ef1cd2a31cded00016d1__&_::CTaskWrapper__lambda_33b4202f4967ef1cd2a31cded00016d1__&___lambda_33b4202f4967ef1cd2a31cded00016d1__&_
 *     wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5__&_enum_Windows::Internal::Shell::Holographic::ShellState_const_&_
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 44), a2);
  }
  return result;
}

/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800733A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x1800733C8 (_lambda_db1df62ae06f0ef0254980fa6ab22e26_--operator().c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v1; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v3,
         (EDPNotificationHost *)((char *)this - 40));
  lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()(v1);
  return 0LL;
}

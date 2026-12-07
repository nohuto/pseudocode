/*
 * XREFs of ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?Release@CSlideshow@@QEAAKXZ
 */

void __fastcall CSlideshow::s_NotificatonTimerCB(PTP_CALLBACK_INSTANCE Instance, CSlideshow *Context, PTP_TIMER Timer)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  *(_QWORD *)&v4 = CSlideshowWorker::ReloadFileSourceWorkItem;
  *((_QWORD *)&v4 + 1) = 0LL;
  v5 = 0;
  CSlideshow::_QueueWorkItem((__int64)Context, &v4, 0LL, 0);
  CSlideshow::Release(Context);
}

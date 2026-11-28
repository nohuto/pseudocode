/*
 * XREFs of ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180589160
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::s_NotificatonTimerCB(PTP_CALLBACK_INSTANCE a1, CSlideshow *a2, PTP_TIMER a3)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  *(_QWORD *)&v4 = CSlideshowWorker::ReloadFileSourceWorkItem;
  *((_QWORD *)&v4 + 1) = 0LL;
  v5 = 0;
  CSlideshow::_QueueWorkItem((__int64)a2, &v4, 0LL, 0);
  CSlideshow::Release(a2);
}

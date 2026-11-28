/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180588F3C
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x180587A00 (--1CSlideshow@@AEAA@XZ.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18004BD5C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x18010537C (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ @ 0x180588FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency.c)
 */

void __fastcall CSlideshow::_StopWorkerThread(CSlideshowWorker **this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  CSlideshow::_UninstallFileChangeNotification((CSlideshow *)this);
  *((_QWORD *)&v4 + 1) = 0LL;
  *(_QWORD *)&v4 = CSlideshowWorker::StopWorkItem;
  v5 = 0;
  CSlideshow::_QueueWorkItem((__int64)this, &v4, 0LL, 2);
  CSlideshowWorker::Release(this[1]);
  this[1] = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
  {
    v3 = this[11];
    if ( v3 )
      wil::details::ResetEvent(v3, v2);
  }
}

/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 * Callers:
 *     ??1CSlideshow@@AEAA@XZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
  {
    v3 = this[11];
    if ( v3 )
    {
      wil::details::ResetEvent(v3, v2);
    }
  }
}

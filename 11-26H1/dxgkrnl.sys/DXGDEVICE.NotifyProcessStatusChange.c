/*
 * XREFs of ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 *     ?SetProcessSchedulingPriorityBand@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULING_PRIORITYBAND@@@Z
 * Callees:
 *     ?VidSchSyncPriorityDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@_N@Z
 *     _guard_dispatch_icall
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::NotifyProcessStatusChange(DXGDEVICE *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 16) + 209LL) )
  {
    VIDSCH_EXPORT::VidSchSyncPriorityDevice(*(VIDSCH_EXPORT **)(v2 + 736), *((struct _VIDSCH_DEVICE **)this + 100), 1);
    if ( !(unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 992LL))(*(_QWORD *)(*((_QWORD *)this + 2) + 768LL));
    }
  }
}

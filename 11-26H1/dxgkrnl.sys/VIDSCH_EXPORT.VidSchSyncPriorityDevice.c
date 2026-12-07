/*
 * XREFs of ?VidSchSyncPriorityDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@_N@Z
 * Callers:
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     ?SetProcessSchedulingPriorityClass@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULINGPRIORITYCLASS@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSyncPriorityDevice(VIDSCH_EXPORT *this, struct _VIDSCH_DEVICE *a2, char a3)
{
  struct _VIDSCH_DEVICE *v3; // r9

  v3 = a2;
  LOBYTE(a2) = a3;
  return (*(__int64 (__fastcall **)(struct _VIDSCH_DEVICE *, struct _VIDSCH_DEVICE *))(*((_QWORD *)this + 1) + 176LL))(
           v3,
           a2);
}

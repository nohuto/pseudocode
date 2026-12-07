/*
 * XREFs of ?VidSchGetDeviceError@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@PEAW4_VIDSCH_ERROR_CODE@@@Z
 * Callers:
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchGetDeviceError(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_DEVICE *a2,
        enum _VIDSCH_ERROR_CODE *a3)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_DEVICE *, enum _VIDSCH_ERROR_CODE *))(*((_QWORD *)this + 1) + 208LL))(
           a2,
           a3);
}

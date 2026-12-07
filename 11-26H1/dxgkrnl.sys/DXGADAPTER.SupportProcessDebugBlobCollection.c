/*
 * XREFs of ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DXGADAPTER::SupportProcessDebugBlobCollection(DXGADAPTER *this)
{
  return (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline()
      && *((_QWORD *)this + 223)
      && *((_QWORD *)this + 224);
}

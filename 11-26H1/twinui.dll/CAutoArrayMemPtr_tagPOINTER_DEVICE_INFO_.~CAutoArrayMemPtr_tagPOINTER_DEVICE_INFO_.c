/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_DEVICE_INFO@@@@QEAA@XZ
 * Callers:
 *     _CEdgeUiDeviceManager::_RegisterAllDevices_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>::~CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}

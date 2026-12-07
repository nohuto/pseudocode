/*
 * XREFs of ?GetPhysicalAdapterCapsSizeFromDdiVersion@@YAII@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?VmBusDdiQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPhysicalAdapterCapsSizeFromDdiVersion(unsigned int a1)
{
  if ( a1 < 0xC003 )
  {
    return a1 < 0x6000 ? 20 : 24;
  }
  else
  {
    return 32LL;
  }
}

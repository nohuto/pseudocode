/*
 * XREFs of ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkDestroyClientAllocation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 *     Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::DestroyClientResource(struct _KTHREAD **this, struct DXGALLOCATION **a2)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v4, this + 30);
    DXGDEVICE::DestroyClientResourceUnsafe((DXGDEVICE *)this, a2);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  }
  else
  {
    DXGDEVICE::DestroyClientResourceUnsafe((DXGDEVICE *)this, a2);
  }
}

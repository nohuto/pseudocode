/*
 * XREFs of ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DrainResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyResource(
        ADAPTER_RENDER **this,
        struct DXGALLOCATION **a2,
        PERESOURCE **a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4)
{
  ADAPTER_RENDER *v8; // rcx

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1811;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v8, (struct DXGRESOURCE *)a2, a3);
  DXGDEVICE::DestroyAllocations(
    (DXGDEVICE *)this,
    (struct DXGRESOURCE *)a2,
    1,
    a2[3],
    (struct COREDEVICEACCESS *)a3,
    a4);
  DXGRESOURCE::`scalar deleting destructor'((DXGRESOURCE *)a2);
}

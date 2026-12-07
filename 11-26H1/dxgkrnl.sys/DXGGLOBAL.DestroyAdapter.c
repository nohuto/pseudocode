/*
 * XREFs of ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ??1DXGADAPTERSYNCOBJECT@@QEAA@XZ
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DXGGLOBAL_DestroyAdapter
 *     DxgkGetDeviceStateInternal
 *     DxgkGetDisplayModeList
 * Callees:
 *     ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 */

void __fastcall DXGGLOBAL::DestroyAdapter(CSERIALIZEDWORKQUEUE ***this, struct DXGADAPTER *a2)
{
  CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(this + 38173, (void (*)(void *))DXGGLOBAL::DelayDestroyAdapterWork, a2);
}

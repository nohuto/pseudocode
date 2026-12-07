/*
 * XREFs of ?GetNativeFenceMonitoredValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@IPEAE@Z
 * Callees:
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 */

struct VIDMM_MONITORED_FENCE_STORAGE *__fastcall DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(
        DXGSYNCOBJECT *this,
        struct ADAPTER_RENDER *a2)
{
  if ( (*((_DWORD *)this + 106) & 4) != 0 )
  {
    return (struct DXGADAPTERSYNCOBJECTCA *)((char *)DXGSYNCOBJECTCA::FindAdapterObject(this, a2) + 56);
  }
  else
  {
    return (DXGSYNCOBJECT *)((char *)this + 496);
  }
}

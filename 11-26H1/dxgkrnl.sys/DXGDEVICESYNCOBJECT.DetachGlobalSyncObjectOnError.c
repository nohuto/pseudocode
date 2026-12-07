/*
 * XREFs of ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 * Callees:
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall DXGDEVICESYNCOBJECT::DetachGlobalSyncObjectOnError(DXGDEVICESYNCOBJECT *this)
{
  VIDMM_EXPORT *v2; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v4; // rax

  if ( *((_QWORD *)this + 7) )
  {
    v2 = *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
    CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
    VIDMM_EXPORT::VidMmUnmapCpuVA(v2, *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL), CurrentValueStorage);
    *((_QWORD *)this + 7) = 0LL;
  }
  DXGDEVICESYNCOBJECT::DestroyCoreState(this);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 24));
    *((_QWORD *)this + 4) = 0LL;
  }
}

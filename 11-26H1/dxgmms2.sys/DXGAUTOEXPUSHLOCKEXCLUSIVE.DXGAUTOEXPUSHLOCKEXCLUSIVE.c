/*
 * XREFs of ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?RemoveFromAdapterList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 *     FindOrCreatePartition
 *     FindOrCreateResourcePool
 *     VidSchInitializeAdapter
 *     VidSchTerminateAdapter
 * Callees:
 *     <none>
 */

DXGAUTOEXPUSHLOCKEXCLUSIVE *__fastcall DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
        DXGAUTOEXPUSHLOCKEXCLUSIVE *this,
        struct _EX_PUSH_LOCK *const a2)
{
  DXGAUTOEXPUSHLOCKEXCLUSIVE *result; // rax

  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(*((PULONG_PTR *)this + 1), 0);
  result = this;
  *((_DWORD *)this + 4) = 2;
  return result;
}

/*
 * XREFs of ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?VidMmDeInitGlobals@@YAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_PROCESS_FENCE_STORAGE@@AEAAPEAXI@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     _guard_dispatch_icall
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     McGenEventUnregister_EtwUnregister
 *     TlgUnregisterAggregateProvider
 */

void VIDMM_GLOBAL::DeInitGlobals(void)
{
  _QWORD *v0; // rcx
  unsigned __int16 v1; // bx
  __int64 v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  bool v4; // cf

  if ( byte_14008CA6A )
  {
    PcwUnregister(GpuPerformanceCounterSetProcessMemory);
  }
  if ( byte_14008CA69 )
  {
    PcwUnregister(GpuPerformanceCounterSetAdapterMemory);
  }
  if ( byte_14008CA68 )
  {
    PcwUnregister(GpuPerformanceCounterSetLocalAdapterMemory);
  }
  if ( byte_14008C320 )
  {
    PcwUnregister(GpuPerformanceCounterSetNonLocalAdapterMemory);
  }
  operator delete(VIDMM_PROCESS::_pDxProcessPerAdapterCount);
  if ( VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
  {
    VIDMM_PROCESS_FENCE_STORAGE::`scalar deleting destructor'(VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage);
  }
  VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage = 0LL;
  if ( Resource )
  {
    ExDeleteResourceLite(Resource);
    operator delete(Resource);
    Resource = 0LL;
  }
  v0 = g_ppSystemHeapPerNumaNode;
  if ( g_ppSystemHeapPerNumaNode )
  {
    v1 = 0;
    if ( g_ppSystemHeapPerNumaNodeArraySize )
    {
      do
      {
        v2 = v1;
        v3 = (void (__fastcall ***)(_QWORD, __int64))v0[v1];
        if ( v3 )
        {
          (**v3)(v3, 1LL);
        }
        v0 = g_ppSystemHeapPerNumaNode;
        v4 = ++v1 < g_ppSystemHeapPerNumaNodeArraySize;
        *((_QWORD *)g_ppSystemHeapPerNumaNode + v2) = 0LL;
      }
      while ( v4 );
    }
    operator delete(v0);
    g_ppSystemHeapPerNumaNode = 0LL;
  }
  if ( g_pExistingSysMemHeap )
  {
    (**(void (__fastcall ***)(struct VIDMM_EXISTINGSYSMEM_HEAP *, __int64))g_pExistingSysMemHeap)(
      g_pExistingSysMemHeap,
      1LL);
    g_pExistingSysMemHeap = 0LL;
  }
  if ( VIDMM_GLOBAL::_RotationHistory )
  {
    operator delete(VIDMM_GLOBAL::_RotationHistory);
    *(_OWORD *)&VIDMM_GLOBAL::_RotationHistory = 0LL;
  }
  TlgUnregisterAggregateProvider();
  McGenEventUnregister_EtwUnregister(&DxgkControlGuid_Context);
  DxgkControlGuid_Context = 0LL;
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    ExDeleteLookasideListEx(&g_VaRangeLookasideList);
  }
  if ( g_Feature_IntelligentCarveout )
  {
    if ( g_pSystemResourcePool )
    {
      VidMmDereferenceResourcePool(g_pSystemResourcePool);
      g_pSystemResourcePool = 0LL;
    }
  }
}

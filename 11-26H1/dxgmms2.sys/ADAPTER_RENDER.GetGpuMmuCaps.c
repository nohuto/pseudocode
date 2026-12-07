/*
 * XREFs of ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     <none>
 */

const struct DXGADAPTER_GPUMMUCAPS *__fastcall ADAPTER_RENDER::GetGpuMmuCaps(ADAPTER_RENDER *this, unsigned int a2)
{
  __int64 v2; // r8
  const struct DXGADAPTER_GPUMMUCAPS *result; // rax

  v2 = *((_QWORD *)this + 158);
  result = 0LL;
  if ( v2 )
  {
    return (const struct DXGADAPTER_GPUMMUCAPS *)(v2 + 144LL * a2);
  }
  return result;
}

/*
 * XREFs of ??0DXGK_VIRTUAL_GPU_PARAV@@QEAA@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callees:
 *     ??0DXG_VMBUS_CHANNEL_BASE@@QEAA@W4DXGKVMB_COMMANDCHANNELTYPE@@@Z
 *     ??0DXGK_VIRTUAL_GPU@@QEAA@PEAVADAPTER_RENDER@@E@Z
 */

DXGK_VIRTUAL_GPU_PARAV *__fastcall DXGK_VIRTUAL_GPU_PARAV::DXGK_VIRTUAL_GPU_PARAV(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct ADAPTER_RENDER *a2)
{
  __int64 v2; // r10
  __int64 v3; // r8
  __int64 v4; // r10
  DXGK_VIRTUAL_GPU_PARAV *result; // rax

  DXGK_VIRTUAL_GPU::DXGK_VIRTUAL_GPU(this, a2, 1);
  *(_QWORD *)v2 = &DXGK_VIRTUAL_GPU_PARAV::`vftable';
  *(_BYTE *)(v2 + 173) = 0;
  DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE(v2 + 176, 0);
  *(_QWORD *)(v4 + 248) = v3;
  *(_QWORD *)(v4 + 256) = v3;
  *(_DWORD *)(v4 + 272) = -1;
  *(_DWORD *)(v4 + 264) = v3;
  *(_DWORD *)(v4 + 268) = 74;
  *(_BYTE *)(v4 + 280) = v3;
  *(_QWORD *)(v4 + 288) = v3;
  *(_QWORD *)(v4 + 296) = v3;
  *(_DWORD *)(v4 + 304) = v3;
  *(_DWORD *)(v4 + 308) = 27;
  *(_DWORD *)(v4 + 312) = -1;
  *(_QWORD *)(v4 + 336) = v3;
  *(_QWORD *)(v4 + 344) = 0LL;
  *(_OWORD *)(v4 + 352) = 0LL;
  *(_DWORD *)(v4 + 368) = 1;
  *(_DWORD *)(v4 + 384) = 0;
  *(_QWORD *)(v4 + 328) = v4 + 320;
  *(_QWORD *)(v4 + 320) = v4 + 320;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v4 + 16) + 24LL));
  *(_DWORD *)(v4 + 384) |= 1u;
  result = (DXGK_VIRTUAL_GPU_PARAV *)v4;
  *(_QWORD *)(v4 + 376) = -1LL;
  return result;
}

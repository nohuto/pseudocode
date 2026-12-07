/*
 * XREFs of ??1DXGDOORBELL@@IEAA@XZ
 * Callers:
 *     ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 * Callees:
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDOORBELL::~DXGDOORBELL(DXGDOORBELL *this)
{
  VIDMM_EXPORT *v2; // rdi
  __int64 v3; // rdx
  void *v4; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v6; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v7; // rax
  void *v8; // rcx
  void *v9; // rcx

  v2 = (VIDMM_EXPORT *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 34);
  if ( *((_QWORD *)this + 18) )
  {
    VIDMM_EXPORT::VidMmUnmapCpuVA(
      v2,
      *(struct VIDMM_DEVICE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 16LL) + 792LL),
      (DXGDOORBELL *)((char *)this + 72));
    *((_QWORD *)this + 18) = 0LL;
  }
  DXGDOORBELL::DestroyCoreState(this);
  if ( *((_QWORD *)this + 17) )
  {
    VIDMM_EXPORT::VidMmFreeFenceStorageSlot(v2, (DXGDOORBELL *)((char *)this + 72), 0);
    *((_QWORD *)this + 17) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    MmUnsecureVirtualMemory(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_QWORD *)this + 4) )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v4, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 32,
      (char *)this + 8,
      0x8000LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    MmUnsecureVirtualMemory(v6);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    v7 = DxgkGetVirtualMemoryInterface((__int64)v6, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v7 + 2))(
      -1LL,
      (char *)this + 56,
      (char *)this + 16,
      0x8000LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 19);
  if ( v8 )
  {
    MmFreeContiguousMemory(v8);
  }
  v9 = (void *)*((_QWORD *)this + 20);
  if ( v9 )
  {
    MmFreeContiguousMemory(v9);
  }
}

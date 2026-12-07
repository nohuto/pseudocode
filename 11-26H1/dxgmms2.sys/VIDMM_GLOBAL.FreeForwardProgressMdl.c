/*
 * XREFs of ?FreeForwardProgressMdl@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::FreeForwardProgressMdl(VIDMM_GLOBAL *this)
{
  __int64 v2; // rbx
  unsigned __int64 LogicalAddress; // rax
  void *v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _MDL *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]

  if ( *((_BYTE *)this + 40098) )
  {
    v2 = *((_QWORD *)this + 5662);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 5663), 0LL);
    LODWORD(v10) = 8;
    LOBYTE(v9) = 0;
    SysMmUnmapPagesFromIommu(
      *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
      LogicalAddress,
      v2 + 48,
      (unsigned __int64)*(unsigned int *)(v2 + 40) >> 12,
      v9,
      v10,
      (__int64)this);
    v4 = (void *)*((_QWORD *)this + 5663);
    if ( v4 )
    {
      SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v4);
    }
  }
  v5 = *((_QWORD *)this + 5661);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 5662);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 6))(v5, v6);
    *((_QWORD *)this + 5661) = 0LL;
  }
  v8 = (_MDL *)*((_QWORD *)this + 5662);
  if ( v8 )
  {
    MmFreePagesFromMdl(v8);
    ExFreePoolWithTag(*((PVOID *)this + 5662), 0);
    *((_QWORD *)this + 5662) = 0LL;
  }
}

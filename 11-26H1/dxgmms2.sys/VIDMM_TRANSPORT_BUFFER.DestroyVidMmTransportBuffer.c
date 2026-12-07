/*
 * XREFs of ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 * Callers:
 *     ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 *     ?FreeTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_TRANSPORT_BUFFER@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall VIDMM_TRANSPORT_BUFFER::DestroyVidMmTransportBuffer(
        struct VIDMM_GLOBAL *this,
        struct VIDMM_TRANSPORT_BUFFER *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rax
  struct VIDMM_TRANSPORT_BUFFER **v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 LogicalAddress; // rax
  unsigned int v9; // eax
  struct _KTHREAD **VirtualAddressAllocator; // rax
  struct _KTHREAD **v11; // rbp
  __int64 v12; // rbx
  char v13; // r8
  __int64 v14; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-A8h]
  __int64 v19; // [rsp+28h] [rbp-A0h]
  unsigned __int64 *v20[2]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v21[12]; // [rsp+50h] [rbp-78h] BYREF

  v4 = 0;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v20,
    (struct VIDMM_GLOBAL *)((char *)this + 40120),
    1);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    if ( *(struct VIDMM_TRANSPORT_BUFFER **)(v5 + 8) != a2
      || (v6 = (struct VIDMM_TRANSPORT_BUFFER **)*((_QWORD *)a2 + 1), *v6 != a2) )
    {
      __fastfail(3u);
    }
    *v6 = (struct VIDMM_TRANSPORT_BUFFER *)v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( *((_BYTE *)this + 40144) )
    {
      v7 = *((_QWORD *)a2 + 6);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 7), 0LL);
      LODWORD(v19) = 6;
      LOBYTE(v18) = 0;
      SysMmUnmapPagesFromIommu(
        *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
        LogicalAddress,
        v7 + 48,
        (unsigned __int64)*(unsigned int *)(v7 + 40) >> 12,
        v18,
        v19,
        (__int64)a2);
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v20);
  v9 = VIDMM_GLOBAL::AdapterId(this);
  VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(g_pVidMmSystemProcess, v9, 0);
  v11 = VirtualAddressAllocator;
  v12 = *((_QWORD *)a2 + 3);
  if ( *((_BYTE *)a2 + 64) )
  {
    memset(v21, 0, 0x58uLL);
    v21[5] = g_pVidMmSystemProcess;
    v21[8] = *((_QWORD *)a2 + 4) >> 12;
    LODWORD(v21[0]) = 120;
    v21[7] = v12;
    v21[6] = v11;
    LOBYTE(v21[9]) = 1;
    v4 = VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v21, v13);
    *((_BYTE *)a2 + 64) = 0;
  }
  else if ( v12 )
  {
    CVirtualAddressAllocator::FreeVirtualAddressRange(VirtualAddressAllocator, *((_RTL_BALANCED_NODE **)a2 + 3));
    *((_QWORD *)a2 + 3) = 0LL;
  }
  v14 = *((_QWORD *)a2 + 6);
  if ( v14 )
  {
    if ( (*(_BYTE *)(v14 + 10) & 2) != 0 )
    {
      MmUnlockPages((PMDL)v14);
    }
    IoFreeMdl(*((PMDL *)a2 + 6));
    *((_QWORD *)a2 + 6) = 0LL;
  }
  if ( *((_QWORD *)a2 + 2) )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)a2 + 16,
      (char *)a2 + 32,
      0x8000LL);
    *((_QWORD *)a2 + 2) = 0LL;
    *((_QWORD *)a2 + 4) = 0LL;
  }
  v16 = (void *)*((_QWORD *)a2 + 7);
  if ( v16 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v16);
    *((_QWORD *)a2 + 7) = 0LL;
  }
  operator delete(a2);
  return v4;
}

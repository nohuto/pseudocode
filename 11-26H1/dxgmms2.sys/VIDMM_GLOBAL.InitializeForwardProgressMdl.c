/*
 * XREFs of ?InitializeForwardProgressMdl@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::InitializeForwardProgressMdl(VIDMM_GLOBAL *this)
{
  PMDL PagesForMdl; // rax
  PMDL v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int LogicalMemory; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  unsigned __int64 LogicalAddress; // rax
  int v15; // eax
  void *v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+28h] [rbp-30h]

  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  *(PHYSICAL_ADDRESS *)(*((_QWORD *)this + 3) + 2512LL),
                  0LL,
                  0x10000uLL,
                  MmWriteCombined,
                  4u);
  *((_QWORD *)this + 5662) = PagesForMdl;
  v3 = PagesForMdl;
  if ( PagesForMdl )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v10 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64, _QWORD, _DWORD, int))VirtualMemoryInterface + 5))(
            v3,
            0LL,
            2LL,
            0LL,
            0,
            1073741856);
    *((_QWORD *)this + 5661) = v10;
    if ( v10 )
    {
      if ( *((_BYTE *)this + 40098) )
      {
        if ( *((_BYTE *)this + 40099) )
        {
          LogicalMemory = SysMmAllocateLogicalMemory(
                            *(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL),
                            0x10000LL,
                            *((const void **)this + 5662),
                            (void **)this + 5663);
          if ( LogicalMemory < 0 )
          {
            _InterlockedIncrement(&dword_14008C840);
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 31608;
            DxgkLogInternalTriageEvent(
              v11,
              262145LL,
              v12,
              (__int64)L"Failed to allocate logical address for forward progress MDL.\n",
              31608LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_12;
          }
        }
        v13 = *((_QWORD *)this + 5662);
        LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 5663), 0LL);
        LODWORD(v19) = 8;
        LOBYTE(v18) = 0;
        v15 = SysMmMapPagesToIommu(
                *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
                LogicalAddress,
                v13 + 48,
                (unsigned __int64)*(unsigned int *)(v13 + 40) >> 12,
                v18,
                v19,
                (__int64)this);
        LogicalMemory = v15;
        if ( v15 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v15);
          WdLogGlobalForLineNumber = 31623;
          goto LABEL_12;
        }
      }
      return 0LL;
    }
    _InterlockedIncrement(&dword_14008C840);
    WdLogSingleEntry0(6LL);
    v6 = 31585LL;
    v7 = L"Couldn't map the segment's forward progress Mdl in syspte region.\n";
  }
  else
  {
    _InterlockedIncrement(&dword_14008C804);
    WdLogSingleEntry0(6LL);
    v6 = 31570LL;
    v7 = L"Couldn't allocate pages for segment's forward progress Mdl.\n";
  }
  WdLogGlobalForLineNumber = v6;
  DxgkLogInternalTriageEvent(v4, 262145LL, v5, (__int64)v7, v6, 0LL, 0LL, 0LL);
  LogicalMemory = -1073741801;
LABEL_12:
  v16 = (void *)*((_QWORD *)this + 5663);
  if ( v16 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v16);
    *((_QWORD *)this + 5663) = 0LL;
  }
  return (unsigned int)LogicalMemory;
}

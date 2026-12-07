/*
 * XREFs of ?SmmInitializeIommu@@YAJPEAUSYSMM_IOMMU@@PEBUSYSMM_ADAPTER_CREATE_PARAMS@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??$SmmInitializePushLock@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ??$SmmInitializeSpinLock@$00@@YAXPEAU?$SYSMM_SPINLOCK@$00@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@DXGK_LOG@@QEAAJIW4DXGK_POOL_FLAGS@@_K1@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmInitializeIommu(struct SYSMM_IOMMU *a1, const struct SYSMM_ADAPTER_CREATE_PARAMS *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  PVOID v9; // rax

  SmmInitializeSpinLock<1>((_DWORD *)a1 + 2);
  SmmInitializePushLock<1>((_QWORD *)a1 + 2);
  SmmInitializePushLock<1>(a1);
  *((_DWORD *)a1 + 10) = 1;
  *((_DWORD *)a1 + 6) = 0;
  *((_OWORD *)a1 + 14) = xmmword_14013C1C0;
  *((_DWORD *)a1 + 8) = 0;
  *((_QWORD *)a1 + 6) = 0LL;
  *((_OWORD *)a1 + 15) = xmmword_14013C1D0;
  *((_QWORD *)a1 + 34) = 0LL;
  *((_OWORD *)a1 + 16) = xmmword_14013C1E0;
  v5 = *(_DWORD *)(v3 + 16) & 1;
  *((_DWORD *)a1 + 6) = v5;
  v6 = v5 | *(_DWORD *)(v3 + 16) & 2;
  *((_DWORD *)a1 + 6) = v6;
  v7 = v6 | *(_DWORD *)(v3 + 16) & 4;
  *((_DWORD *)a1 + 6) = v7;
  v8 = v7 | *(_DWORD *)(v3 + 16) & 8;
  *((_DWORD *)a1 + 6) = v8;
  *((_DWORD *)a1 + 6) = v8 | *(_DWORD *)(v3 + 16) & 0x10;
  if ( (*(_DWORD *)(v3 + 12) & 1) != 0
    || (*((_QWORD *)a1 + 8) = 0LL,
        SmmInitializeSpinLock<1>((_DWORD *)a1 + 18),
        ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)a1 + 80),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          0x28uLL,
          '4sxD',
          0),
        v9 = operator new[](0x800uLL, 0x39737844u, POOL_FLAG_NON_PAGED),
        (*((_QWORD *)a1 + 22) = v9) != 0LL) )
  {
    if ( dword_14016B784 )
    {
      if ( (int)DXGK_LOG::Initialize((__int64)a1 + 192, v3, v4, (unsigned int)dword_14016B784, qword_14016B788) < 0 )
      {
        _InterlockedIncrement(&dword_14016B824);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 2888;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate Iommu mapping log",
          2888LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14016B7E0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2871;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate Iommu staging PFN array",
      2871LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}

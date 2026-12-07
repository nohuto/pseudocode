/*
 * XREFs of ?VidMmVerifySupportedSegmentSetAndAdjustFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K2_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callees:
 *     ?VidMmCheckAllSegmentsAllFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IU_DXGK_SEGMENTFLAGS@@@Z
 *     ?VidMmCheckAnySegmentAllFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IU_DXGK_SEGMENTFLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall VidMmVerifySupportedSegmentSetAndAdjustFlags(
        const struct VIDMM_PHYSICAL_ADAPTER *a1,
        unsigned int a2,
        struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        bool a6,
        struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *a7)
{
  int v7; // ebx
  int v8; // r12d
  int v9; // edi
  struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *v14; // rsi
  __int64 v15; // rax
  UINT Value; // ecx
  bool v17; // zf
  bool result; // al
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  const wchar_t *v22; // r9
  unsigned int i; // edx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax

  v7 = 0;
  v8 = a2 & *((_DWORD *)a1 + 25);
  v9 = a2 & ~*((_DWORD *)a1 + 25);
  if ( (a3->Value & 0x40000) != 0 && v9 )
  {
    WdLogSingleEntry0(1LL);
    v21 = 13045LL;
    v22 = L"CpuVisibleOnDemand allocations only support aperture segments";
    goto LABEL_18;
  }
  if ( (a3->Value & 0x20000) != 0 )
  {
    if ( VidMmCheckAllSegmentsAllFlags(a1, a2, (struct _DXGK_SEGMENTFLAGS)0x10000) )
    {
      if ( v8 )
      {
        WdLogSingleEntry0(1LL);
        v21 = 13094LL;
        v22 = L"HardwareProtected allocations in aperture segments are not supported";
        goto LABEL_18;
      }
      for ( i = a2; i; i &= ~(1 << v24) )
      {
        _BitScanForward((unsigned int *)&v24, i);
        v25 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8 * v24);
        v26 = v25 + 56;
        if ( !v25 )
        {
          v26 = 48LL;
        }
        if ( a4 > *(_QWORD *)v26 )
        {
          WdLogSingleEntry0(1LL);
          v21 = 13110LL;
          v22 = L"HardwareProtected allocation size is greater than a supported segment VPR range size";
          goto LABEL_18;
        }
        v27 = v25 + 64;
        if ( !v25 )
        {
          v27 = 56LL;
        }
        if ( (*(_DWORD *)v27 & 0x20) != 0 )
        {
          WdLogSingleEntry0(1LL);
          v21 = 13116LL;
          v22 = L"HardwareProtected allocations are not supported in pitch aligned segments";
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 8) + 16LL) & 0x10) == 0 )
      {
        WdLogSingleEntry0(1LL);
        v21 = 13086LL;
        v22 = L"HardwareProtected allocations must be in segments which support VPR";
        goto LABEL_18;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace();
        WdLogGlobalForLineNumber = 13065;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 7) + 24LL) + 420LL) != 1297040209 )
      {
        a3->Value &= ~0x20000u;
      }
    }
  }
  if ( !VidMmCheckAnySegmentAllFlags(a1, a2, (struct _DXGK_SEGMENTFLAGS)32) )
  {
    v14 = a7;
    *(_DWORD *)a7 &= ~4u;
    goto LABEL_7;
  }
  if ( a5 )
  {
    if ( a5 < a4 )
    {
      WdLogSingleEntry0(1LL);
      v21 = 13143LL;
      v22 = L"PitchAlignedSize must be greater or equal to Size";
      goto LABEL_18;
    }
    v14 = a7;
    *(_DWORD *)a7 |= 4u;
LABEL_7:
    if ( (a3->Value & 0x800004) == 4 )
    {
      v15 = *((_QWORD *)a1 + 7);
      if ( *(_BYTE *)(v15 + 7042) )
      {
        if ( !VidMmCheckAllSegmentsAllFlags(a1, a2, (struct _DXGK_SEGMENTFLAGS)16) )
        {
          WdLogSingleEntry0(1LL);
          v21 = 13179LL;
          v22 = L"Cached allocations must only support cache coherent segments on adapters which have cache coherent apert"
                 "ure segments available";
          goto LABEL_18;
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 444LL) & 8) == 0 && v9 )
      {
        WdLogSingleEntry0(1LL);
        v21 = 13187LL;
        v22 = L"Cached allocations must only support aperture segments on adapters which do not have any cache coherent aperture segments";
        goto LABEL_18;
      }
    }
    Value = a3->Value;
    if ( (a3->Value & 0x20000001) == 0x20000001 && v9 && (Value & 0x200) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v21 = 13202LL;
      v22 = L"Shareable can only be used in combination with CpuVisible if the supported segment set contains exclusively "
             "aperture segments";
      goto LABEL_18;
    }
    if ( (Value & 0x100000) != 0 && v9 )
    {
      WdLogSingleEntry0(1LL);
      v21 = 13212LL;
      v22 = L"Cross adapter allocations must use only aperture segment";
      goto LABEL_18;
    }
    if ( (Value & 0x4000) != 0 && v9 )
    {
      WdLogSingleEntry0(1LL);
      v21 = 13221LL;
      v22 = L"History buffer can only be allocated from an aperture segment";
      goto LABEL_18;
    }
    if ( a6 && (Value & 1) != 0 )
    {
      v17 = v9 == 0;
      if ( v9 )
      {
        WdLogSingleEntry0(1LL);
        v21 = 13235LL;
        v22 = L"Context allocations can only be used in combination with CpuVisible if the supported segment set contains "
               "exclusively aperture segment";
        goto LABEL_18;
      }
    }
    else
    {
      v17 = v9 == 0;
    }
    LOBYTE(v7) = v17;
    result = 1;
    *(_DWORD *)v14 = (v8 != 0 ? 2 : 0) | *(_DWORD *)v14 & 0xFFFFFFFC | v7 & 0xFFFFFFFD;
    return result;
  }
  WdLogSingleEntry0(1LL);
  v21 = 13137LL;
  v22 = L"Must specified PitchAlignedSize on allocation supported in PitchedAlign segment";
LABEL_18:
  WdLogGlobalForLineNumber = v21;
  DxgkLogInternalTriageEvent(v19, 0x40000LL, v20, (__int64)v22, v21, 0LL, 0LL, 0LL);
  return 0;
}

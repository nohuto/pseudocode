/*
 * XREFs of ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ProcessSystemMemoryOfferList
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?IsActive@VIDMM_POLICY@@QEAAHXZ
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtt_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ResetBackingStore(__int64 a1, const struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v3; // rsi
  __int64 v5; // rdx
  int v6; // r8d
  __int64 v7; // r9
  bool v8; // r14
  int IsActive; // eax
  __int64 v10; // rdx
  int v11; // r9d
  bool v12; // cl
  __int64 v13; // rcx
  int v14; // ebp
  int v15; // ebp
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  _BYTE v23[64]; // [rsp+50h] [rbp-68h] BYREF

  v3 = *(_QWORD *)a2;
  if ( *((_QWORD *)a2 + 6) )
  {
    if ( VidMmIsAllocationRotated(a2) )
    {
      *(_DWORD *)(v5 + 24) |= 0x800000u;
      return;
    }
    if ( (*(_DWORD *)(v5 + 28) & 0x200) != 0 )
    {
      if ( v6 == 1 )
      {
        v8 = 1;
LABEL_11:
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8LL * ((*(_DWORD *)(v3 + 60) >> 2) & 0x3F));
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 216LL))(v13, v3);
        v14 = 4;
        if ( *(_WORD *)(*((_QWORD *)a2 + 49) + 8LL) == 3 )
        {
          if ( *((_DWORD *)a2 + 76) == 1 )
          {
            v14 = 3;
          }
          else if ( *((_DWORD *)a2 + 76) == 3 )
          {
            v14 = 5;
          }
        }
        VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH(
          (VIDMM_PROCESS_AUTOATTACH *)v23,
          *(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL),
          1);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, bool))(**((_QWORD **)a2 + 29) + 32LL))(
                *((_QWORD *)a2 + 29),
                *((_QWORD *)a2 + 30),
                *(_QWORD *)(*((_QWORD *)a2 + 6) + 16LL),
                *(_QWORD *)(v3 + 16),
                v14,
                v8);
        VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v23);
        if ( v15 < 0 )
        {
          _InterlockedIncrement(&dword_14008C7B8);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 8026;
          DxgkLogInternalTriageEvent(
            v17,
            262145LL,
            v18,
            (__int64)L"Couldn't allocate virtual address range to reset backing store.",
            8026LL,
            0LL,
            0LL,
            0LL);
          *((_DWORD *)a2 + 6) |= 0x800000u;
        }
        v19 = *(_QWORD *)(v3 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 7360));
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 7368), v19);
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          LODWORD(v22) = v15 >= 0;
          LODWORD(v21) = v8;
          LODWORD(v20) = *(_QWORD *)(v3 + 16) >> 12;
          McTemplateK0pqtt_EtwWriteTransfer(*(_QWORD *)(v3 + 16) >> 12, v15 >= 0, v16, a2, v20, v21, v22);
        }
        if ( v15 >= 0 )
        {
          *((_DWORD *)a2 + 8) |= 8u;
        }
        return;
      }
      if ( (v6 & 0xFFFFFFFD) == 0 )
      {
        IsActive = VIDMM_POLICY::IsActive((VIDMM_POLICY *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 32LL)
                                                                                 + 8LL
                                                                                 * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL))
                                                                     + 184LL)
                                                         + 24LL));
        v11 = *(_DWORD *)(v10 + 36);
        v12 = IsActive != 0;
        v8 = v11 != 0;
        if ( v11 )
        {
          v12 = IsActive != 0;
        }
        if ( v12 )
        {
          goto LABEL_11;
        }
      }
    }
  }
}

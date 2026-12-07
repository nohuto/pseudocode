/*
 * XREFs of ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     PageInAllocation_0
 * Callees:
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::ProcessPendingMoves(VIDMM_SEGMENT *this)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r15
  int v6; // eax
  __int64 v7; // rdx
  VIDMM_GLOBAL *v8; // r10
  bool v9; // si
  unsigned __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  SIZE_T v14; // rdx
  SIZE_T v15; // rcx
  SIZE_T v16; // rax
  unsigned __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  _BYTE v24[8]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+60h] [rbp-31h] BYREF
  __int128 v26; // [rsp+68h] [rbp-29h] BYREF
  __int128 v27; // [rsp+78h] [rbp-19h] BYREF
  _DXGKARG_SETVIDEOPROTECTEDREGION v28; // [rsp+88h] [rbp-9h] BYREF

  if ( *((_BYTE *)this + 488) )
  {
    v2 = *((_QWORD *)this + 56) == 0LL;
    *((_BYTE *)this + 488) = 0;
    v3 = 40LL;
    v24[0] = 0;
    if ( !v2 )
    {
      v3 = 432LL;
    }
    v25 = 0LL;
    v4 = *((_QWORD *)this + 32);
    v5 = *(_QWORD *)((char *)this + v3);
    *(_QWORD *)&v27 = VIDMM_SEGMENT::MoveOneResource;
    DWORD2(v27) = 0;
    v26 = v27;
    v6 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
           v4,
           0LL,
           v5,
           1,
           (__int64)&v26,
           (__int64)this,
           0LL,
           &v25,
           (__int64)v24);
    if ( v6 >= 0 )
    {
      if ( *((_QWORD *)this + 56) )
      {
        v7 = *((unsigned __int16 *)this + 34);
        v8 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
        v9 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 3104LL) + 352 * v7 + 16) & 8) != 0;
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 3104LL) + 352 * v7 + 16) & 8) != 0 )
        {
          VIDMM_GLOBAL::FlushPagingBufferInternal(v8, v7, 0, 0LL, 0LL, 0, 0);
          VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
          *(_BYTE *)(*((_QWORD *)this + 1) + 41087LL) = 1;
        }
        v10 = *((_QWORD *)this + 55);
        v11 = *((_QWORD *)this + 32);
        *(_QWORD *)&v26 = VIDMM_SEGMENT::MoveOneResource;
        DWORD2(v26) = 0;
        v12 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                v11,
                v5,
                v10,
                1,
                (__int64)&v26,
                (__int64)this,
                0LL,
                &v25,
                (__int64)v24);
        if ( v9 )
        {
          VIDMM_GLOBAL::FlushPagingBufferInternal(
            *((VIDMM_GLOBAL **)this + 1),
            *((unsigned __int16 *)this + 34),
            0,
            0LL,
            0LL,
            0,
            1u);
          VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
          *(_BYTE *)(*((_QWORD *)this + 1) + 41087LL) = 0;
        }
        v13 = *((_QWORD *)this + 32);
        *(_QWORD *)&v26 = VIDMM_SEGMENT::CheckLowestAddress;
        DWORD2(v26) = 0;
        *(_QWORD *)&v27 = 0LL;
        if ( (unsigned int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                             v13,
                             v5,
                             v10,
                             0,
                             (__int64)&v26,
                             (__int64)this,
                             (__int64)&v27,
                             &v25,
                             (__int64)v24) == -1073741823 )
        {
          v14 = *((_QWORD *)this + 54);
          v15 = v27 & ~*((_QWORD *)this + 52);
          *(_QWORD *)&v27 = v15;
          if ( v15 > v14 )
          {
            v28.PhysicalAdapterIndex = *((unsigned __int16 *)this + 34);
            v28.SegmentIndex = *((unsigned __int16 *)this + 36);
            v28.CurrentSize = *((_QWORD *)this + 56);
            v16 = *((_QWORD *)this + 55) - v15;
            v28.NewStartOffset = v15;
            *((_QWORD *)this + 54) = v15;
            v17 = (unsigned __int64 *)(*((_QWORD *)this + 1) + 41296LL);
            *(_QWORD *)&v28.VprIndex = 0LL;
            v28.CurrentStartOffset = v14;
            v28.NewSize = v16;
            *((_QWORD *)this + 56) = v16;
            if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems(v17) )
            {
              if ( (byte_14008C2C1 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v18, &EventPerformanceWarning, v19, 24);
              }
              KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41344LL), Executive, 0, 0, 0LL);
            }
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
            VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
            VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v28);
            v12 = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                    *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 3240LL),
                    &v28);
            if ( v12 < 0 && g_IsInternalRelease )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
              WdLogGlobalForLineNumber = 217;
            }
            if ( (byte_14008C2C1 & 1) != 0 )
            {
              McTemplateK0qqqxxp_EtwWriteTransfer(
                *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
                v20,
                v21,
                v28.PhysicalAdapterIndex,
                v28.SegmentIndex,
                v28.VprIndex,
                v28.NewStartOffset,
                v28.NewSize,
                *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
            }
          }
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6598;
          DxgkLogInternalTriageEvent(
            v22,
            0x40000LL,
            v23,
            (__int64)L"No allocations detected in VPR during pending move",
            6598LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v12 < 0 )
        {
          WdLogSingleEntry3(3LL, v25, v12, v24[0]);
          WdLogGlobalForLineNumber = 6612;
        }
      }
    }
    else
    {
      WdLogSingleEntry3(3LL, v25, v6, v24[0]);
      WdLogGlobalForLineNumber = 6463;
    }
  }
}

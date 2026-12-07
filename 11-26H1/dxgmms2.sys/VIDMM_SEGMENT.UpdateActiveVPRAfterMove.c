/*
 * XREFs of ?UpdateActiveVPRAfterMove@VIDMM_SEGMENT@@QEAAJXZ
 * Callers:
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?CheckLowestAddress@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_SEGMENT::UpdateActiveVPRAfterMove(VIDMM_SEGMENT *this)
{
  int v1; // r14d
  unsigned __int64 v2; // r15
  _QWORD **v3; // rsi
  unsigned __int64 v4; // r12
  int v5; // r8d
  _QWORD *v7; // rdi
  unsigned __int64 v8; // r9
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  SIZE_T v12; // rdx
  SIZE_T v13; // rcx
  SIZE_T v14; // rax
  unsigned __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  bool v21; // [rsp+50h] [rbp-19h] BYREF
  SIZE_T v22; // [rsp+58h] [rbp-11h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v23; // [rsp+60h] [rbp-9h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)this + 55);
  v3 = (_QWORD **)(*((_QWORD *)this + 32) + 80LL);
  v4 = *((_QWORD *)this + 54);
  v5 = 0;
  v21 = 0;
  v22 = 0LL;
  v7 = *v3;
  if ( *v3 != v3 )
  {
    do
    {
      v8 = *(v7 - 5);
      v9 = v7;
      v10 = *(v7 - 4);
      v7 = (_QWORD *)*v7;
      if ( v8 + v10 > v4 )
      {
        if ( v8 >= v2 )
        {
          break;
        }
        v11 = *((_BYTE *)v9 + 16);
        if ( v11 == 3 || v11 == 4 )
        {
          v5 = VIDMM_SEGMENT::CheckLowestAddress(this, (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)*(v9 - 3), &v21, &v22);
          if ( v5 < 0 )
          {
            break;
          }
        }
      }
    }
    while ( v7 != v3 );
    if ( v5 == -1073741823 )
    {
      v12 = *((_QWORD *)this + 54);
      v13 = v12 & ~*((_QWORD *)this + 52);
      v22 = v13;
      if ( v13 > v12 )
      {
        v23.PhysicalAdapterIndex = *((unsigned __int16 *)this + 34);
        v23.SegmentIndex = *((unsigned __int16 *)this + 36);
        v23.CurrentSize = *((_QWORD *)this + 56);
        v14 = *((_QWORD *)this + 55) - v13;
        v23.NewStartOffset = v13;
        *((_QWORD *)this + 54) = v13;
        v15 = (unsigned __int64 *)(*((_QWORD *)this + 1) + 41296LL);
        *(_QWORD *)&v23.VprIndex = 0LL;
        v23.CurrentStartOffset = v12;
        v23.NewSize = v14;
        *((_QWORD *)this + 56) = v14;
        if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems(v15) )
        {
          if ( (byte_14008C2C1 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v16, &EventPerformanceWarning, v17, 24);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41344LL), Executive, 0, 0, 0LL);
        }
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
        VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v23);
        v1 = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
               *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 3240LL),
               &v23);
        if ( v1 < 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 217;
        }
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0qqqxxp_EtwWriteTransfer(
            *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
            v18,
            v19,
            v23.PhysicalAdapterIndex,
            v23.SegmentIndex,
            v23.VprIndex,
            v23.NewStartOffset,
            v23.NewSize,
            *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
        }
      }
    }
  }
  return (unsigned int)v1;
}

/*
 * XREFs of ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

char __fastcall VIDMM_GLOBAL::DecommitGlobalAllocation(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // r13
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r15
  char v8; // bl
  char v9; // si
  char result; // al
  __int64 v11; // r9
  struct VIDMM_GLOBAL_ALLOC *i; // r15
  __int64 v13; // rcx
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-78h] BYREF

  v2 = *(_QWORD *)a2;
  v5 = *((_QWORD *)this + 5041);
  v6 = (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F;
  v7 = *(_QWORD *)(v5 + 8 * v6);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v6) + 24) = a2;
    WdLogGlobalForLineNumber = 28992;
  }
  v8 = 0;
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  v9 = 1;
  if ( *(_WORD *)(*((_QWORD *)a2 + 49) + 8LL) == 2 && (*((_DWORD *)a2 + 8) & 0x40) != 0 )
  {
    *((_DWORD *)a2 + 6) |= 0x8000000u;
    v8 = 1;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  if ( v8 )
  {
    if ( (*(_DWORD *)(v2 + 64) & 1) != 0 )
    {
      VIDMM_GLOBAL::MarkGlobalAllocation(this, a2);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _BYTE, _QWORD))(*(_QWORD *)v7 + 240LL))(
        v7,
        v2,
        0LL,
        0LL,
        0,
        0LL);
    }
    else if ( !VIDMM_GLOBAL::DiscardOfferedAllocation(this, a2) )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      result = 0;
      WdLogGlobalForLineNumber = 29038;
      return result;
    }
  }
  if ( VIDMM_GLOBAL::IsPagingOperationPending(this, a2, 0) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this, a2);
  }
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  if ( *(_WORD *)(*((_QWORD *)a2 + 49) + 8LL) == 3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 216LL))(v7, v2);
    for ( i = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 14);
          i != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112);
          i = *(struct VIDMM_GLOBAL_ALLOC **)i )
    {
      v13 = *((_QWORD *)i - 5);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(*(PRKPROCESS *)(v13 + 16), &ApcState);
      VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct VIDMM_GLOBAL_ALLOC *)((char *)i - 48), 1);
      KeUnstackDetachProcess(&ApcState);
    }
    VIDMM_GLOBAL::UncommitGlobalBackingStore(this, a2, 0, v11);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + 72LL) + 440LL),
      -*(_QWORD *)(v2 + 16));
  }
  else
  {
    v9 = 0;
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 29125;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  return v9;
}

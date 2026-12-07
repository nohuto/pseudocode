/*
 * XREFs of InitCreateUserCrit
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?INIT_CRIT_RESOURCE@@YAPEAU_FAST_ERESOURCE@@XZ
 *     ?InitDomainLocks@@YAJXZ
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall InitCreateUserCrit(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  struct _FAST_ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _FAST_ERESOURCE *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  PVOID Pool2; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  PVOID v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // di
  char v33; // si
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  char v38; // di
  _UNKNOWN **v39; // rdx
  char v40; // si
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // di
  char v47; // si
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  struct _FAST_ERESOURCE **v65; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  char v70; // bl
  char v71; // di
  __int64 v72; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xEu,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  v5 = INIT_CRIT_RESOURCE();
  *(_QWORD *)W32GetUserSessionState(v7, v6) = v5;
  if ( !*(_QWORD *)W32GetUserSessionState(v9, v8) )
  {
    goto LABEL_36;
  }
  v12 = INIT_CRIT_RESOURCE();
  *(_QWORD *)(W32GetUserSessionState(v14, v13) + 8) = v12;
  if ( !*(_QWORD *)(W32GetUserSessionState(v16, v15) + 8) )
  {
    goto LABEL_36;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  *(_QWORD *)(W32GetUserSessionState(v19, v18) + 19984) = Pool2;
  if ( !*(_QWORD *)(W32GetUserSessionState(v21, v20) + 19984) )
  {
    goto LABEL_36;
  }
  v22 = W32GetUserSessionState(v11, v10);
  if ( ExInitializeResourceLite(*(PERESOURCE *)(v22 + 19984)) < 0 )
  {
    goto LABEL_38;
  }
  v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20976) = v25;
  if ( !*(_QWORD *)(W32GetUserSessionState(v29, v28) + 20976) )
  {
LABEL_36:
    if ( !*(_QWORD *)(W32GetUserSessionState(v11, v10) + 19984) )
    {
LABEL_39:
      if ( *(_QWORD *)(W32GetUserSessionState(v55, v54) + 8) )
      {
        v62 = W32GetUserSessionState(v61, v60);
        CLEANUP_CRIT_RESOURCE((struct _FAST_ERESOURCE **)(v62 + 8));
      }
      if ( *(_QWORD *)W32GetUserSessionState(v61, v60) )
      {
        v65 = (struct _FAST_ERESOURCE **)W32GetUserSessionState(v64, v63);
        CLEANUP_CRIT_RESOURCE(v65);
      }
      UserSetLastError(8);
      return 0LL;
    }
    v56 = W32GetUserSessionState(v55, v54);
    ExDeleteResourceLite(*(PERESOURCE *)(v56 + 19984));
LABEL_38:
    v57 = W32GetUserSessionState(v24, v23);
    ExFreePoolWithTag(*(PVOID *)(v57 + 19984), 0);
    *(_QWORD *)(W32GetUserSessionState(v59, v58) + 19984) = 0LL;
    goto LABEL_39;
  }
  v30 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20976);
  *(_DWORD *)v30 = 1;
  *(_QWORD *)(v30 + 8) = 0LL;
  *(_DWORD *)(v30 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v30 + 24), SynchronizationEvent, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = *(_QWORD *)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 20976);
    v37 = W32GetUserSessionState(v36, v35);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v37 + 70512),
      4u,
      0xEu,
      0xFu,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids,
      v34);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v38 = 0;
  }
  v39 = &WPP_RECORDER_INITIALIZED;
  v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v41 = *(_QWORD *)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED) + 8);
    v44 = W32GetUserSessionState(v43, v42);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v38,
      v40,
      *(void **)(v44 + 70512),
      4u,
      0xEu,
      0x10u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids,
      v41);
    v39 = &WPP_RECORDER_INITIALIZED;
  }
  v45 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v46 = 0;
  }
  v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v48 = *(_QWORD *)W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    v51 = W32GetUserSessionState(v50, v49);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v46,
      v47,
      *(void **)(v51 + 70512),
      4u,
      0xEu,
      0x11u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids,
      v48);
  }
  if ( InitDomainLocks((__int64)v45, (__int64)v39) < 0 )
  {
    CleanupDomainLocks(v53, v52);
    goto LABEL_36;
  }
  *(_QWORD *)(W32GetUserSessionState(v53, v52) + 67192) = 0LL;
  *(_QWORD *)(W32GetUserSessionState(v68, v67) + 70472) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    || (v70 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v70 = 0;
  }
  v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v70 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v69);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v70,
      v71,
      *(void **)(v72 + 70512),
      4u,
      0xEu,
      0x12u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  return 1LL;
}

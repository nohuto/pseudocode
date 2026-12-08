/*
 * XREFs of ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?NormalizeArrangeRect@AdvancedWindowPos@@YA?AUtagRECT@@AEBU2@00@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxMigrateArrangedRect(
        struct tagRECT *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        int a6,
        struct tagRECT *a7,
        int *a8,
        int *a9,
        int *a10)
{
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  struct tagRECT v14; // xmm1
  int *v15; // rdi
  __int64 *v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  char v19; // r13
  LONG v20; // r14d
  LONG v21; // edi
  LONG v22; // esi
  LONG v23; // ebx
  __int64 v24; // rax
  char v25; // di
  char v26; // si
  const char *v27; // rbx
  __int64 v28; // rax
  char result; // al
  struct tagRECT *v30; // rdi
  struct tagRECT v31; // xmm0
  __int64 v32; // rax
  unsigned __int16 v33; // r9
  __int64 v34; // rdx
  char v35; // r13
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v40; // rax
  LONG v41; // edx
  LONG v42; // r8d
  int v43; // ecx
  __int64 v44; // [rsp+40h] [rbp-91h]
  __int64 v45; // [rsp+48h] [rbp-89h]
  char v46; // [rsp+70h] [rbp-61h]
  char v47; // [rsp+70h] [rbp-61h]
  int v48; // [rsp+74h] [rbp-5Dh] BYREF
  int v49; // [rsp+78h] [rbp-59h] BYREF
  int *v50; // [rsp+80h] [rbp-51h]
  struct tagRECT *v51; // [rsp+88h] [rbp-49h]
  __int64 v52; // [rsp+90h] [rbp-41h]
  __int64 *v53; // [rsp+98h] [rbp-39h]
  struct tagRECT v54; // [rsp+A0h] [rbp-31h] BYREF
  __m128i v55; // [rsp+B0h] [rbp-21h] BYREF

  v50 = a8;
  v53 = a3;
  v52 = a2;
  v51 = a1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x40u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
  }
  v14 = *a7;
  v15 = v50;
  v16 = v53;
  v48 = *v50;
  v49 = *a9;
  v55 = 0LL;
  v54 = v14;
  if ( !CallShell::xxxMigrateWindowHandler(v51, a6, v53, a4, a5, (struct tagWND *)&v54, v52, &v55, &v48, &v49) )
  {
    v30 = v51;
    v31 = *WindowMargins::ReduceRect((WindowMargins *)&v54, v51, (const struct tagWND *)a7, (const struct tagRECT *)a5);
    v32 = *(_QWORD *)&v30[2].right;
    *a7 = v31;
    v33 = (*(_DWORD *)(v32 + 288) >> 8) & 0x1FF;
    if ( v33 )
    {
      ScaleDPIRect(a7, (__m128i *)a7, a5, v33, *a4, *v16);
    }
    *a7 = *AdvancedWindowPos::NormalizeArrangeRect(
             &v54,
             a7,
             (const struct tagRECT *)a4,
             (const struct tagRECT *)(*(_QWORD *)(v52 + 40) + 44LL));
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      top = a7->top;
      bottom = a7->bottom;
      left = a7->left;
      right = a7->right;
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
      LODWORD(v45) = top;
      LODWORD(v44) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v35,
        v47,
        *(void **)(v40 + 70528),
        4u,
        4u,
        0x43u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v44,
        v45,
        right,
        bottom,
        right - left,
        bottom - top);
    }
    goto LABEL_43;
  }
  *a9 = v49;
  v18 = v48;
  *v15 = v48;
  if ( v18 != 3 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = "maximized";
      if ( v48 != 1 )
      {
        v27 = "restored";
      }
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v28 + 70528),
        4u,
        4u,
        0x42u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v27);
    }
    goto LABEL_29;
  }
  *a7 = (struct tagRECT)v55;
  v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = a7->top;
    v21 = a7->bottom;
    v22 = a7->left;
    v23 = a7->right;
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
    LODWORD(v45) = v20;
    LODWORD(v44) = v22;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v19,
      v46,
      *(void **)(v24 + 70528),
      4u,
      4u,
      0x41u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v44,
      v45,
      v23,
      v21,
      v23 - v22,
      v21 - v20);
LABEL_29:
    v15 = v50;
  }
  if ( a6 != 2 )
  {
    result = SaveShellRequestedOperationData((struct tagWND *)v51, (__int128 *)&a7->left, *v15, v49);
    if ( !result )
    {
      return result;
    }
    *a10 |= 0x400u;
  }
LABEL_43:
  if ( v48 == 3 )
  {
    v41 = a7->left;
    v42 = a7->top;
    v43 = *a10 | 6;
    a10[3] = a7->left;
    a10[4] = v42;
    *a10 = v43;
    a10[5] = a7->right - v41;
    a10[6] = a7->bottom - v42;
    a10[1] |= 1u;
  }
  return 1;
}

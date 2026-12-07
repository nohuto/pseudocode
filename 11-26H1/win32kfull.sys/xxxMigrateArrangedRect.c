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
        _DWORD *a8,
        int *a9,
        int *a10)
{
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  struct tagRECT v14; // xmm1
  _DWORD *v15; // rdi
  __int64 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  char v21; // r13
  LONG v22; // r14d
  LONG v23; // edi
  LONG v24; // esi
  LONG v25; // ebx
  __int64 v26; // rax
  char v27; // di
  char v28; // si
  const char *v29; // rbx
  __int64 v30; // rax
  char result; // al
  struct tagRECT *v32; // rdi
  struct tagRECT v33; // xmm0
  __int64 v34; // rax
  unsigned __int16 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  char v39; // r13
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v44; // rax
  LONG v45; // edx
  LONG v46; // r8d
  int v47; // ecx
  __int64 v48; // [rsp+40h] [rbp-91h]
  __int64 v49; // [rsp+48h] [rbp-89h]
  char v50; // [rsp+70h] [rbp-61h]
  char v51; // [rsp+70h] [rbp-61h]
  int v52; // [rsp+74h] [rbp-5Dh] BYREF
  unsigned int v53; // [rsp+78h] [rbp-59h] BYREF
  _DWORD *v54; // [rsp+80h] [rbp-51h]
  struct tagRECT *v55; // [rsp+88h] [rbp-49h]
  __int64 v56; // [rsp+90h] [rbp-41h]
  __int64 *v57; // [rsp+98h] [rbp-39h]
  struct tagRECT v58; // [rsp+A0h] [rbp-31h] BYREF
  __m128i v59; // [rsp+B0h] [rbp-21h] BYREF

  v54 = a8;
  v57 = a3;
  v56 = a2;
  v55 = a1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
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
  v15 = v54;
  v16 = v57;
  v52 = *v54;
  v53 = *a9;
  v59 = 0LL;
  v58 = v14;
  if ( !CallShell::xxxMigrateWindowHandler(v55, a6, v57, a4, a5, (struct tagWND *)&v58, v56, &v59, &v52, (int *)&v53) )
  {
    v32 = v55;
    v33 = *WindowMargins::ReduceRect((WindowMargins *)&v58, v55, (const struct tagWND *)a7, (const struct tagRECT *)a5);
    v34 = *(_QWORD *)&v32[2].right;
    *a7 = v33;
    v35 = (*(_DWORD *)(v34 + 288) >> 8) & 0x1FF;
    if ( v35 )
    {
      ScaleDPIRect(a7, (__m128i *)a7, a5, v35, *a4, *v16);
    }
    *a7 = *AdvancedWindowPos::NormalizeArrangeRect(
             &v58,
             a7,
             (const struct tagRECT *)a4,
             (const struct tagRECT *)(*(_QWORD *)(v56 + 40) + 44LL));
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      top = a7->top;
      bottom = a7->bottom;
      left = a7->left;
      right = a7->right;
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v37, v38);
      LODWORD(v49) = top;
      LODWORD(v48) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v39,
        v51,
        *(void **)(v44 + 70528),
        4u,
        4u,
        0x43u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v48,
        v49,
        right,
        bottom,
        right - left,
        bottom - top);
    }
    goto LABEL_43;
  }
  *a9 = v53;
  v20 = v52;
  *v15 = v52;
  if ( v20 != 3 )
  {
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = "maximized";
      if ( v52 != 1 )
      {
        v29 = "restored";
      }
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v30 + 70528),
        4u,
        4u,
        0x42u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v29);
    }
    goto LABEL_29;
  }
  *a7 = (struct tagRECT)v59;
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v22 = a7->top;
    v23 = a7->bottom;
    v24 = a7->left;
    v25 = a7->right;
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18, v19);
    LODWORD(v49) = v22;
    LODWORD(v48) = v24;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v21,
      v50,
      *(void **)(v26 + 70528),
      4u,
      4u,
      0x41u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v48,
      v49,
      v25,
      v23,
      v25 - v24,
      v23 - v22);
LABEL_29:
    v15 = v54;
  }
  if ( a6 != 2 )
  {
    result = SaveShellRequestedOperationData((struct tagWND *)v55, (__int128 *)&a7->left, (unsigned int)*v15, v53);
    if ( !result )
    {
      return result;
    }
    *a10 |= 0x400u;
  }
LABEL_43:
  if ( v52 == 3 )
  {
    v45 = a7->left;
    v46 = a7->top;
    v47 = *a10 | 6;
    a10[3] = a7->left;
    a10[4] = v46;
    *a10 = v47;
    a10[5] = a7->right - v45;
    a10[6] = a7->bottom - v46;
    a10[1] |= 1u;
  }
  return 1;
}

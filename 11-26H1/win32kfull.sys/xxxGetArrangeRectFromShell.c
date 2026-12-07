/*
 * XREFs of ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 * Callees:
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

bool __fastcall xxxGetArrangeRectFromShell(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  int v13; // edi
  int v14; // ecx
  int v15; // ecx
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  bool v20; // al
  int v21; // r14d
  int v22; // edi
  int v23; // esi
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r8
  int FrameBoundsOverlapInfo; // edi
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // di
  char v33; // bl
  __int64 v34; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // r12
  int v39; // r14d
  int v40; // edi
  int v41; // esi
  int v42; // ebx
  __int64 v43; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r9
  __int64 v48; // [rsp+20h] [rbp-E0h]
  USHORT v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  char v56; // [rsp+70h] [rbp-90h]
  char v57; // [rsp+70h] [rbp-90h]
  char v58; // [rsp+71h] [rbp-8Fh]
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h]
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v62[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v63[16]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v64[20]; // [rsp+C0h] [rbp-40h]

  v59 = a2;
  v60 = a4;
  v6 = a4;
  memset_0(v62, 0, 0x68uLL);
  if ( !CallShell::xxxArrangementInfoHandler(a1, a3, v62) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    goto LABEL_62;
  }
  v13 = v64[0];
  v14 = v64[0];
  *(_OWORD *)v6 = *(_OWORD *)&v64[1];
  if ( !v14 )
  {
LABEL_52:
    MOVESIZEDATA::SHData_StoreShellArrangeInfo((MOVESIZEDATA *)a1, (const struct _WINDOW_ARRANGEMENT_INFO *)v63, v8, v9);
    return v64[0] == 1;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 70528),
          3u,
          1u,
          0x1Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v13);
      }
      goto LABEL_62;
    }
    goto LABEL_52;
  }
  v19 = WPP_GLOBAL_Control;
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v58 = v20;
  v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_DWORD *)(v6 + 4);
    v22 = *(_DWORD *)(v6 + 12);
    v23 = *(_DWORD *)v6;
    v24 = *(_DWORD *)(v60 + 8);
    LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v25 = W32GetUserSessionState(v19, v7, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v58,
      v56,
      *(void **)(v25 + 70528),
      4u,
      1u,
      0x19u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v23,
      v21,
      v24,
      v22,
      v24 - v23,
      v22 - v21);
    v6 = v60;
  }
  rcDst = 0LL;
  v26 = *(_QWORD *)(v59 + 40);
  if ( IntersectRect(&rcDst, (const RECT *)v6, (const RECT *)(v26 + 44))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)v6
    && *(_QWORD *)&rcDst.right == *(_QWORD *)(v6 + 8) )
  {
    FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo((_DWORD *)(v26 + 44), (_DWORD *)v6, 1);
    if ( (unsigned int)ArrangementStyleFromOverlap(FrameBoundsOverlapInfo) )
    {
      IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
      v36 = *(_QWORD *)(a1 + 16);
      if ( IsEnabledDeviceUsageNoInline )
      {
        PhysicalToLogicalDPIRect(v6, v6, *(unsigned int *)(*(_QWORD *)(v36 + 40) + 288LL), (__int64)&v59);
        *(struct tagRECT *)v6 = *WindowMargins::ExtendRect(
                                   &rcDst,
                                   *(struct tagRECT **)(a1 + 16),
                                   (const struct tagWND *)v6,
                                   (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v59 + 40) + 60LL));
      }
      else
      {
        LODWORD(v48) = FrameBoundsOverlapInfo;
        TransformShellProvidedRectangle(v36, (int *)(a1 + 112), (int *)(a1 + 104), v59, v48, v6);
      }
      *(_DWORD *)(a1 + 200) |= 0x10000000u;
      v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = *(_DWORD *)(v6 + 4);
        v40 = *(_DWORD *)(v6 + 12);
        v41 = *(_DWORD *)v6;
        v42 = *(_DWORD *)(v60 + 8);
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v8, v9);
        LODWORD(v55) = v40 - v39;
        LODWORD(v54) = v42 - v41;
        LODWORD(v53) = v40;
        LODWORD(v52) = v42;
        LODWORD(v51) = v39;
        LODWORD(v50) = v41;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v38,
          v57,
          *(void **)(v43 + 70528),
          4u,
          1u,
          0x1Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v50,
          v51,
          v52,
          v53,
          v54,
          v55);
      }
      goto LABEL_52;
    }
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v32 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31, v9);
    v49 = 27;
  }
  else
  {
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v32 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v9);
    v49 = 26;
  }
  WPP_RECORDER_AND_TRACE_SF_(
    WPP_GLOBAL_Control->Logger,
    v32,
    v33,
    *(void **)(v34 + 70528),
    3u,
    1u,
    v49,
    (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
LABEL_62:
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 400), 0LL, (const struct MOVESIZEDATA *)a1, v9);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
    (DWM_ARRANGEMENT_DATA *)(a1 + 400),
    (const struct MOVESIZEDATA *)a1,
    v45,
    v46);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
    (DWM_ARRANGEMENT_DATA *)(a1 + 400),
    0LL,
    (const struct MOVESIZEDATA *)a1,
    v47);
  return 0;
}

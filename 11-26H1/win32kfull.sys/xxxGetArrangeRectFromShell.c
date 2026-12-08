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
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  int v11; // edi
  int v12; // ecx
  int v13; // ecx
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  bool v18; // al
  int v19; // r14d
  int v20; // edi
  int v21; // esi
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  int FrameBoundsOverlapInfo; // edi
  __int64 v27; // rdx
  char v28; // di
  char v29; // bl
  __int64 v30; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  char v34; // r12
  int v35; // r14d
  int v36; // edi
  int v37; // esi
  int v38; // ebx
  __int64 v39; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r9
  __int64 v44; // [rsp+20h] [rbp-E0h]
  USHORT v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  char v52; // [rsp+70h] [rbp-90h]
  char v53; // [rsp+70h] [rbp-90h]
  char v54; // [rsp+71h] [rbp-8Fh]
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h]
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v58[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v59[16]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v60[20]; // [rsp+C0h] [rbp-40h]

  v55 = a2;
  v56 = a4;
  v6 = a4;
  memset_0(v58, 0, 0x68uLL);
  if ( !CallShell::xxxArrangementInfoHandler(a1, a3, v58) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    goto LABEL_62;
  }
  v11 = v60[0];
  v12 = v60[0];
  *(_OWORD *)v6 = *(_OWORD *)&v60[1];
  if ( !v12 )
  {
LABEL_52:
    MOVESIZEDATA::SHData_StoreShellArrangeInfo((MOVESIZEDATA *)a1, (const struct _WINDOW_ARRANGEMENT_INFO *)v59);
    return v60[0] == 1;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 70528),
          3u,
          1u,
          0x1Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v11);
      }
      goto LABEL_62;
    }
    goto LABEL_52;
  }
  v17 = WPP_GLOBAL_Control;
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v54 = v18;
  v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_DWORD *)(v6 + 4);
    v20 = *(_DWORD *)(v6 + 12);
    v21 = *(_DWORD *)v6;
    v22 = *(_DWORD *)(v56 + 8);
    LOBYTE(v17) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v23 = W32GetUserSessionState(v17, v7);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v54,
      v52,
      *(void **)(v23 + 70528),
      4u,
      1u,
      0x19u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v21,
      v19,
      v22,
      v20,
      v22 - v21,
      v20 - v19);
    v6 = v56;
  }
  rcDst = 0LL;
  v24 = *(_QWORD *)(v55 + 40);
  if ( IntersectRect(&rcDst, (const RECT *)v6, (const RECT *)(v24 + 44))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)v6
    && *(_QWORD *)&rcDst.right == *(_QWORD *)(v6 + 8) )
  {
    FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo((_DWORD *)(v24 + 44), (_DWORD *)v6, 1);
    if ( (unsigned int)ArrangementStyleFromOverlap(FrameBoundsOverlapInfo) )
    {
      IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
      v32 = *(_QWORD *)(a1 + 16);
      if ( IsEnabledDeviceUsageNoInline )
      {
        PhysicalToLogicalDPIRect(v6, v6, *(unsigned int *)(*(_QWORD *)(v32 + 40) + 288LL), (__int64)&v55);
        *(struct tagRECT *)v6 = *WindowMargins::ExtendRect(
                                   &rcDst,
                                   *(struct tagRECT **)(a1 + 16),
                                   (const struct tagWND *)v6,
                                   (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v55 + 40) + 60LL));
      }
      else
      {
        LODWORD(v44) = FrameBoundsOverlapInfo;
        TransformShellProvidedRectangle(v32, (int *)(a1 + 112), (int *)(a1 + 104), v55, v44, v6);
      }
      *(_DWORD *)(a1 + 200) |= 0x10000000u;
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = *(_DWORD *)(v6 + 4);
        v36 = *(_DWORD *)(v6 + 12);
        v37 = *(_DWORD *)v6;
        v38 = *(_DWORD *)(v56 + 8);
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        LODWORD(v51) = v36 - v35;
        LODWORD(v50) = v38 - v37;
        LODWORD(v49) = v36;
        LODWORD(v48) = v38;
        LODWORD(v47) = v35;
        LODWORD(v46) = v37;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v34,
          v53,
          *(void **)(v39 + 70528),
          4u,
          1u,
          0x1Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v46,
          v47,
          v48,
          v49,
          v50,
          v51);
      }
      goto LABEL_52;
    }
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
    v45 = 27;
  }
  else
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
    v45 = 26;
  }
  WPP_RECORDER_AND_TRACE_SF_(
    WPP_GLOBAL_Control->Logger,
    v28,
    v29,
    *(void **)(v30 + 70528),
    3u,
    1u,
    v45,
    (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
LABEL_62:
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 400), 0LL, (const struct MOVESIZEDATA *)a1);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
    (DWM_ARRANGEMENT_DATA *)(a1 + 400),
    (const struct MOVESIZEDATA *)a1,
    v41,
    v42);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
    (DWM_ARRANGEMENT_DATA *)(a1 + 400),
    0LL,
    (const struct MOVESIZEDATA *)a1,
    v43);
  return 0;
}

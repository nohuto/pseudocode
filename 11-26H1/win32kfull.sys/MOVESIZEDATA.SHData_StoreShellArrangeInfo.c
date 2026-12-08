/*
 * XREFs of ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddds
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall MOVESIZEDATA::SHData_StoreShellArrangeInfo(
        MOVESIZEDATA *this,
        const struct _WINDOW_ARRANGEMENT_INFO *a2)
{
  DWM_ARRANGEMENT_DATA *v2; // rbx
  __int64 v5; // r9
  HWND v6; // rdx
  WPP_TRACE_CONTROL_BLOCK **v7; // r9
  bool v8; // zf
  unsigned int *v9; // r8
  __int64 v10; // rdx
  char v11; // di
  char v12; // si
  POINT v13; // rdx
  __int64 v14; // rdx
  char v15; // r12
  char v16; // r13
  int v17; // ebp
  int v18; // edi
  int v19; // esi
  int v20; // ebx
  __int64 UserSessionState; // rax
  const char *v22; // r10
  const char *v23; // rbx
  __int64 v24; // rax
  BOOL v25; // [rsp+B0h] [rbp+8h]

  v2 = (MOVESIZEDATA *)((char *)this + 400);
  *((_DWORD *)this + 94) = *((_DWORD *)a2 + 18);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((MOVESIZEDATA *)((char *)this + 400), *((unsigned int *)a2 + 14), this);
  v6 = (HWND)*((_QWORD *)a2 + 8);
  if ( v6 )
  {
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(v2, v6, this, v5);
  }
  v7 = &WPP_GLOBAL_Control;
  v8 = (*((_BYTE *)a2 + 36) & 1) == 0;
  v9 = &WPP_RECORDER_INITIALIZED;
  *((_BYTE *)this + 372) = *((_BYTE *)a2 + 36) & 1;
  if ( !v8 )
  {
    v13 = *(POINT *)((char *)this + 260);
    *(_OWORD *)((char *)this + 356) = *(_OWORD *)((char *)a2 + 40);
    v25 = PtInRect((const RECT *)((char *)this + 356), v13);
    *((_BYTE *)this + 373) = v25;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v7
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v9;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v9 )
    {
      v17 = *((_DWORD *)this + 90);
      v18 = *((_DWORD *)this + 92);
      v19 = *((_DWORD *)this + 89);
      v20 = *((_DWORD *)this + 91);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      v22 = "inside";
      if ( !v25 )
      {
        v22 = "outside";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
        v19,
        v17,
        v20,
        v18,
        v20 - v19,
        v18 - v17,
        v22);
      v9 = &WPP_RECORDER_INITIALIZED;
      v7 = &WPP_GLOBAL_Control;
    }
  }
  v10 = *((unsigned int *)a2 + 4);
  *((_DWORD *)this + 88) = v10;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v7
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v9;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v9 )
  {
    if ( (_DWORD)v10 )
    {
      v23 = "Arrange";
      if ( (_DWORD)v10 != 1 )
      {
        v23 = "Cancel";
      }
    }
    else
    {
      v23 = "Default";
    }
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v24 + 70528),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
      v23);
  }
  *((_BYTE *)this + 392) = 1;
}

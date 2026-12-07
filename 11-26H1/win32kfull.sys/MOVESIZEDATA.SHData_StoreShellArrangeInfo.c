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
        const struct _WINDOW_ARRANGEMENT_INFO *a2,
        __int64 a3,
        __int64 a4)
{
  DWM_ARRANGEMENT_DATA *v4; // rbx
  __int64 v7; // r9
  HWND v8; // rdx
  WPP_TRACE_CONTROL_BLOCK **v9; // r9
  bool v10; // zf
  unsigned int *v11; // r8
  __int64 v12; // rdx
  char v13; // di
  char v14; // si
  POINT v15; // rdx
  __int64 v16; // rdx
  char v17; // r12
  char v18; // r13
  int v19; // ebp
  int v20; // edi
  int v21; // esi
  int v22; // ebx
  __int64 UserSessionState; // rax
  const char *v24; // r10
  const char *v25; // rbx
  __int64 v26; // rax
  BOOL v27; // [rsp+B0h] [rbp+8h]

  v4 = (MOVESIZEDATA *)((char *)this + 400);
  *((_DWORD *)this + 94) = *((_DWORD *)a2 + 18);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((MOVESIZEDATA *)((char *)this + 400), *((unsigned int *)a2 + 14), this, a4);
  v8 = (HWND)*((_QWORD *)a2 + 8);
  if ( v8 )
  {
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(v4, v8, this, v7);
  }
  v9 = &WPP_GLOBAL_Control;
  v10 = (*((_BYTE *)a2 + 36) & 1) == 0;
  v11 = &WPP_RECORDER_INITIALIZED;
  *((_BYTE *)this + 372) = *((_BYTE *)a2 + 36) & 1;
  if ( !v10 )
  {
    v15 = *(POINT *)((char *)this + 260);
    *(_OWORD *)((char *)this + 356) = *(_OWORD *)((char *)a2 + 40);
    v27 = PtInRect((const RECT *)((char *)this + 356), v15);
    *((_BYTE *)this + 373) = v27;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v9
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v11;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v11 )
    {
      v19 = *((_DWORD *)this + 90);
      v20 = *((_DWORD *)this + 92);
      v21 = *((_DWORD *)this + 89);
      v22 = *((_DWORD *)this + 91);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v11, v9);
      v24 = "inside";
      if ( !v27 )
      {
        v24 = "outside";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
        v21,
        v19,
        v22,
        v20,
        v22 - v21,
        v20 - v19,
        v24);
      v11 = &WPP_RECORDER_INITIALIZED;
      v9 = &WPP_GLOBAL_Control;
    }
  }
  v12 = *((unsigned int *)a2 + 4);
  *((_DWORD *)this + 88) = v12;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v9
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v11;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v11 )
  {
    if ( (_DWORD)v12 )
    {
      v25 = "Arrange";
      if ( (_DWORD)v12 != 1 )
      {
        v25 = "Cancel";
      }
    }
    else
    {
      v25 = "Default";
    }
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v11, v9);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v26 + 70528),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
      v25);
  }
  *((_BYTE *)this + 392) = 1;
}

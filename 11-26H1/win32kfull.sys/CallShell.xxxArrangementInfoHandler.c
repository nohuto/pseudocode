/*
 * XREFs of ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

char __fastcall CallShell::xxxArrangementInfoHandler(__int64 a1, int a2, _QWORD *a3)
{
  struct tagTHREADINFO *v6; // rbx
  char v7; // si
  char v8; // r8
  unsigned __int16 v9; // cx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  char v12; // bp
  int v13; // ebx
  int v14; // edi
  void *v15; // r9
  const char *v16; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v6 = PtiCurrent();
  memset_0(a3, 0, 0x68uLL);
  v7 = 1;
  *a3 = **(_QWORD **)(a1 + 16);
  a3[2] = *(_QWORD *)(a1 + 260);
  *((_DWORD *)a3 + 7) = *((_DWORD *)v6 + 344);
  v8 = *(_BYTE *)(*((_QWORD *)v6 + 58) + 404LL);
  v9 = 4 * (v8 & 1);
  v10 = v9;
  LOWORD(v10) = v9 | 1;
  if ( (v8 & 0x10) == 0 )
  {
    LOWORD(v10) = 4 * (v8 & 1);
  }
  v11 = v10 | 2;
  if ( (v8 & 4) == 0 )
  {
    v11 = v10;
  }
  *((_DWORD *)a3 + 6) = v11;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *(_DWORD *)(a1 + 264);
    v14 = *(_DWORD *)(a1 + 260);
    v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
    v16 = "global";
    if ( a2 )
    {
      v16 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(WPP_GLOBAL_Control->Logger, v7, v12, v15, v18, v19, 0x1Au, v20, v14, v13, v16);
  }
  return anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)a3, a2);
}

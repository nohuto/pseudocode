/*
 * XREFs of ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

bool __fastcall NotifyShell::ResetArrangement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  char v6; // si
  char v7; // r14
  unsigned __int16 *v8; // r15
  int v9; // ebx
  int v10; // edi
  void *v11; // r9
  const char *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]

  v4 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v6 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_DWORD *)(a1 + 260);
    v8 = (unsigned __int16 *)(a1 + 264);
    v10 = *(_DWORD *)(a1 + 264);
    v11 = *(void **)(W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control, a4) + 70528);
    v12 = "global";
    if ( v4 )
    {
      v12 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(WPP_GLOBAL_Control->Logger, v6, v7, v11, v14, v15, 0x17u, v16, v9, v10, v12);
  }
  else
  {
    v8 = (unsigned __int16 *)(a1 + 264);
  }
  return anonymous_namespace_::NotifyShellSimplePayload(
           **(_QWORD **)(a1 + 16),
           3,
           0LL,
           *(unsigned __int16 *)(a1 + 260) | (*v8 << 16),
           v4);
}

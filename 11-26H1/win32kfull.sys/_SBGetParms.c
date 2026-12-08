/*
 * XREFs of _SBGetParms
 * Callers:
 *     NtUserSBGetParms
 * Callees:
 *     GetScrollbarTypeString
 *     WPP_RECORDER_AND_TRACE_SF_qsDdddddl
 */

__int64 __fastcall SBGetParms(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rax
  int v6; // r10d
  int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // r12d
  void *v11; // r9
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-B8h]
  __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+30h] [rbp-A8h]
  __int64 v17; // [rsp+38h] [rbp-A0h]
  char v18; // [rsp+E0h] [rbp+8h]
  int v19; // [rsp+E8h] [rbp+10h]
  char v20; // [rsp+F8h] [rbp+20h]

  v19 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  v6 = a2;
  LOBYTE(a2) = 1;
  v18 = 1;
  v8 = a4[1];
  v9 = *(_QWORD *)(v4 + 744);
  if ( (v8 & 1) != 0 )
  {
    a4[2] = *a3;
    a4[3] = a3[1];
  }
  if ( (v8 & 2) != 0 )
  {
    a4[4] = a3[2];
  }
  if ( (v8 & 4) != 0 )
  {
    a4[5] = a3[3];
  }
  v10 = 0;
  if ( (v8 & 0x10) != 0 )
  {
    if ( v9 && *(_DWORD *)(v9 + 88) == v6 && *(_QWORD *)(v9 + 8) == a1 )
    {
      v13 = *(_DWORD *)(v9 + 84);
    }
    else
    {
      v13 = a3[3];
    }
    a4[6] = v13;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    LOBYTE(a2) = 0;
    v18 = 0;
  }
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    GetScrollbarTypeString(v19);
    WPP_RECORDER_AND_TRACE_SF_qsDdddddl(WPP_GLOBAL_Control->Logger, v18, v20, v11, v14, v15, v16, v17);
  }
  LOBYTE(v10) = (a4[1] & 0x17) != 0;
  return v10;
}

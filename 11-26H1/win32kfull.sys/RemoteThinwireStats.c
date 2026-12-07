/*
 * XREFs of RemoteThinwireStats
 * Callers:
 *     NtUserRemoteThinwireStats
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteThinwireStats(_OWORD *a1, int a2, __int64 a3)
{
  char v3; // bl
  unsigned int *v4; // rcx
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax

  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = &WPP_RECORDER_INITIALIZED;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x14u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v9, v8, v10, v11) != v7 )
  {
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 70296) )
  {
    return 3221225486LL;
  }
  ProbeForWrite(a1, 0x54uLL, 1u);
  v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 70296);
  *a1 = *(_OWORD *)v19;
  a1[1] = *(_OWORD *)(v19 + 16);
  a1[2] = *(_OWORD *)(v19 + 32);
  a1[3] = *(_OWORD *)(v19 + 48);
  a1[4] = *(_OWORD *)(v19 + 64);
  *((_DWORD *)a1 + 20) = *(_DWORD *)(v19 + 80);
  return 0LL;
}

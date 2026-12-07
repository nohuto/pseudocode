/*
 * XREFs of SetProcessTimerDelay
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetProcessTimerDelay(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v7; // edx
  __int64 **v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // bl
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 ***v25; // rdi
  __int64 *v26; // rax

  if ( a2 > 0x1B7740 )
  {
    return 3221225712LL;
  }
  if ( a3 > 0x927C0 )
  {
    return 3221225713LL;
  }
  v8 = *(__int64 ***)(W32GetUserGdiSessionState(a1) + 40);
  if ( *(__int64 ***)a1 == v8 )
  {
    return 3221225659LL;
  }
  v10 = a2 - *(_DWORD *)(a1 + 1012);
  v11 = *(_DWORD *)(a1 + 1020);
  *(_DWORD *)(a1 + 1016) = a3;
  *(_DWORD *)(a1 + 1020) = v10;
  if ( v11 )
  {
    if ( v10 )
    {
      goto LABEL_11;
    }
    v25 = (__int64 ***)(a1 + 1032);
    v8 = *v25;
    if ( (*v25)[1] == (__int64 *)v25 )
    {
      v26 = (__int64 *)v25[1];
      if ( (__int64 ***)*v26 == v25 )
      {
        *v26 = (__int64)v8;
        v8[1] = v26;
        goto LABEL_11;
      }
    }
    goto LABEL_19;
  }
  if ( v10 )
  {
    v12 = (__int64 *)(a1 + 1032);
    v13 = W32GetUserSessionState((_DWORD)v8, v7, v9) + 58688;
    v8 = *(__int64 ***)(v13 + 8);
    if ( *v8 == (__int64 *)v13 )
    {
      *v12 = v13;
      v12[1] = (__int64)v8;
      *v8 = v12;
      *(_QWORD *)(v13 + 8) = v12;
      goto LABEL_11;
    }
LABEL_19:
    __fastfail(3u);
  }
LABEL_11:
  if ( !*(_BYTE *)(W32GetUserSessionState((_DWORD)v8, v7, v9) + 63848) )
  {
    v18 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v15, v14, v16, v17);
    *(_BYTE *)(W32GetUserSessionState(v20, v19, v21) + 19856) = v18;
    if ( *(_BYTE *)(W32GetUserSessionState(v23, v22, v24) + 19856) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2070);
    }
  }
  return 0LL;
}

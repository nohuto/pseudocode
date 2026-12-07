/*
 * XREFs of FreezeThawProcessTimers
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall FreezeThawProcessTimers(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  char v5; // r9
  int v6; // eax
  int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // bl
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8

  v2 = (_QWORD *)(a1 + 1088);
  v3 = *(_QWORD **)(a1 + 1088);
  v5 = 0;
  if ( v3 == v2 )
  {
    return;
  }
  do
  {
    v6 = *((_DWORD *)v3 - 10);
    v7 = v6 & 0x400;
    if ( a2 )
    {
      if ( (v6 & 0x400) != 0 )
      {
        goto LABEL_13;
      }
      if ( (v6 & 0x800) == 0 )
      {
        v8 = v6 | 0xC00;
LABEL_11:
        v5 = 1;
        goto LABEL_12;
      }
      v8 = v6 & 0xFFFFF3FF | 0x400;
    }
    else
    {
      if ( (v6 & 0x400) == 0 )
      {
        goto LABEL_13;
      }
      if ( (v6 & 0x800) == 0 )
      {
        v8 = v6 & 0xFFFFF3FF | 0x800;
        goto LABEL_11;
      }
      v8 = v6 & 0xFFFFF3FF;
    }
LABEL_12:
    *((_DWORD *)v3 - 10) = v8;
LABEL_13:
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != v2 );
  if ( v5 && !*(_BYTE *)(W32GetUserSessionState((_DWORD)v3, v7, v2) + 19856) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 63848) )
    {
      *(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 19857) = 1;
    }
    else
    {
      v16 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v13, v12, v14, v15);
      *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 19856) = v16;
      if ( *(_BYTE *)(W32GetUserSessionState(v21, v20, v22) + 19856) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1988);
      }
    }
  }
}

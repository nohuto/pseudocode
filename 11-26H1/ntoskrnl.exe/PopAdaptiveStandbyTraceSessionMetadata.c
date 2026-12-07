/*
 * XREFs of PopAdaptiveStandbyTraceSessionMetadata
 * Callers:
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 * Callees:
 *     EtwWrite
 */

NTSTATUS __fastcall PopAdaptiveStandbyTraceSessionMetadata(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // r11d
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+48h] [rbp+10h] BYREF
  char v24; // [rsp+58h] [rbp+20h] BYREF

  v23 = a2;
  v22 = a1;
  v24 = a1;
  v6 = 0;
  *(_QWORD *)a4 = &v24;
  *(_QWORD *)(a4 + 8) = 1LL;
  v7 = 2;
  *(_QWORD *)(a4 + 16) = &v23;
  for ( *(_QWORD *)(a4 + 24) = 4LL; v6 < v23; *(_QWORD *)(a4 + 8 * v18 + 8) = v19 )
  {
    v8 = 240LL * v6;
    v9 = *(_QWORD *)(a3 + v8);
    if ( !v9 )
    {
      v9 = a3 + (v8 | 0xC);
      *(_QWORD *)(a3 + 240LL * v6) = v9;
    }
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)(v9 + 2 * v10) );
    v11 = *(_QWORD *)(a3 + v8 + 160);
    *(_DWORD *)(a3 + v8 + 8) = v10;
    if ( !v11 )
    {
      v11 = v8 + a3 + 172;
      *(_QWORD *)(a3 + v8 + 160) = v11;
    }
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_WORD *)(v11 + 2 * v12) );
    *(_DWORD *)(a3 + v8 + 168) = v12;
    ++v6;
    v13 = 2LL * v7;
    *(_QWORD *)(a4 + 8 * v13) = &GUID_SPR_SESSION_METADATA_CONTAINER;
    *(_QWORD *)(a4 + 8 * v13 + 8) = 16LL;
    v14 = 2LL * (v7 + 1);
    *(_QWORD *)(a4 + 8 * v14) = v8 + a3 + 8;
    *(_QWORD *)(a4 + 8 * v14 + 8) = 4LL;
    v15 = 2LL * (v7 + 2);
    v16 = 2 * *(_DWORD *)(a3 + v8 + 8);
    *(_QWORD *)(a4 + 8 * v15) = *(_QWORD *)(a3 + v8);
    *(_DWORD *)(a4 + 8 * v15 + 8) = v16;
    *(_DWORD *)(a4 + 8 * v15 + 12) = 0;
    v17 = 2LL * (v7 + 3);
    *(_QWORD *)(a4 + 8 * v17) = v8 + a3 + 168;
    *(_QWORD *)(a4 + 8 * v17 + 8) = 4LL;
    v18 = 2LL * (v7 + 4);
    v7 += 5;
    v19 = 2 * *(_DWORD *)(a3 + v8 + 168);
    *(_QWORD *)(a4 + 8 * v18) = *(_QWORD *)(a3 + v8 + 160);
  }
  v20 = 2LL * v7;
  *(_QWORD *)(a4 + 8 * v20) = &v22;
  *(_QWORD *)(a4 + 8 * v20 + 8) = 8LL;
  return EtwWrite(
           PopDiagSleepStudyHandle,
           &SLEEPSTUDY_EVT_SCENARIO_BLOCKER_DATA,
           0LL,
           v7 + 1,
           (PEVENT_DATA_DESCRIPTOR)a4);
}

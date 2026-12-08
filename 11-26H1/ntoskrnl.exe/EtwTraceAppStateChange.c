/*
 * XREFs of EtwTraceAppStateChange
 * Callers:
 *     PsSetProcessTelemetryAppState
 * Callees:
 *     __security_check_cookie
 *     EtwpAppStateChangeSummaryShouldLogCommandLine
 *     EtwpInitStateChangeInfo
 *     EtwpQueryProcessCommandLine
 *     EtwpQueryProcessOtherInfo
 *     EtwpQueryTokenPackageInfo
 *     EtwpWriteAppStateChange
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteAppStateChangeWithStats
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObFastDereferenceObject
 *     ObGetProcessHandleCount
 *     PsQueryStatisticsProcess
 *     PsReferencePrimaryTokenWithTag
 */

void __fastcall EtwTraceAppStateChange(PEPROCESS Process, __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  char v7; // r10
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  unsigned int *v14; // r15
  char v15; // r14
  char v16; // si
  void *v17; // rbx
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[5]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  _BYTE v26[44]; // [rsp+C0h] [rbp-40h] BYREF
  char v27[41]; // [rsp+ECh] [rbp-14h] BYREF
  unsigned __int64 v28; // [rsp+115h] [rbp+15h]
  unsigned __int64 v29; // [rsp+11Dh] [rbp+1Dh]
  unsigned __int64 v30; // [rsp+125h] [rbp+25h]
  unsigned __int64 v31; // [rsp+12Dh] [rbp+2Dh]
  unsigned __int64 v32; // [rsp+135h] [rbp+35h]
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+50h] BYREF
  WCHAR PackageSize[336]; // [rsp+180h] [rbp+80h] BYREF

  memset_0(v27, 0, 0x62uLL);
  memset(v26, 0, sizeof(v26));
  if ( dword_140E09000
    && (qword_140E09010 & 0x600000000001LL) != 0
    && (qword_140E09018 & 0x600000000001LL) == qword_140E09018 )
  {
    EtwpInitStateChangeInfo(Process, v27);
    v4 = *(_QWORD *)a2 - *(_QWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a2 + 32);
    v6 = *(_QWORD *)a2 - Process[3].ContextSwitches;
    v7 = *(_BYTE *)(a2 + 52);
    v27[1] = *(_BYTE *)(a2 + 48);
    v8 = v4;
    v27[0] = v7;
    v9 = v5 - *(_QWORD *)(a2 + 24);
    v28 = v8 / 0x2710;
    v29 = v9 / 0x2710;
    v30 = v6 / 0x2710;
    v31 = v5 / 0x2710;
    v32 = *(_QWORD *)(a2 + 40) / 0x2710uLL;
    if ( v7 == 3 )
    {
      memset_0(v21, 0, 0x68uLL);
      PsQueryStatisticsProcess((__int64)Process, v21);
      *(_DWORD *)v26 = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)Process, 0LL);
      v10 = -1;
      v11 = -1;
      *(_QWORD *)&v26[4] = Process[2].DeepFreezeStartTime << 12;
      *(_QWORD *)&v26[12] = (__int64)Process[2].Affinity << 12;
      v12 = -1;
      if ( v22 < 0xFFFFFFFFLL )
      {
        v12 = v22;
      }
      *(_DWORD *)&v26[28] = v12;
      v13 = -1;
      if ( v23 < 0xFFFFFFFFLL )
      {
        v13 = v23;
      }
      *(_DWORD *)&v26[32] = v13;
      if ( v24 / 1024 < 0xFFFFFFFFLL )
      {
        v11 = v24 / 1024;
      }
      *(_DWORD *)&v26[36] = v11;
      if ( v25 / 1024 < 0xFFFFFFFFLL )
      {
        v10 = v25 / 1024;
      }
      *(_DWORD *)&v26[40] = v10;
      *(_QWORD *)&v26[20] = v21[3];
      EtwpWriteAppStateChangeWithStats(Process, (__int64)v27);
      v14 = (unsigned int *)v26;
    }
    else
    {
      EtwpWriteAppStateChange((__int64)v27);
      v14 = 0LL;
    }
    if ( dword_140E09000
      && (qword_140E09010 & 0x400000000000LL) != 0
      && (qword_140E09018 & 0x400000000000LL) == qword_140E09018 )
    {
      memset_0(PackageSize, 0, sizeof(PackageSize));
      v19 = 0LL;
      memset(&ApcState, 0, sizeof(ApcState));
      v15 = 0;
      v16 = 1;
      v18 = 0;
      *(_OWORD *)P = 0LL;
      if ( KeGetCurrentThread()->ApcState.Process != Process )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink) )
        {
          KeStackAttachProcess(Process, &ApcState);
          v15 = 1;
        }
        else
        {
          v16 = 0;
        }
      }
      v17 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
      EtwpQueryTokenPackageInfo(v17, PackageSize, &v18);
      ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, (ULONG_PTR)v17, 0x746C6644u);
      if ( v16 )
      {
        if ( Process[1].ProcessListEntry.Blink && EtwpAppStateChangeSummaryShouldLogCommandLine((__int64)Process) )
        {
          EtwpQueryProcessCommandLine((__int64)Process, (UNICODE_STRING *)P);
        }
        EtwpQueryProcessOtherInfo((__int64)Process, (__int64)&v19);
      }
      if ( v15 )
      {
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
      }
      EtwpWriteAppStateChangeSummary((__int64)Process, v27, v14, (__int64)PackageSize, &v19, (unsigned __int16 *)P);
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
    }
  }
}

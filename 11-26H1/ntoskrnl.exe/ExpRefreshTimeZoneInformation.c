/*
 * XREFs of ExpRefreshTimeZoneInformation
 * Callers:
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     ExpTimeZoneInitSiloState
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     EtwTraceTimeZoneBiasChange
 *     EtwTraceTimeZoneInformationRefresh
 *     ExLocalTimeToSystemTime
 *     ExpInitializeTimeZoneInformation
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationQueryFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     ExpReadSiloTimeZoneMarker
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     KeCancelTimer
 *     KiSetTimerEx
 *     memset_0
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCutoverTimeToSystemTime
 *     RtlGetPersistedStateLocation
 *     RtlpCheckDynamicTimeZoneInformation
 *     RtlpGetRegistryHandle
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpSetTimeZoneInformationWorker
 *     RtlpUpdateDynamicTimeZones
 *     RtlSetActiveTimeBias
 *     RtlSetSystemGlobalData
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

char __fastcall ExpRefreshTimeZoneInformation(char a1)
{
  PESILO CurrentServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rsi
  char v8; // r14
  __int64 v9; // r15
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v11; // r9
  char v12; // r9
  int v13; // ecx
  LARGE_INTEGER v15; // rbx
  char v16; // r13
  int v17; // r12d
  LARGE_INTEGER v18; // rbx
  void *QuadPart; // rdx
  __int128 *v20; // rcx
  __int128 *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int16 Year; // r15
  __int64 v25; // rdx
  __int64 v26; // rdx
  _EJOB *v27; // rdi
  bool SiloTimeZoneMarker; // al
  __int128 *v29; // rcx
  __int128 *v30; // rax
  __int64 v31; // rdx
  BOOLEAN v32; // r9
  __int128 v33; // xmm1
  int RegistryHandle; // edi
  LARGE_INTEGER v35; // rdi
  int v36; // ecx
  int v37; // eax
  LARGE_INTEGER v38; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v40; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER Time; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 Buffer; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER v45; // [rsp+78h] [rbp-88h] BYREF
  TIME_FIELDS TimeFields; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int128 Buf2[4]; // [rsp+A0h] [rbp-60h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+E4h] [rbp-1Ch] BYREF
  int v50; // [rsp+F4h] [rbp-Ch]
  TIME_FIELDS v51; // [rsp+138h] [rbp+38h] BYREF
  int v52; // [rsp+148h] [rbp+48h]
  __int16 v53; // [rsp+14Ch] [rbp+4Ch]
  char v54; // [rsp+24Ch] [rbp+14Ch]
  WCHAR TargetPath[264]; // [rsp+250h] [rbp+150h] BYREF

  memset_0(Buf2, 0, 0x1B0uLL);
  TimeFields = 0LL;
  SystemTime.QuadPart = 0LL;
  v40.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
  Buffer = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)CurrentServerSilo);
  v7 = ServerSiloGlobals[153];
  if ( *(_QWORD *)(v7 + 592) )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    ExpInitializeTimeZoneInformation(v4, ServerSiloGlobals[153], v5, v6);
  }
  v9 = 3LL;
  if ( a1 )
  {
    v27 = 0LL;
    if ( !ExpReadSiloTimeZoneMarker() )
    {
      v27 = PsAttachSiloToCurrentThread(0LL);
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
    if ( v27 )
    {
      PsDetachSiloFromCurrentThread(v27);
    }
  }
  else
  {
    if ( PsIsCurrentThreadInServerSilo() )
    {
      SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker();
      v29 = Buf2;
      if ( !SiloTimeZoneMarker )
      {
        v30 = (__int128 *)v7;
        v31 = 3LL;
        do
        {
          *v29 = *v30;
          v29[1] = v30[1];
          v29[2] = v30[2];
          v29[3] = v30[3];
          v29[4] = v30[4];
          v29[5] = v30[5];
          v29[6] = v30[6];
          v33 = v30[7];
          v30 += 8;
          v29[7] = v33;
          v29 += 8;
          --v31;
        }
        while ( v31 );
        *v29 = *v30;
        v29[1] = v30[1];
        v29[2] = v30[2];
        goto LABEL_10;
      }
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    ++*(_DWORD *)(v7 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker);
    v12 = 0;
    v13 = 1;
LABEL_8:
    EtwTraceTimeZoneInformationRefresh(v13, *(_DWORD *)(v7 + 436), *(_DWORD *)(v7 + 432), v12, v8);
    return 0;
  }
LABEL_10:
  v47 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v15.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v7 + 440);
  Time = v15;
  if ( !v54 )
  {
    if ( v53 )
    {
      RtlTimeToTimeFields(&Time, &TimeFields);
      if ( RtlpCheckDynamicTimeZoneInformation(Buf2, TimeFields.Year) )
      {
        v16 = 1;
LABEL_14:
        RtlpSetTimeZoneInformationWorker((wchar_t *)Buf2, 0x1B0u);
        goto LABEL_16;
      }
    }
  }
  v16 = 0;
  if ( v8
    && RtlGetPersistedStateLocation(
         L"TimeZoneInformationSettings",
         L"TargetNtPath",
         0LL,
         LocationTypeRegistry,
         TargetPath,
         0x208u,
         (PULONG)&v38) >= 0 )
  {
    Handle = 0LL;
    RegistryHandle = RtlpGetRegistryHandle(0, TargetPath, 0, &Handle);
    v16 = RegistryHandle == -1073741772;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( RegistryHandle == -1073741772 )
    {
      goto LABEL_14;
    }
  }
LABEL_16:
  v17 = Buf2[0];
  Handle = (HANDLE)-1LL;
  v45.QuadPart = -1LL;
  if ( CutoverTime.Month && v51.Month )
  {
    if ( !RtlCutoverTimeToSystemTime(&CutoverTime, &SystemTime, &Time, v11) )
    {
      LODWORD(v9) = 2;
LABEL_49:
      ++*(_DWORD *)(v7 + 1000);
      ExpSystemIsInCmosMode = 1;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2);
      v12 = v16;
      v13 = v9;
      goto LABEL_8;
    }
    v35 = SystemTime;
    Handle = (HANDLE)SystemTime.QuadPart;
    if ( !RtlCutoverTimeToSystemTime(&v51, &v40, &Time, v32) )
    {
      goto LABEL_49;
    }
    v45 = v40;
    if ( v15.QuadPart >= v40.QuadPart && v15.QuadPart >= v35.QuadPart )
    {
      v18.QuadPart = 0LL;
      v36 = (v35.QuadPart <= v40.QuadPart) + 1;
LABEL_58:
      v38 = v18;
LABEL_59:
      *(_DWORD *)(v7 + 432) = v36;
      v37 = v50;
      if ( v36 == 2 )
      {
        v37 = v52;
      }
      v17 += v37;
      v9 = 3LL;
      goto LABEL_18;
    }
    if ( v40.QuadPart >= v35.QuadPart )
    {
      if ( v15.QuadPart < v35.QuadPart || v15.QuadPart >= v40.QuadPart )
      {
        goto LABEL_57;
      }
    }
    else if ( v15.QuadPart >= v40.QuadPart && v15.QuadPart < v35.QuadPart )
    {
LABEL_57:
      v36 = 2;
      v18 = v35;
      goto LABEL_58;
    }
    v18 = v40;
    v38 = v40;
    v36 = 1;
    goto LABEL_59;
  }
  KeCancelTimer((PKTIMER)(v7 + 512));
  v18.QuadPart = 0LL;
  *(_DWORD *)(v7 + 432) = 0;
  v38.QuadPart = 0LL;
LABEL_18:
  QuadPart = (void *)(v7 + 432);
  v40.QuadPart = v7 + 432;
  if ( *(_DWORD *)(v7 + 436) != v17 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v17, *(_DWORD *)(v7 + 436));
    QuadPart = (void *)v40.QuadPart;
  }
  *(_DWORD *)(v7 + 436) = v17;
  v20 = Buf2;
  *(_QWORD *)(v7 + 440) = 600000000LL * v17;
  v21 = (__int128 *)v7;
  do
  {
    *v21 = *v20;
    v21[1] = v20[1];
    v21[2] = v20[2];
    v21[3] = v20[3];
    v21[4] = v20[4];
    v21[5] = v20[5];
    v21[6] = v20[6];
    v22 = v20[7];
    v20 += 8;
    v21[7] = v22;
    v21 += 8;
    --v9;
  }
  while ( v9 );
  v23 = *v20;
  ExpSystemIsInCmosMode = 0;
  *v21 = v23;
  v21[1] = v20[1];
  v21[2] = v20[2];
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, QuadPart, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v18.QuadPart )
  {
    ExLocalTimeToSystemTime(&v38, (PLARGE_INTEGER)(v7 + 992));
    KiSetTimerEx(v7 + 512, *(_QWORD *)(v7 + 992), 0, 0, v7 + 448);
  }
  Year = TimeFields.Year;
  *(_WORD *)(v7 + 944) = 100 * (TimeFields.Year / 100) + 100;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v7 + 944), &LocalTime);
  ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v7 + 936));
  KiSetTimerEx(v7 + 672, *(_QWORD *)(v7 + 936), 0, 0, v7 + 608);
  *(_WORD *)(v7 + 968) = Year + 1;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v7 + 968), &LocalTime);
  ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v7 + 960));
  KiSetTimerEx(v7 + 832, *(_QWORD *)(v7 + 960), 0, 0, v7 + 768);
  _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 604));
  ExpWriteTimeZoneBias((_DWORD *)(v7 + 440));
  if ( v18.QuadPart )
  {
    v25 = *(_QWORD *)(v7 + 992);
  }
  else
  {
    v25 = *(_QWORD *)(v7 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(v47, v25);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  if ( !ExpRealTimeIsUniversal )
  {
    RtlSetActiveTimeBias(*(_DWORD *)(v7 + 436));
  }
  if ( Year != *(_WORD *)(v7 + 984) )
  {
    if ( RtlpUpdateDynamicTimeZones(Year) )
    {
      *(_WORD *)(v7 + 984) = Year;
    }
  }
  LOBYTE(v26) = v8;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v26, (__int64)&Handle, (__int64)&v45, (__int64 *)&v38);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v7 + 436), *(_DWORD *)v40.QuadPart, v16, v8);
  return 1;
}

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
  __int64 v10; // rdx
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v12; // r9
  char v13; // r9
  int v14; // ecx
  LARGE_INTEGER v16; // rbx
  char v17; // r13
  int v18; // r12d
  LARGE_INTEGER v19; // rbx
  void *QuadPart; // rdx
  __int128 *v21; // rcx
  __int128 *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int16 Year; // r15
  __int64 v26; // rdx
  __int64 v27; // rdx
  _EJOB *v28; // rdi
  bool SiloTimeZoneMarker; // al
  __int128 *v30; // rcx
  __int128 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  BOOLEAN v34; // r9
  __int128 v35; // xmm1
  int RegistryHandle; // edi
  LARGE_INTEGER v37; // rdi
  int v38; // ecx
  int v39; // eax
  LARGE_INTEGER v40; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v42; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER Time; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 Buffer; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER v47; // [rsp+78h] [rbp-88h] BYREF
  TIME_FIELDS TimeFields; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int128 Buf2[4]; // [rsp+A0h] [rbp-60h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+E4h] [rbp-1Ch] BYREF
  int v52; // [rsp+F4h] [rbp-Ch]
  TIME_FIELDS v53; // [rsp+138h] [rbp+38h] BYREF
  int v54; // [rsp+148h] [rbp+48h]
  __int16 v55; // [rsp+14Ch] [rbp+4Ch]
  char v56; // [rsp+24Ch] [rbp+14Ch]
  WCHAR TargetPath[264]; // [rsp+250h] [rbp+150h] BYREF

  memset_0(Buf2, 0, 0x1B0uLL);
  TimeFields = 0LL;
  SystemTime.QuadPart = 0LL;
  v42.QuadPart = 0LL;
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
    v28 = 0LL;
    if ( !ExpReadSiloTimeZoneMarker() )
    {
      v28 = PsAttachSiloToCurrentThread(0LL);
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
    if ( v28 )
    {
      PsDetachSiloFromCurrentThread(v28);
    }
  }
  else
  {
    if ( PsIsCurrentThreadInServerSilo() )
    {
      SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker();
      v30 = Buf2;
      if ( !SiloTimeZoneMarker )
      {
        v31 = (__int128 *)v7;
        v32 = 3LL;
        do
        {
          *v30 = *v31;
          v30[1] = v31[1];
          v30[2] = v31[2];
          v30[3] = v31[3];
          v30[4] = v31[4];
          v30[5] = v31[5];
          v30[6] = v31[6];
          v35 = v31[7];
          v31 += 8;
          v30[7] = v35;
          v30 += 8;
          --v32;
        }
        while ( v32 );
        *v30 = *v31;
        v30[1] = v31[1];
        v30[2] = v31[2];
        goto LABEL_10;
      }
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    ++*(_DWORD *)(v7 + 1000);
    LOBYTE(v10) = v8;
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker, v10);
    v13 = 0;
    v14 = 1;
LABEL_8:
    EtwTraceTimeZoneInformationRefresh(v14, *(_DWORD *)(v7 + 436), *(_DWORD *)(v7 + 432), v13, v8);
    return 0;
  }
LABEL_10:
  v49 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v16.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v7 + 440);
  Time = v16;
  if ( !v56 )
  {
    if ( v55 )
    {
      RtlTimeToTimeFields(&Time, &TimeFields);
      if ( RtlpCheckDynamicTimeZoneInformation(Buf2, TimeFields.Year) )
      {
        v17 = 1;
LABEL_14:
        RtlpSetTimeZoneInformationWorker((wchar_t *)Buf2, 0x1B0u);
        goto LABEL_16;
      }
    }
  }
  v17 = 0;
  if ( v8
    && RtlGetPersistedStateLocation(
         L"TimeZoneInformationSettings",
         L"TargetNtPath",
         0LL,
         LocationTypeRegistry,
         TargetPath,
         0x208u,
         (PULONG)&v40) >= 0 )
  {
    Handle = 0LL;
    RegistryHandle = RtlpGetRegistryHandle(0, TargetPath, 0, &Handle);
    v17 = RegistryHandle == -1073741772;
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
  v18 = Buf2[0];
  Handle = (HANDLE)-1LL;
  v47.QuadPart = -1LL;
  if ( CutoverTime.Month && v53.Month )
  {
    if ( !RtlCutoverTimeToSystemTime(&CutoverTime, &SystemTime, &Time, v12) )
    {
      LODWORD(v9) = 2;
LABEL_49:
      ++*(_DWORD *)(v7 + 1000);
      ExpSystemIsInCmosMode = 1;
      LOBYTE(v33) = v8;
      ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2, v33, (__int64)&Handle, (unsigned int)v9);
      v13 = v17;
      v14 = v9;
      goto LABEL_8;
    }
    v37 = SystemTime;
    Handle = (HANDLE)SystemTime.QuadPart;
    if ( !RtlCutoverTimeToSystemTime(&v53, &v42, &Time, v34) )
    {
      goto LABEL_49;
    }
    v47 = v42;
    if ( v16.QuadPart >= v42.QuadPart && v16.QuadPart >= v37.QuadPart )
    {
      v19.QuadPart = 0LL;
      v38 = (v37.QuadPart <= v42.QuadPart) + 1;
LABEL_58:
      v40 = v19;
LABEL_59:
      *(_DWORD *)(v7 + 432) = v38;
      v39 = v52;
      if ( v38 == 2 )
      {
        v39 = v54;
      }
      v18 += v39;
      v9 = 3LL;
      goto LABEL_18;
    }
    if ( v42.QuadPart >= v37.QuadPart )
    {
      if ( v16.QuadPart < v37.QuadPart || v16.QuadPart >= v42.QuadPart )
      {
        goto LABEL_57;
      }
    }
    else if ( v16.QuadPart >= v42.QuadPart && v16.QuadPart < v37.QuadPart )
    {
LABEL_57:
      v38 = 2;
      v19 = v37;
      goto LABEL_58;
    }
    v19 = v42;
    v40 = v42;
    v38 = 1;
    goto LABEL_59;
  }
  KeCancelTimer((PKTIMER)(v7 + 512));
  v19.QuadPart = 0LL;
  *(_DWORD *)(v7 + 432) = 0;
  v40.QuadPart = 0LL;
LABEL_18:
  QuadPart = (void *)(v7 + 432);
  v42.QuadPart = v7 + 432;
  if ( *(_DWORD *)(v7 + 436) != v18 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v18, *(_DWORD *)(v7 + 436));
    QuadPart = (void *)v42.QuadPart;
  }
  *(_DWORD *)(v7 + 436) = v18;
  v21 = Buf2;
  *(_QWORD *)(v7 + 440) = 600000000LL * v18;
  v22 = (__int128 *)v7;
  do
  {
    *v22 = *v21;
    v22[1] = v21[1];
    v22[2] = v21[2];
    v22[3] = v21[3];
    v22[4] = v21[4];
    v22[5] = v21[5];
    v22[6] = v21[6];
    v23 = v21[7];
    v21 += 8;
    v22[7] = v23;
    v22 += 8;
    --v9;
  }
  while ( v9 );
  v24 = *v21;
  ExpSystemIsInCmosMode = 0;
  *v22 = v24;
  v22[1] = v21[1];
  v22[2] = v21[2];
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, QuadPart, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v19.QuadPart )
  {
    ExLocalTimeToSystemTime(&v40, (PLARGE_INTEGER)(v7 + 992));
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
  if ( v19.QuadPart )
  {
    v26 = *(_QWORD *)(v7 + 992);
  }
  else
  {
    v26 = *(_QWORD *)(v7 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(v49, v26);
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
  LOBYTE(v27) = v8;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v27, (__int64)&Handle, (__int64)&v47, (__int64 *)&v40);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v7 + 436), *(_DWORD *)v42.QuadPart, v17, v8);
  return 1;
}

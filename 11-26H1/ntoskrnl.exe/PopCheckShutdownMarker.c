/*
 * XREFs of PopCheckShutdownMarker
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExGetFirmwareEnvironmentVariable
 *     PopClearSystemSleepCheckpoint
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceInvalidBootStat
 *     PopReadRegKeyValue
 *     PopReadWheaBootErrorCount
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlGetSystemBootStatusEx
 *     RtlReadULongFromUser
 *     ZwQuerySystemInformation
 *     ZwQuerySystemInformationEx
 *     ZwUpdateWnfStateData
 */

char __fastcall PopCheckShutdownMarker(__int64 a1)
{
  __int64 v1; // rax
  char v3; // dl
  __int64 i; // rdx
  int ULongFromUser; // eax
  unsigned __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  char v9; // cl
  char result; // al
  char v11; // bl
  __int64 v12; // rcx
  __int64 v13; // rcx
  char Value; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+41h] [rbp-BFh] BYREF
  bool v16; // [rsp+42h] [rbp-BEh] BYREF
  int Buffer; // [rsp+44h] [rbp-BCh] BYREF
  ULONG ValueLength; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+68h] [rbp-98h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int128 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  bool *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  _DWORD v48[2]; // [rsp+140h] [rbp+40h] BYREF
  void *v49; // [rsp+148h] [rbp+48h]
  int v50; // [rsp+150h] [rbp+50h]
  int v51; // [rsp+158h] [rbp+58h]
  void *v52; // [rsp+160h] [rbp+60h]
  int v53; // [rsp+168h] [rbp+68h]
  int v54; // [rsp+170h] [rbp+70h]
  void *v55; // [rsp+178h] [rbp+78h]
  int v56; // [rsp+180h] [rbp+80h]
  int v57; // [rsp+188h] [rbp+88h]
  void *v58; // [rsp+190h] [rbp+90h]
  int v59; // [rsp+198h] [rbp+98h]

  v1 = *(_QWORD *)(a1 + 240);
  Value = 0;
  Buffer = 0;
  StateName = 0LL;
  ValueLength = 0;
  v26 = 0LL;
  v3 = *(_BYTE *)(v1 + 132);
  v48[0] = 14;
  v49 = &PopBsdPhysicalPowerButtonInfo;
  PopDirtyTransitionDiagInfo = v3 & 1;
  v52 = &PopBsdPowerTransition;
  v55 = &PopBsdPowerTransitionExtension;
  v58 = &unk_140E6784C;
  v50 = 64;
  v51 = 7;
  v53 = 32;
  v54 = 16;
  v56 = 32;
  v57 = 11;
  v59 = 4;
  RtlCheckSystemBootStatusIntegrity((__int64)&unk_140E67841);
  if ( RtlGetSystemBootStatusEx((__int64)v48, 4u, &v26) < 0 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      if ( !*((_DWORD *)&v26 + i) )
      {
        dword_140E67844 |= 1 << LOBYTE(v48[6 * i]);
      }
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)0x7FFE02C4);
    PopDiagTraceInvalidBootStat(ULongFromUser, dword_140E67844);
  }
  PopBsdPhysicalPowerButtonInfoAtBoot = PopBsdPhysicalPowerButtonInfo;
  unk_140E679D0 = unk_140E677E0;
  xmmword_140E679E0 = unk_140E677F0;
  xmmword_140E679F0 = unk_140E67800;
  if ( _mm_srli_si128(PopBsdPhysicalPowerButtonInfo, 8).m128i_u32[0]
    && (unsigned int)dword_140E075F8 > 5
    && tlgKeywordOn((__int64)&dword_140E075F8, 0x200000000000LL) )
  {
    v20 = v6;
    v19 = WORD2(v6);
    v30 = &v19;
    v32 = &v20;
    v34 = &xmmword_140E679E0;
    v21 = WORD6(xmmword_140E679E0);
    v36 = &v21;
    v38 = &v22;
    v23 = HIWORD(xmmword_140E679E0);
    v40 = &v23;
    v24 = BYTE6(v6);
    v42 = &v24;
    v22 = v6;
    v8 = HIBYTE(v6);
    v28 = v7;
    v15 = v8 & 1;
    v16 = (v8 & 2) != 0;
    v44 = &v15;
    v29 = 8LL;
    v46 = &v16;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 8LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 4LL;
    v45 = 1LL;
    v47 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)byte_14004AF61,
      0LL,
      0LL,
      0xCu,
      &v27);
  }
  PopBsdPowerTransitionAtBoot = PopBsdPowerTransition;
  unk_140E67970 = unk_140E67788;
  PopBsdPowerTransitionOnDisk = PopBsdPowerTransition;
  unk_140E67950 = unk_140E67788;
  PopBsdPhysicalPowerButtonInfoOnDisk = PopBsdPhysicalPowerButtonInfo;
  unk_140E67990 = unk_140E677E0;
  unk_140E679A0 = unk_140E677F0;
  unk_140E679B0 = unk_140E67800;
  PopBsdPowerTransitionExtensionAtBoot = PopBsdPowerTransitionExtension;
  xmmword_140E67A10 = unk_140E67820;
  PopBsdPowerTransitionExtensionOnDisk = PopBsdPowerTransitionExtension;
  unk_140E67930 = unk_140E67820;
  if ( (qword_140F03C38 & 4) != 0 )
  {
    unk_140E67968 &= ~1u;
  }
  if ( (PopSimulate & 0x200) != 0 )
  {
    unk_140E67968 |= 1u;
  }
  v9 = unk_140E6796E & 0xDF;
  unk_140E6796E &= ~0x20u;
  if ( unk_140E679C8 && (unk_140E679CF & 4) != 0 )
  {
    unk_140E6796E = v9 | 0x20;
    PopBsdPowerTransitionAtBoot = PopBsdPhysicalPowerButtonInfoAtBoot;
  }
  PopAutoChkCausedReboot = (unk_140E67786 & 0x10) != 0;
  StateName = (_WNF_STATE_NAME)0x41C6013DA3BCB075LL;
  Buffer = unk_140E67968 & 1;
  result = ZwUpdateWnfStateData(&StateName, &Buffer, 4u, 0LL, 0LL, 0, 0);
  if ( (PopSimulate & 0x400) != 0 )
  {
    unk_140E6796C = 1;
    result = unk_140E67968 & 0xF | 0x50;
    unk_140E67968 = result;
  }
  if ( (PopSimulate & 0x20000000) != 0 )
  {
    unk_140E67968 |= 2u;
    *((_QWORD *)&xmmword_140E67A10 + 1) = 1LL;
  }
  if ( (unk_140E67968 & 1) != 0 )
  {
    ValueLength = 1;
    if ( ExGetFirmwareEnvironmentVariable(
           (PUNICODE_STRING)&PopCheckpointSystemSleepVariable,
           (LPGUID)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
           &Value,
           &ValueLength,
           0LL) < 0 )
    {
      v11 = BYTE2(PopBsdPowerTransitionExtensionAtBoot);
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 8;
      PopRecordSleepCheckpointSource(2);
    }
    else
    {
      v11 = Value;
      BYTE2(PopBsdPowerTransitionExtensionAtBoot) = Value;
      BYTE1(PopBsdPowerTransitionExtensionAtBoot) = BYTE1(PopBsdPowerTransitionExtensionAtBoot) & 0xF3 | 4;
      PopRecordSleepCheckpoint(Value);
      PopRecordSleepCheckpointSource(1);
      PopClearSystemSleepCheckpoint(1);
    }
    v12 = *(_QWORD *)(a1 + 240);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 280);
      if ( v13 )
      {
        unk_140E67850 = *(_DWORD *)(v13 + 56);
        qword_140E67858[0] = *(_QWORD *)(v13 + 64);
        unk_140E67860 = *(_QWORD *)(v13 + 72);
        unk_140E67868 = *(_QWORD *)(v13 + 80);
        unk_140E67870 = *(_QWORD *)(v13 + 88);
      }
    }
    dword_140E678C8 = 0;
    PopReadRegKeyValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl",
      L"CrashDumpEnabled",
      4uLL,
      4,
      &dword_140E678C8);
    dword_140E678CC = 0;
    PopReadRegKeyValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl",
      L"FilterPages",
      4uLL,
      4,
      &dword_140E678CC);
    if ( (int)PopReadRegKeyValue(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
                L"Info",
                0x30uLL,
                0,
                &unk_140E678D0) >= 0
      && !unk_140E67850
      && unk_140E678D8 )
    {
      unk_140E67850 = unk_140E678D8;
      qword_140E67858[0] = unk_140E678E0;
      dword_140E67878[0] = 1;
    }
    unk_140E67848 = RtlReadULongFromUser((unsigned int *)0x7FFE02C4);
    unk_140E67890 = v11;
    unk_140E67898 = &PopBsdPhysicalPowerButtonInfoAtBoot;
    unk_140E67880 = &PopBsdPowerTransitionAtBoot;
    qword_140E67888 = &PopBsdPowerTransitionExtensionAtBoot;
    unk_140E678A0 = ExBootAppErrorDiagCode;
    dword_140E678A4 = ExBootAppFailureStatus;
    ZwQuerySystemInformation(SystemBootEnvironmentInformation, &unk_140E678A8, 0x20u, 0LL);
    dword_140E67908 = 7;
    qword_140E67910 = &PopFirmwareResetReason;
    if ( ZwQuerySystemInformationEx(SystemWatchdogTimerInformation, &dword_140E67908, 4u, &dword_140E67908, 8u, 0LL) >= 0 )
    {
      unk_140E67900 = unk_140E6790C;
      if ( unk_140E6790C )
      {
        dword_140E67908 = 8;
        if ( ZwQuerySystemInformationEx(SystemWatchdogTimerInformation, &dword_140E67908, 4u, &dword_140E67908, 8u, 0LL) >= 0 )
        {
          unk_140E67904 = unk_140E6790C;
        }
      }
    }
    PopReadWheaBootErrorCount(dword_140E67918);
    return PopDiagTraceDirtyTransition();
  }
  return result;
}

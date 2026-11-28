/*
 * XREFs of NtfsRepairItem @ 0x1400EFACC
 * Callers:
 *     NtfsProcessRepairQueue @ 0x14004E6B0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400BB7E4 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsRepairPrepareEventLogData @ 0x1400F1038 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // esi
  __int64 v6; // rax
  int v7; // r9d
  int v8; // eax
  __int64 v9; // r9
  bool v10; // r12
  char v11; // cl
  _UNICODE_STRING *p_Destination; // rsi
  __int16 v13; // cx
  const UNICODE_STRING *v14; // rax
  unsigned int i; // r15d
  PVOID PoolWithTag; // rax
  void *v17; // r13
  void *v18; // rdx
  WCHAR *v19; // r15
  unsigned int v20; // r12d
  WCHAR *v21; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  unsigned int v25; // esi
  unsigned int v26; // r8d
  __int64 v27; // [rsp+20h] [rbp-578h]
  __int64 v28; // [rsp+30h] [rbp-568h]
  __int64 v29; // [rsp+40h] [rbp-558h]
  __int64 v30; // [rsp+50h] [rbp-548h] BYREF
  __int64 v31; // [rsp+58h] [rbp-540h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-538h] BYREF
  int *v33; // [rsp+70h] [rbp-528h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-520h]
  __int64 v35; // [rsp+80h] [rbp-518h]
  int *v36; // [rsp+88h] [rbp-510h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-508h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-4F8h]
  _OWORD v39[8]; // [rsp+B0h] [rbp-4E8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+130h] [rbp-468h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+138h] [rbp-460h] BYREF
  _OWORD v42[2]; // [rsp+140h] [rbp-458h] BYREF
  __int64 v43; // [rsp+160h] [rbp-438h]
  _UNICODE_STRING v44; // [rsp+170h] [rbp-428h]
  _TIME_FIELDS TimeFields; // [rsp+180h] [rbp-418h] BYREF
  _DWORD v46[40]; // [rsp+190h] [rbp-408h] BYREF
  int v47[164]; // [rsp+230h] [rbp-368h] BYREF
  _BYTE v48[160]; // [rsp+4C0h] [rbp-D8h] BYREF

  *(_QWORD *)&Source.Length = a1;
  v35 = a2;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  memset(v47, 0, sizeof(v47));
  v36 = v47;
  LOBYTE(v30) = 0;
  v34 = (__int64 *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 96);
  v38 = v4;
  WORD1(v30) = *(_WORD *)(v4 + 2) & 2;
  WORD2(v31) = WORD1(v30);
  memset(v39, 0, 0x78uLL);
  memset(v48, 0, 0x98uLL);
  memset(v46, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  *(_QWORD *)&Destination.Length = NtfsInitializeTopLevelIrp((__int64)v42, 0, a1);
  v33 = v47;
  memset(v47, 0, sizeof(v47));
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v33);
  if ( !v5 )
    *((_WORD *)v33 + 1) = 656;
  NtfsSetIrpContextVcb((__int64)v47, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v47, *(__int64 *)&Destination.Length);
  v47[3] |= 0x10000u;
  *(_QWORD *)&v39[7] = v48;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  if ( *((_QWORD *)&v39[3] + 1) )
  {
    if ( (BYTE12(v39[0]) & 8) != 0 )
    {
LABEL_7:
      v6 = *(_QWORD *)&v39[7];
      v39[0] = **(_OWORD **)&v39[7];
      v39[1] = *(_OWORD *)(*(_QWORD *)&v39[7] + 16LL);
      v39[2] = *(_OWORD *)(*(_QWORD *)&v39[7] + 32LL);
      v39[3] = *(_OWORD *)(*(_QWORD *)&v39[7] + 48LL);
      v39[4] = *(_OWORD *)(*(_QWORD *)&v39[7] + 64LL);
      v39[5] = *(_OWORD *)(*(_QWORD *)&v39[7] + 80LL);
      v39[6] = *(_OWORD *)(*(_QWORD *)&v39[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v39[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v6 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v39[3] + 1), 0);
  }
  if ( (BYTE12(v39[0]) & 8) != 0 )
    goto LABEL_7;
  memset(v39, 0, 0x70uLL);
  memset(*(void **)&v39[7], 0, 0x98uLL);
LABEL_9:
  memset(v46, 0, 0x98uLL);
  *((_QWORD *)&v39[2] + 1) = v46;
  v46[0] = *(unsigned __int16 *)(v4 + 24);
  *(_QWORD *)&v46[1] = *(_QWORD *)(a2 + 56);
  v46[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v39[3]) )
  {
    if ( !*((_QWORD *)&v39[3] + 1)
      || !WORD3(v39[3])
      || LOWORD(v39[3]) >= 0x200u && LOWORD(v39[3]) - WORD3(v39[3]) >= 512 )
    {
      WORD1(v39[3]) = 512;
    }
    LODWORD(v33) = 25008;
    NtfsRepairLogAddMsg(
      v39,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      v30,
      v31);
    WORD2(v39[3]) = WORD3(v39[3]);
  }
  if ( v5 == -1073741432 )
    NtfsCheckpointForLogFileFull(v47);
  if ( (v47[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_QWORD *)&v47[4] &= ~0x8000000uLL;
  }
  if ( (v47[3] & 0x100) != 0 )
    NtfsAcquireExclusiveVcb(v47, a1, 0LL);
  else
    NtfsAcquireSharedVcb(v47, a1, 0LL);
  LODWORD(v31) = 0;
  v7 = *(_DWORD *)(a1 + 4);
  if ( (v7 & 0x8000823) != 1 )
  {
    if ( (v7 & 2) != 0 )
    {
      if ( (*(_QWORD *)&v47[4] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(a1 + 248);
        v24 = *(_WORD *)(v23 + 6);
        if ( v24 > 0x40u || (v24 & 1) != 0 )
        {
          v24 = 0;
          LODWORD(v33) = 0;
        }
        else
        {
          LODWORD(v33) = *(unsigned __int16 *)(v23 + 6);
        }
        *(_QWORD *)&Destination.Length = v24;
        Destination.Buffer = (PWCH)(v23 + 32);
        v44 = Destination;
        LODWORD(v29) = v7;
        LODWORD(v28) = v24 >> 1;
        LODWORD(v27) = *(unsigned __int16 *)(a1 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v27,
          &selfheal_c2764,
          KeGetCurrentThread(),
          a1,
          v27,
          *(_QWORD *)(a1 + 7880),
          v28,
          v23 + 32,
          v29);
      }
      v25 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 3017431;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
      }
    }
    else if ( (v7 & 0x20) != 0 )
    {
      v25 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 3017435;
        goto LABEL_116;
      }
    }
    else
    {
      v25 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 3017439;
        goto LABEL_116;
      }
    }
    LODWORD(v31) = v25;
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v25 - 298 > 1 && v25 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)v47, v25, 0x2E0AE5u);
    NtfsRaiseStatusInternal((__int64)v47, v25, 0LL, 0LL, 3017445LL);
  }
  if ( (v7 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v47, 0xC00000A2, 0x2E0AF0u);
    NtfsRaiseStatusInternal((__int64)v47, 3221225634LL, 0LL, 0LL, 3017456LL);
  }
  if ( (*(_DWORD *)(a1 + 5564) & 2) == 0 )
  {
    v8 = *(_DWORD *)(a2 + 16);
    if ( (v8 & 0x800) == 0 || WORD1(v30) )
    {
      *(_DWORD *)(a2 + 16) = v8 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(v47, a2, v39, 0LL);
    }
  }
  switch ( *(_WORD *)(v4 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v47, a2, (__int64)v39);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((int)v47);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v47, a2, (__int64)v39);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((int)v47);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v47, a2, (__int64)v39);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v47, a2, (__int64)v39);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v47, a2, v39, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v47, 0LL, 0, 0, 1);
  v46[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_140098E80 + 1, 1u);
  if ( (BYTE12(v39[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v34,
      *(__int64 *)&v39[5],
      *((__int64 *)&v39[5] + 1),
      *(__int64 *)&v39[6],
      *((__int64 *)&v39[6] + 1));
    v38 = 0LL;
    NtfsDecideCorruption((__int64)v47, a1, v34, 1, 0x10000000, 0LL, 0);
  }
  else
  {
    v10 = 0;
    WORD2(v30) = 0;
    v11 = 0;
    if ( *(_WORD *)(v4 + 24) == 13 )
    {
      v10 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
      BYTE4(v30) = v10;
    }
    if ( !*(_QWORD *)(a2 + 112) )
    {
      if ( !*(_QWORD *)(a2 + 120) )
        v11 = 1;
      BYTE5(v30) = v11;
    }
    if ( v11 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      NtfsRepairRedirect(v47, a2, v39, 0LL);
    }
    if ( v10 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
    {
      NtfsBuildCorruptionCtx_SelfHealingResult(
        v34,
        *(__int64 *)&v39[5],
        *((__int64 *)&v39[5] + 1),
        *(__int64 *)&v39[6],
        *((__int64 *)&v39[6] + 1));
      v38 = 0LL;
      NtfsDecideCorruption((__int64)v47, a1, v34, 12, 0x10000000, 0LL, 0);
    }
  }
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v34[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v9) = 1;
    NtfsRepairRedirect(v36, a2, v39, v9);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v39[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v39[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v39[3]) != WORD3(v39[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    HIDWORD(v31) = 0;
    v46[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v39, 27293LL, L"!%I64x%ls", *(_QWORD *)&v46[1], p_Destination->Buffer);
    }
    for ( i = 65520; i >= 0x1800; i >>= 1 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, i, 0x4846744Eu);
      v17 = PoolWithTag;
      if ( PoolWithTag )
        break;
    }
    NtfsRepairPrepareEventLogData(
      (unsigned int)v39,
      PoolWithTag != 0LL ? i : 0,
      (_DWORD)PoolWithTag,
      (unsigned int)&v31 + 4,
      (__int64)v46);
    v18 = &NTFS_REPAIR_SUCCESS;
    if ( (v46[4] & 2) == 0 )
      v18 = &NTFS_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v36, (_DWORD)v18, (unsigned int)v46, (_DWORD)v17, HIDWORD(v31));
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  if ( (WORD6(v39[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5564) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || WORD1(v30))
    && (v46[4] & 2) != 0 )
  {
    v19 = 0LL;
    BYTE2(v30) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((_DWORD)v36, v47[26], 0, (unsigned int)&Source, (__int64)&v30 + 2);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v20 = Source.Length + p_Destination->Length;
      if ( v20 > 0xFFFF )
        v20 = 65534;
      v21 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x4846744Eu);
      v19 = v21;
      if ( v21 )
      {
        Destination.Buffer = v21;
        Destination.Length = 0;
        Destination.MaximumLength = v20;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( BYTE2(v30) )
      RtlFreeUnicodeString(&Source);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
  }
  NtfsReleaseVcb((__int64)v36, a1);
  v47[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v36, 0);
  if ( *((_QWORD *)&v39[3] + 1) )
    ExFreePoolWithTag(*((PVOID *)&v39[3] + 1), 0);
  if ( *(_QWORD *)&v39[2] )
    ExFreePoolWithTag(*(PVOID *)&v39[2], 0);
}

/*
 * XREFs of NtfsRepairItem
 * Callers:
 *     NtfsProcessRepairQueue
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildCorruptionCtx_SelfHealingResult
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsDecideCorruption
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsRepairLogAddMsg
 *     NtfsRepairPrepareEventLogData
 *     NtfsRepairRedirect
 *     NtfsRepairWriteEventWithLimit
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // esi
  __int64 v6; // rax
  int v7; // r9d
  int v8; // eax
  bool v9; // r12
  char v10; // cl
  UNICODE_STRING *p_Destination; // rsi
  __int16 v12; // cx
  const UNICODE_STRING *v13; // rax
  unsigned int i; // r15d
  wchar_t *PoolWithTag; // rax
  WCHAR *v16; // r13
  const EVENT_DESCRIPTOR *v17; // rdx
  WCHAR *v18; // r15
  unsigned int v19; // r12d
  WCHAR *v20; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  unsigned int v24; // esi
  unsigned int v25; // r8d
  __int64 v26; // [rsp+20h] [rbp-578h]
  __int64 v27; // [rsp+30h] [rbp-568h]
  __int64 v28; // [rsp+40h] [rbp-558h]
  __int64 v29; // [rsp+50h] [rbp-548h] BYREF
  __int64 v30; // [rsp+58h] [rbp-540h] BYREF
  UNICODE_STRING Destination; // [rsp+60h] [rbp-538h] BYREF
  GUID *v32; // [rsp+70h] [rbp-528h] BYREF
  __int64 *v33; // [rsp+78h] [rbp-520h]
  __int64 v34; // [rsp+80h] [rbp-518h]
  int *v35; // [rsp+88h] [rbp-510h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-508h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-4F8h]
  _OWORD v38[8]; // [rsp+B0h] [rbp-4E8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+130h] [rbp-468h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+138h] [rbp-460h] BYREF
  _OWORD v41[2]; // [rsp+140h] [rbp-458h] BYREF
  __int64 v42; // [rsp+160h] [rbp-438h]
  UNICODE_STRING v43; // [rsp+170h] [rbp-428h]
  TIME_FIELDS TimeFields; // [rsp+180h] [rbp-418h] BYREF
  int v45[40]; // [rsp+190h] [rbp-408h] BYREF
  int v46[164]; // [rsp+230h] [rbp-368h] BYREF
  _BYTE v47[160]; // [rsp+4C0h] [rbp-D8h] BYREF

  *(_QWORD *)&Source.Length = a1;
  v34 = a2;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  memset(v46, 0, sizeof(v46));
  v35 = v46;
  LOBYTE(v29) = 0;
  v33 = (__int64 *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 96);
  v37 = v4;
  WORD1(v29) = *(_WORD *)(v4 + 2) & 2;
  WORD2(v30) = WORD1(v29);
  memset(v38, 0, 0x78uLL);
  memset(v47, 0, 0x98uLL);
  memset(v45, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  *(_QWORD *)&Destination.Length = NtfsInitializeTopLevelIrp((__int64)v41, 0, a1);
  v32 = (GUID *)v46;
  memset(v46, 0, sizeof(v46));
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, &v32);
  if ( !v5 )
  {
    HIWORD(v32->Data1) = 656;
  }
  NtfsSetIrpContextVcb((__int64)v46, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v46, *(__int64 *)&Destination.Length);
  v46[3] |= 0x10000u;
  *(_QWORD *)&v38[7] = v47;
  SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  if ( *((_QWORD *)&v38[3] + 1) )
  {
    if ( (BYTE12(v38[0]) & 8) != 0 )
    {
LABEL_7:
      v6 = *(_QWORD *)&v38[7];
      v38[0] = **(_OWORD **)&v38[7];
      v38[1] = *(_OWORD *)(*(_QWORD *)&v38[7] + 16LL);
      v38[2] = *(_OWORD *)(*(_QWORD *)&v38[7] + 32LL);
      v38[3] = *(_OWORD *)(*(_QWORD *)&v38[7] + 48LL);
      v38[4] = *(_OWORD *)(*(_QWORD *)&v38[7] + 64LL);
      v38[5] = *(_OWORD *)(*(_QWORD *)&v38[7] + 80LL);
      v38[6] = *(_OWORD *)(*(_QWORD *)&v38[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v38[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v6 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v38[3] + 1), 0);
  }
  if ( (BYTE12(v38[0]) & 8) != 0 )
  {
    goto LABEL_7;
  }
  memset(v38, 0, 0x70uLL);
  memset(*(void **)&v38[7], 0, 0x98uLL);
LABEL_9:
  memset(v45, 0, 0x98uLL);
  *((_QWORD *)&v38[2] + 1) = v45;
  v45[0] = *(unsigned __int16 *)(v4 + 24);
  *(_QWORD *)&v45[1] = *(_QWORD *)(a2 + 56);
  v45[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v38[3]) )
  {
    if ( !*((_QWORD *)&v38[3] + 1)
      || !WORD3(v38[3])
      || LOWORD(v38[3]) >= 0x200u && LOWORD(v38[3]) - WORD3(v38[3]) >= 512 )
    {
      WORD1(v38[3]) = 512;
    }
    LODWORD(v32) = 25008;
    NtfsRepairLogAddMsg(
      (__int64)v38,
      0x61B0u,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      v29,
      v30);
    WORD2(v38[3]) = WORD3(v38[3]);
  }
  if ( v5 == -1073741432 )
  {
    NtfsCheckpointForLogFileFull((__int64)v46);
  }
  if ( (v46[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_QWORD *)&v46[4] &= ~0x8000000uLL;
  }
  if ( (v46[3] & 0x100) != 0 )
  {
    NtfsAcquireExclusiveVcb((__int64)v46, a1, 0);
  }
  else
  {
    NtfsAcquireSharedVcb((__int64)v46, a1, 0);
  }
  LODWORD(v30) = 0;
  v7 = *(_DWORD *)(a1 + 4);
  if ( (v7 & 0x8000823) != 1 )
  {
    if ( (v7 & 2) != 0 )
    {
      if ( (*(_QWORD *)&v46[4] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 248);
        v23 = *(_WORD *)(v22 + 6);
        if ( v23 > 0x40u || (v23 & 1) != 0 )
        {
          v23 = 0;
          LODWORD(v32) = 0;
        }
        else
        {
          LODWORD(v32) = *(unsigned __int16 *)(v22 + 6);
        }
        *(_QWORD *)&Destination.Length = v23;
        Destination.Buffer = (PWCH)(v22 + 32);
        v43 = Destination;
        LODWORD(v28) = v7;
        LODWORD(v27) = v23 >> 1;
        LODWORD(v26) = *(unsigned __int16 *)(a1 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v26,
          &selfheal_c2764,
          KeGetCurrentThread(),
          a1,
          v26,
          *(_QWORD *)(a1 + 7880),
          v27,
          v22 + 32,
          v28);
      }
      v24 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 3017431;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, v24, v25);
      }
    }
    else if ( (v7 & 0x20) != 0 )
    {
      v24 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 3017435;
        goto LABEL_116;
      }
    }
    else
    {
      v24 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 3017439;
        goto LABEL_116;
      }
    }
    LODWORD(v30) = v24;
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v24 - 298 > 1 && v24 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v46, v24, 0x2E0AE5u);
    }
    NtfsRaiseStatusInternal((__int64)v46, v24, 0, 0, 3017445LL);
  }
  if ( (v7 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v46, 0xC00000A2, 0x2E0AF0u);
    }
    NtfsRaiseStatusInternal((__int64)v46, -1073741662, 0, 0, 3017456LL);
  }
  if ( (*(_DWORD *)(a1 + 5564) & 2) == 0 )
  {
    v8 = *(_DWORD *)(a2 + 16);
    if ( (v8 & 0x800) == 0 || WORD1(v29) )
    {
      *(_DWORD *)(a2 + 16) = v8 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect((__int64)v46, a2, (__int64 *)v38, 0);
    }
  }
  switch ( *(_WORD *)(v4 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v46, a2, (__int64)v38);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v46, a2, (__int64)v38);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v46, a2, (__int64)v38);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(v46, a2, (__int64)v38);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v46, a2, (__int64)v38);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v46, a2, (__int64)v38);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)v46, a2, (__int64 *)v38, 0);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v46, 0LL, 0, 0, 1);
  v45[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_140098E80 + 1, 1u);
  if ( (BYTE12(v38[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      (__int64)v33,
      *(__int64 *)&v38[5],
      *((__int64 *)&v38[5] + 1),
      *(__int64 *)&v38[6],
      *((__int64 *)&v38[6] + 1));
    v37 = 0LL;
    NtfsDecideCorruption((__int64)v46, a1, v33, 1, 0x10000000, 0LL, 0);
  }
  else
  {
    v9 = 0;
    WORD2(v29) = 0;
    v10 = 0;
    if ( *(_WORD *)(v4 + 24) == 13 )
    {
      v9 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
      BYTE4(v29) = v9;
    }
    if ( !*(_QWORD *)(a2 + 112) )
    {
      if ( !*(_QWORD *)(a2 + 120) )
      {
        v10 = 1;
      }
      BYTE5(v29) = v10;
    }
    if ( v10 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      NtfsRepairRedirect((__int64)v46, a2, (__int64 *)v38, 0);
    }
    if ( v9 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
    {
      NtfsBuildCorruptionCtx_SelfHealingResult(
        (__int64)v33,
        *(__int64 *)&v38[5],
        *((__int64 *)&v38[5] + 1),
        *(__int64 *)&v38[6],
        *((__int64 *)&v38[6] + 1));
      v37 = 0LL;
      NtfsDecideCorruption((__int64)v46, a1, v33, 12, 0x10000000, 0LL, 0);
    }
  }
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v33[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    NtfsRepairRedirect((__int64)v35, a2, (__int64 *)v38, 1);
  }
  p_Destination = (UNICODE_STRING *)(a2 + 160);
  v12 = *(_WORD *)(a2 + 160);
  if ( !v12 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v38[1]) )
    {
      p_Destination = (UNICODE_STRING *)((char *)&v38[1] + 8);
    }
    else
    {
      v13 = &NtfsEmptyString;
      if ( v12 )
      {
        v13 = (const UNICODE_STRING *)(a2 + 160);
      }
      p_Destination = (UNICODE_STRING *)v13;
    }
  }
  if ( WORD2(v38[3]) != WORD3(v38[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    HIDWORD(v30) = 0;
    v45[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg((__int64)v38, 0x6A9Du, L"!%I64x%ls", *(_QWORD *)&v45[1], p_Destination->Buffer);
    }
    for ( i = 65520; i >= 0x1800; i >>= 1 )
    {
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, i, 'HFtN');
      v16 = PoolWithTag;
      if ( PoolWithTag )
      {
        break;
      }
    }
    NtfsRepairPrepareEventLogData(
      (__int64)v38,
      PoolWithTag != 0LL ? i : 0,
      PoolWithTag,
      (unsigned __int16 *)&v30 + 2,
      (__int64)v45);
    v17 = (const EVENT_DESCRIPTOR *)&NTFS_REPAIR_SUCCESS;
    if ( (v45[4] & 2) == 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&NTFS_REPAIR_FAILED;
    }
    NtfsRepairWriteEventWithLimit((__int64)v35, v17, v45, v16, SHIDWORD(v30));
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
  }
  if ( (WORD6(v38[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5564) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || WORD1(v29))
    && (v45[4] & 2) != 0 )
  {
    v18 = 0LL;
    BYTE2(v29) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((__int64)v35, *(__int64 *)&v46[26], 0, (__int64)&Source, (_BYTE *)&v29 + 2);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
      {
        p_Source = p_Destination;
      }
      p_Destination = p_Source;
    }
    else
    {
      v19 = Source.Length + p_Destination->Length;
      if ( v19 > 0xFFFF )
      {
        v19 = 65534;
      }
      v20 = (WCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v19, 'HFtN');
      v18 = v20;
      if ( v20 )
      {
        Destination.Buffer = v20;
        Destination.Length = 0;
        Destination.MaximumLength = v19;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(STATUS_DATA_LOST_REPAIR, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( BYTE2(v29) )
    {
      RtlFreeUnicodeString(&Source);
    }
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
  }
  NtfsReleaseVcb((__int64)v35, a1);
  v46[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v35, 0);
  if ( *((_QWORD *)&v38[3] + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v38[3] + 1), 0);
  }
  if ( *(_QWORD *)&v38[2] )
  {
    ExFreePoolWithTag(*(PVOID *)&v38[2], 0);
  }
}

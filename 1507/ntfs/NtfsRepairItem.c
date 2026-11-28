/*
 * XREFs of NtfsRepairItem @ 0x1C01A09DC
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C003D3D0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C016B450 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C016D398 (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C019F5A8 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C019F668 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C01A29F0 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01A37EC (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // r12
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r9
  int v9; // r9d
  bool v10; // cl
  bool v11; // r12
  _UNICODE_STRING *p_Destination; // rbx
  __int16 v13; // cx
  const UNICODE_STRING *v14; // rax
  PVOID v15; // r12
  void *v16; // rdx
  WCHAR *v17; // r12
  unsigned int v18; // r15d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  bool v21; // [rsp+50h] [rbp-4F8h]
  int v22; // [rsp+54h] [rbp-4F4h]
  NTSTATUS v23; // [rsp+54h] [rbp-4F4h]
  _BYTE v24[8]; // [rsp+58h] [rbp-4F0h] BYREF
  int *v25; // [rsp+60h] [rbp-4E8h]
  __int64 v26; // [rsp+68h] [rbp-4E0h]
  __int64 v27; // [rsp+70h] [rbp-4D8h]
  __int64 *v28; // [rsp+78h] [rbp-4D0h]
  unsigned int v29; // [rsp+80h] [rbp-4C8h] BYREF
  _DWORD v30[3]; // [rsp+84h] [rbp-4C4h] BYREF
  _OWORD v31[7]; // [rsp+90h] [rbp-4B8h] BYREF
  void *v32; // [rsp+100h] [rbp-448h]
  __int64 v33; // [rsp+110h] [rbp-438h]
  _UNICODE_STRING Destination; // [rsp+118h] [rbp-430h] BYREF
  UNICODE_STRING Source; // [rsp+128h] [rbp-420h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+140h] [rbp-408h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+148h] [rbp-400h] BYREF
  _BYTE v38[40]; // [rsp+160h] [rbp-3E8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+188h] [rbp-3C0h] BYREF
  _DWORD v40[40]; // [rsp+1A0h] [rbp-3A8h] BYREF
  int v41; // [rsp+240h] [rbp-308h] BYREF
  int v42; // [rsp+248h] [rbp-300h]
  int v43; // [rsp+24Ch] [rbp-2FCh]
  __int64 v44; // [rsp+280h] [rbp-2C8h]
  _BYTE v45[160]; // [rsp+470h] [rbp-D8h] BYREF

  v33 = a1;
  v27 = a2;
  memset(v38, 0, sizeof(v38));
  v25 = &v41;
  v28 = (__int64 *)(a2 + 96);
  v26 = *(_QWORD *)(a2 + 96);
  v21 = (*(_BYTE *)(v26 + 2) & 2) != 0;
  v4 = NtfsInitializeTopLevelIrp((__int64)v38, 0, 0);
  v22 = NtfsInitializeLocalIrpContext(0LL, (__int64)&v41);
  NtfsSetIrpContextVcb((__int64)&v41, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v41, v4);
  v42 |= 0x10000u;
  v32 = v45;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  memset(v31, 0, sizeof(v31));
  memset(v45, 0, 0x98uLL);
  memset(v40, 0, 0x98uLL);
  *((_QWORD *)&v31[2] + 1) = v40;
  v5 = v26;
  v40[0] = *(unsigned __int16 *)(v26 + 24);
  *(_QWORD *)&v40[1] = *(_QWORD *)(a2 + 56);
  v40[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v31[3]) )
  {
    if ( !*((_QWORD *)&v31[3] + 1)
      || !WORD3(v31[3])
      || LOWORD(v31[3]) >= 0x200u && LOWORD(v31[3]) - WORD3(v31[3]) >= 512 )
    {
      WORD1(v31[3]) = 512;
    }
    v30[1] = 25008;
    NtfsRepairLogAddMsg(
      v31,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds);
    WORD2(v31[3]) = WORD3(v31[3]);
  }
  if ( v22 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)&v41);
  if ( (v43 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v43 &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)&v41, a1, 0);
  v6 = *(_DWORD *)(a1 + 4);
  if ( (v6 & 0x8000823) != 1 )
  {
    if ( (v6 & 2) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3017495);
      v23 = -1073741790;
    }
    else if ( (v6 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 3017499);
      v23 = -1073741431;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3017503);
      v23 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v41, v23, 3017509);
    NtfsRaiseStatusInternal((__int64)&v41, v23, 0, 0, 3017509LL);
  }
  if ( (v6 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v41, -1073741662, 3017520);
    NtfsRaiseStatusInternal((__int64)&v41, -1073741662, 0, 0, 3017520LL);
  }
  if ( (*(_DWORD *)(a1 + 5612) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 16);
    if ( (v7 & 0x800) == 0 || v21 )
    {
      *(_DWORD *)(a2 + 16) = v7 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(&v41, a2, v31, 0LL);
    }
  }
  switch ( *(_WORD *)(v5 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)&v41, a2, (__int64)v31);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)&v41, a2, (__int64)v31);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)&v41, a2, (__int64)v31);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((__int64)&v41, a2, (__int64)v31);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)&v41, a2, (__int64)v31);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)&v41, a2, (__int64)v31);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(&v41, a2, v31, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)&v41, 0LL, 0, 0, 1);
  v40[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C0070540 + 1, 1u);
  if ( (BYTE12(v31[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v28,
      *(__int64 *)&v31[5],
      *((__int64 *)&v31[5] + 1),
      *(__int64 *)&v31[6],
      *((__int64 *)&v31[6] + 1));
    v9 = 1;
LABEL_58:
    v26 = 0LL;
    NtfsDecideCorruption((__int64)&v41, a1, v28, v9, 0x10000000, 0LL, 0);
    goto LABEL_59;
  }
  v10 = 0;
  if ( *(_WORD *)(v5 + 24) == 13 )
    v10 = (*(_DWORD *)(a2 + 112) & 0x4000) != 0;
  if ( !*(_QWORD *)(a2 + 112) && !*(_QWORD *)(a2 + 120) )
  {
    *(_QWORD *)(a2 + 112) = 2048LL;
    v10 = 1;
  }
  if ( v10 && (*(_BYTE *)(v26 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v28,
      *(__int64 *)&v31[5],
      *((__int64 *)&v31[5] + 1),
      *(__int64 *)&v31[6],
      *((__int64 *)&v31[6] + 1));
    v9 = 12;
    goto LABEL_58;
  }
LABEL_59:
  v11 = v21;
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v28[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v8) = 1;
    NtfsRepairRedirect(&v41, a2, v31, v8);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v31[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v31[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v31[3]) != WORD3(v31[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v40[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v31, 27293LL, L"!%I64x%ls", *(_QWORD *)&v40[1], p_Destination->Buffer);
    }
    v15 = NtfsRepairAllocateEventLogBuffer(&v29);
    NtfsRepairPrepareEventLogData((unsigned int)v31, v29, (_DWORD)v15, (unsigned int)v30, (__int64)v40);
    v16 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v40[4] & 2) == 0 )
      v16 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((unsigned int)&v41, (_DWORD)v16, (unsigned int)v40, (_DWORD)v15, v30[0]);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    v11 = v21;
  }
  if ( (WORD6(v31[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5612) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v11)
    && (v40[4] & 2) != 0 )
  {
    v17 = 0LL;
    NtfsRepairGetVolumeId((__int64)&v41, v44, 0, (__int64)&Source, v24);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v18 = Source.Length + p_Destination->Length;
      if ( v18 > 0xFFFF )
        v18 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x4846744Eu);
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v18;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( v24[0] )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2176));
  v42 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v41, 0LL);
  NtfsRepairCleanupChangeContext((__int64)v31);
}

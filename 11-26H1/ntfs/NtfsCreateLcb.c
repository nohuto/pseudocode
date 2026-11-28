/*
 * XREFs of NtfsCreateLcb @ 0x1401B49C0
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D3314 (NtfsReplaceLinkInDir.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFindExistingLcb @ 0x14001EB70 (NtfsFindExistingLcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r15
  char *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r15
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int16 v17; // r12
  __int64 v18; // rdx
  _QWORD *PoolWithTag; // rdx
  void *v20; // rcx
  __int64 v21; // rdx
  char v22; // cl
  _QWORD *v23; // r8
  _QWORD *v24; // r9
  PWSTR v25; // rcx
  __int64 v26; // rax
  bool v27; // r14
  _DWORD *v28; // rax
  _QWORD *v29; // r15
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // r15
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  char v35; // dl
  _DWORD *v36; // r9
  _QWORD *v37; // rcx
  int v38; // eax
  __int64 v39; // [rsp+90h] [rbp+8h]
  char v40; // [rsp+98h] [rbp+10h] BYREF

  v39 = a1;
  v9 = a1;
  v40 = 1;
  v10 = &v40;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *(_QWORD *)(v11 + 320);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 320);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v38 = *(_DWORD *)(a3 + 8), v38 != 5) && *(_DWORD *)(a1 + 88) != v38
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6248LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239811, (_DWORD)a4, (_DWORD *)(v11 + 8), v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222D43LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 0x222D43u);
          NtfsRaiseStatusInternal(
            v9,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            2239811LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v15 = *(_DWORD *)(a3 + 4);
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1144), *(_WORD *)(a3 + 1144)) )
    {
      if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1352), *(_WORD *)(a3 + 1352)) )
      {
        v16 = ExAllocateFromLookasideListEx(&NtfsLcbLookasideList);
        LOBYTE(v17) = 0;
      }
      else
      {
        LOBYTE(v17) = 17;
      }
    }
    else
    {
      LOBYTE(v17) = 17;
    }
    memset(v16, 0, 0xD4uLL);
    *v16 = 14157579;
    v18 = *(unsigned __int16 *)a4;
    if ( (unsigned __int8)v17 >= (unsigned __int16)((unsigned __int16)v18 >> 1) )
    {
      PoolWithTag = v16 + 36;
      *((_QWORD *)v16 + 24) = v16 + 36;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18 + 66, 0x7346744Eu);
      *((_QWORD *)v16 + 24) = PoolWithTag;
      v17 = *(_WORD *)a4 >> 1;
    }
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) = v13;
    v20 = (void *)(*((_QWORD *)v16 + 24) + 66LL);
    *((_QWORD *)v16 + 10) = v20;
    *((_WORD *)v16 + 36) = *(_WORD *)a4;
    *((_WORD *)v16 + 37) = 2 * (unsigned __int8)v17;
    memmove(v20, a4[1], *(unsigned __int16 *)a4);
    v22 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3;
    if ( v22 == 2 )
    {
      LOBYTE(v21) = 1;
      v28 = (_DWORD *)NtfsLookupLcbByFlags(a3, v21);
      if ( v28 )
      {
        v16[9] = v28[9];
        v16[10] = v28[10];
        v16[11] = v28[11];
      }
    }
    else if ( v22 == 1 )
    {
      v36 = 0LL;
      v37 = *(_QWORD **)(a3 + 48);
      while ( v37 != (_QWORD *)(a3 + 48) )
      {
        if ( (*((_DWORD *)v37 - 13) & 2) != 0 )
        {
          v37 = (_QWORD *)*v37;
        }
        else
        {
          if ( *(_BYTE *)(v37[17] + 65LL) == 2 )
          {
            v36 = v37 - 7;
            break;
          }
          v37 = (_QWORD *)*v37;
        }
      }
      if ( v36 )
      {
        v16[9] = v36[9];
        v16[10] = v36[10];
        v16[11] = v36[11];
      }
    }
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v29 = 0LL;
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        v30 = (_QWORD *)(a3 + 48);
        v31 = *(_QWORD **)(a3 + 48);
        if ( v31 != (_QWORD *)(a3 + 48) )
        {
          while ( 1 )
          {
            if ( v29 )
            {
              v32 = (_QWORD *)v29[7];
              if ( v32 == v30 )
                break;
              v31 = (_QWORD *)*v30;
            }
            else
            {
              v32 = v31;
            }
            v29 = v32 - 7;
            if ( (*((_DWORD *)v29 + 1) & 2) == 0 )
              goto LABEL_42;
          }
        }
        v29 = 0LL;
LABEL_42:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        if ( !v29 )
          break;
        if ( (*((_DWORD *)v29 + 1) & 2) == 0 )
        {
          if ( ((v35 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v35 != 2) || (*(_BYTE *)(v29[24] + 65LL) & 3) != 1)
            && (v35 != 1 || (*(_BYTE *)(v29[24] + 65LL) & 3) != 2)
            || a2 != v29[3] )
          {
            a6 = 0x17600222DDBLL;
            NtfsAttachCorruptionSimple(v39, 2u, 2, 2239963, 0);
            NtfsAttachRepairInfoPriv(v39, 0, 0LL, (_LIST_ENTRY *)0x17600222DDBLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v39, 0xC0000032, 0x222DDBu);
            NtfsRaiseStatusInternal(v39, 3221225522LL, 0LL, 0LL, 2239963LL);
          }
        }
      }
      *((_QWORD *)v16 + 17) = NtfsCreateScb(v39, a3, 160, &NtfsFileNameIndex, 1, 0LL, 0LL);
    }
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    v23 = v16 + 2;
    v24 = *(_QWORD **)(a2 + 648);
    if ( *v24 != a2 + 640 )
      goto LABEL_18;
    *v23 = a2 + 640;
    *((_QWORD *)v16 + 2) = v24;
    *v24 = v23;
    *(_QWORD *)(a2 + 648) = v23;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v33 = v16 + 14;
    v34 = *(_QWORD **)(a3 + 56);
    if ( *v34 != a3 + 48 )
LABEL_18:
      __fastfail(3u);
    *v33 = a3 + 48;
    *((_QWORD *)v16 + 8) = v34;
    *v34 = v33;
    *(_QWORD *)(a3 + 56) = v33;
    *((_QWORD *)v16 + 6) = a3;
    *((_QWORD *)v16 + 16) = v16 + 30;
    *((_QWORD *)v16 + 15) = v16 + 30;
    if ( !TxfSearchingForSystemRoot )
      goto LABEL_25;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) == 0 )
      goto LABEL_25;
    if ( !*(_QWORD *)(a2 + 664) )
      goto LABEL_25;
    v25 = RtlGetNtSystemRoot() + 2;
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    if ( *(unsigned __int16 *)(a2 + 656) == 2 * v26 )
      v27 = memcmp(v25, *(const void **)(a2 + 664), 2 * v26) == 0;
    else
LABEL_25:
      v27 = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x1800000) != 0 )
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( v27 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 8LL));
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) |= 0x800000u;
      TxfSearchingForSystemRoot = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 8LL));
    }
    return v16;
  }
  else
  {
    return 0LL;
  }
  return result;
}

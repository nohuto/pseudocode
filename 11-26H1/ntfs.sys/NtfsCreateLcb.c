/*
 * XREFs of NtfsCreateLcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsCheckFileForDelete
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsInitializeRepairLog
 *     NtfsMoveLinkToNewDir
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLinkInDir
 *     NtfsReplaceLinkInDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsWalkUpTree
 *     TxfDoAddRemoveNameWork
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateScb
 *     NtfsFindExistingLcb
 *     NtfsLookupLcbByFlags
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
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
  char v21; // cl
  _QWORD *v22; // r8
  _QWORD *v23; // r9
  PWSTR v24; // rcx
  __int64 v25; // rax
  bool v26; // r14
  _DWORD *v27; // rax
  _QWORD *v28; // r15
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // r15
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  char v34; // dl
  _DWORD *v35; // r9
  _QWORD *v36; // rcx
  int v37; // eax
  __int64 v38; // [rsp+90h] [rbp+8h]
  char v39; // [rsp+98h] [rbp+10h] BYREF

  v38 = a1;
  v9 = a1;
  v39 = 1;
  v10 = &v39;
  if ( a6 )
  {
    v10 = (char *)a6;
  }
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
          || (v37 = *(_DWORD *)(a3 + 8), v37 != 5) && *(_DWORD *)(a1 + 88) != v37
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6248LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 0x13700222D43LL, (__int64)a4, (_DWORD *)(v11 + 8), v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, 0x13700222D43LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 0x222D43u);
          }
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2239811LL);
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
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18 + 66, 'sFtN');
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
    v21 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3;
    if ( v21 == 2 )
    {
      v27 = NtfsLookupLcbByFlags(a3, 1);
      if ( v27 )
      {
        v16[9] = v27[9];
        v16[10] = v27[10];
        v16[11] = v27[11];
      }
    }
    else if ( v21 == 1 )
    {
      v35 = 0LL;
      v36 = *(_QWORD **)(a3 + 48);
      while ( v36 != (_QWORD *)(a3 + 48) )
      {
        if ( (*((_DWORD *)v36 - 13) & 2) != 0 )
        {
          v36 = (_QWORD *)*v36;
        }
        else
        {
          if ( *(_BYTE *)(v36[17] + 65LL) == 2 )
          {
            v35 = v36 - 7;
            break;
          }
          v36 = (_QWORD *)*v36;
        }
      }
      if ( v35 )
      {
        v16[9] = v35[9];
        v16[10] = v35[10];
        v16[11] = v35[11];
      }
    }
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v28 = 0LL;
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        v29 = (_QWORD *)(a3 + 48);
        v30 = *(_QWORD **)(a3 + 48);
        if ( v30 != (_QWORD *)(a3 + 48) )
        {
          while ( 1 )
          {
            if ( v28 )
            {
              v31 = (_QWORD *)v28[7];
              if ( v31 == v29 )
              {
                break;
              }
              v30 = (_QWORD *)*v29;
            }
            else
            {
              v31 = v30;
            }
            v28 = v31 - 7;
            if ( (*((_DWORD *)v28 + 1) & 2) == 0 )
            {
              goto LABEL_42;
            }
          }
        }
        v28 = 0LL;
LABEL_42:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        if ( !v28 )
        {
          break;
        }
        if ( (*((_DWORD *)v28 + 1) & 2) == 0 )
        {
          if ( ((v34 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v34 != 2) || (*(_BYTE *)(v28[24] + 65LL) & 3) != 1)
            && (v34 != 1 || (*(_BYTE *)(v28[24] + 65LL) & 3) != 2)
            || a2 != v28[3] )
          {
            a6 = 0x17600222DDBLL;
            NtfsAttachCorruptionSimple(v38, 2u, 2, 0x17600222DDBLL, 0);
            NtfsAttachRepairInfoPriv(v38, 0, 0LL, 0x17600222DDBLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v38, 0xC0000032, 0x222DDBu);
            }
            NtfsRaiseStatusInternal(v38, -1073741774, 0, 0, 2239963LL);
          }
        }
      }
      *((_QWORD *)v16 + 17) = NtfsCreateScb(v38, a3, 160, &NtfsFileNameIndex, 1, 0LL, 0LL);
    }
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    v22 = v16 + 2;
    v23 = *(_QWORD **)(a2 + 648);
    if ( *v23 != a2 + 640 )
    {
      goto LABEL_18;
    }
    *v22 = a2 + 640;
    *((_QWORD *)v16 + 2) = v23;
    *v23 = v22;
    *(_QWORD *)(a2 + 648) = v22;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v32 = v16 + 14;
    v33 = *(_QWORD **)(a3 + 56);
    if ( *v33 != a3 + 48 )
    {
LABEL_18:
      __fastfail(3u);
    }
    *v32 = a3 + 48;
    *((_QWORD *)v16 + 8) = v33;
    *v33 = v32;
    *(_QWORD *)(a3 + 56) = v32;
    *((_QWORD *)v16 + 6) = a3;
    *((_QWORD *)v16 + 16) = v16 + 30;
    *((_QWORD *)v16 + 15) = v16 + 30;
    if ( !TxfSearchingForSystemRoot )
    {
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) == 0 )
    {
      goto LABEL_25;
    }
    if ( !*(_QWORD *)(a2 + 664) )
    {
      goto LABEL_25;
    }
    v24 = RtlGetNtSystemRoot() + 2;
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v24[v25] );
    if ( *(unsigned __int16 *)(a2 + 656) == 2 * v25 )
    {
      v26 = memcmp(v24, *(const void **)(a2 + 664), 2 * v25) == 0;
    }
    else
    {
LABEL_25:
      v26 = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( v26 )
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

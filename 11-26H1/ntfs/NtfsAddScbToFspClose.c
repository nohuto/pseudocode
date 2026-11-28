/*
 * XREFs of NtfsAddScbToFspClose @ 0x140202250
 * Callers:
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsRemoveScb @ 0x14017CCB0 (NtfsRemoveScb.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rdx
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  char v24; // r15
  __int64 v25; // r14
  __int64 v26; // rbx
  _OWORD *v27; // rax
  _OWORD *v28; // rax
  _OWORD *v29; // r12
  __int64 v30; // rcx
  __int64 v31; // r9
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v40; // [rsp+20h] [rbp-88h]
  _OWORD v41[3]; // [rsp+30h] [rbp-78h] BYREF

  v5 = a5;
  memset(v41, 0, 24);
  if ( a5 || (v10 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList), (v5 = v10) != 0LL) )
  {
    memset(v5, 0, 0x58uLL);
    v5[1] = v5;
    *v5 = v5;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    v5[4] = a2;
    *((_BYTE *)v5 + 56) = 5;
    NtfsIncrementCloseCounts(v11, (__int64)a2, 1, 0);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
      v13 = a2 + 21;
      v14 = a2[21];
      if ( v14 != a2[23] + 64LL )
      {
        if ( *(__int64 **)(v14 + 8) != v13
          || (v15 = (__int64 **)a2[22], *v15 != v13)
          || (*v15 = (__int64 *)v14,
              *(_QWORD *)(v14 + 8) = v15,
              v16 = a2[23] + 64LL,
              v17 = *(__int64 ***)(a2[23] + 72LL),
              *v17 != (__int64 *)v16) )
        {
LABEL_8:
          __fastfail(3u);
        }
        *v13 = v16;
        a2[22] = v17;
        *v17 = v13;
        *(_QWORD *)(v16 + 8) = v13;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
    }
    if ( a1 && (v18 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)((char *)v41 + 8) = *v18;
      v20 = (char *)v41 + 8;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
      if ( ActivityIdThread )
      {
        v20 = (char *)v41 + 8;
        *(_OWORD *)((char *)v41 + 8) = *ActivityIdThread;
      }
      else
      {
        v20 = 0LL;
      }
    }
    v21 = IoSetActivityIdThread(v20);
    v23 = v5[4];
    v24 = 0;
    v25 = v21;
    memset((char *)&v41[1] + 8, 0, 24);
    v26 = *(_QWORD *)(v23 + 192);
    if ( a1 )
    {
      v27 = *(_OWORD **)(a1 + 120);
      if ( v27 )
      {
        v41[2] = *v27;
        *((_QWORD *)&v41[1] + 1) = &v41[2];
        v29 = &v41[2];
      }
      else
      {
        v28 = (_OWORD *)IoGetActivityIdThread(v22);
        if ( v28 )
        {
          v29 = &v41[2];
          v41[2] = *v28;
        }
        else
        {
          v29 = 0LL;
        }
        *((_QWORD *)&v41[1] + 1) = v29;
      }
      if ( v29 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v5 + 9));
        v5[8] = v5 + 9;
        IoTransferActivityId(v29, v5[8]);
      }
      else
      {
        v5[8] = 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v26 + 8456));
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v40) = 2;
        McTemplateK0pq_EtwWriteTransfer(v30, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(a1 + 120), v31, v40);
      }
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v26 + 8456));
    }
    if ( a3 )
    {
      v33 = *(_QWORD **)(v26 + 8448);
      if ( *v33 != v26 + 8440 )
        goto LABEL_8;
      *v5 = v26 + 8440;
      v5[1] = v33;
      *v33 = v5;
      *(_QWORD *)(v26 + 8448) = v5;
      v34 = *(_QWORD *)(v5[4] + 184LL);
      v35 = *(_QWORD *)(v34 + 272);
      if ( v35 )
      {
        v36 = *(_QWORD **)(v35 + 24);
        v37 = v5 + 2;
        v38 = v35 + 16;
        if ( *v36 != v38 )
          goto LABEL_8;
        *v37 = v38;
        v5[3] = v36;
        *v36 = v37;
        *(_QWORD *)(v38 + 8) = v37;
      }
      else
      {
        *(_QWORD *)(v34 + 272) = v5;
      }
      if ( ++*(_DWORD *)(v26 + 8428) > *(_DWORD *)(v26 + 8432) )
        *(_DWORD *)(v26 + 8432) = *(_DWORD *)(v26 + 8428);
      ++*(_DWORD *)(*(_QWORD *)(v5[4] + 184LL) + 268LL);
      if ( *(_DWORD *)(v26 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
      {
        *(_BYTE *)(v26 + 8418) = 1;
        if ( !*(_BYTE *)(v26 + 8416) )
        {
          *(_BYTE *)(v26 + 8416) = 1;
          v24 = 1;
        }
      }
    }
    else
    {
      v32 = *(_QWORD **)(v26 + 8408);
      if ( *v32 != v26 + 8400 )
        goto LABEL_8;
      *v5 = v26 + 8400;
      v5[1] = v32;
      *v32 = v5;
      *(_QWORD *)(v26 + 8408) = v5;
      if ( ++*(_DWORD *)(v26 + 8420) > *(_DWORD *)(v26 + 8424) )
        *(_DWORD *)(v26 + 8424) = *(_DWORD *)(v26 + 8420);
      if ( !*(_BYTE *)(v26 + 8416) )
      {
        *(_BYTE *)(v26 + 8416) = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v26 + 8456));
LABEL_30:
        _InterlockedIncrement((volatile signed __int32 *)(v26 + 284));
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v26 + 8368), CriticalWorkQueue);
LABEL_31:
        IoClearActivityIdThread(v25);
        LOBYTE(v10) = 1;
        return (char)v10;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v26 + 8456));
    if ( !v24 )
      goto LABEL_31;
    goto LABEL_30;
  }
  return (char)v10;
}

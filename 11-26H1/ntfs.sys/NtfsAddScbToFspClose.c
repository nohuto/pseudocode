/*
 * XREFs of NtfsAddScbToFspClose
 * Callers:
 *     NtfsCommonCreate
 *     NtfsGetReparsePointValue
 *     NtfsMoveLinkToNewDir
 *     NtfsNonCachedIo
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsIncrementCloseCounts
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 **v14; // rax
  __int64 v15; // rax
  __int64 **v16; // rdx
  _OWORD *v17; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v19; // rcx
  LPCGUID v20; // rax
  __int64 v21; // rbx
  char v22; // r15
  const GUID *v23; // r14
  __int64 v24; // rbx
  _OWORD *v25; // rax
  LPCGUID v26; // rax
  const GUID *v27; // r12
  __int64 v28; // rcx
  __int64 v29; // r9
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  __int64 v36; // rax
  __int64 v38; // [rsp+20h] [rbp-88h]
  _OWORD v39[3]; // [rsp+30h] [rbp-78h] BYREF

  v5 = a5;
  memset(v39, 0, 24);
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
      v12 = a2 + 21;
      v13 = a2[21];
      if ( v13 != a2[23] + 64LL )
      {
        if ( *(__int64 **)(v13 + 8) != v12
          || (v14 = (__int64 **)a2[22], *v14 != v12)
          || (*v14 = (__int64 *)v13,
              *(_QWORD *)(v13 + 8) = v14,
              v15 = a2[23] + 64LL,
              v16 = *(__int64 ***)(a2[23] + 72LL),
              *v16 != (__int64 *)v15) )
        {
LABEL_8:
          __fastfail(3u);
        }
        *v12 = v15;
        a2[22] = v16;
        *v16 = v12;
        *(_QWORD *)(v15 + 8) = v12;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
    }
    if ( a1 && (v17 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)((char *)v39 + 8) = *v17;
      v19 = (const GUID *)((char *)v39 + 8);
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v19 = (const GUID *)((char *)v39 + 8);
        *(GUID *)((char *)v39 + 8) = *ActivityIdThread;
      }
      else
      {
        v19 = 0LL;
      }
    }
    v20 = IoSetActivityIdThread(v19);
    v21 = v5[4];
    v22 = 0;
    v23 = v20;
    memset((char *)&v39[1] + 8, 0, 24);
    v24 = *(_QWORD *)(v21 + 192);
    if ( a1 )
    {
      v25 = *(_OWORD **)(a1 + 120);
      if ( v25 )
      {
        v39[2] = *v25;
        *((_QWORD *)&v39[1] + 1) = &v39[2];
        v27 = (const GUID *)&v39[2];
      }
      else
      {
        v26 = IoGetActivityIdThread();
        if ( v26 )
        {
          v27 = (const GUID *)&v39[2];
          v39[2] = *v26;
        }
        else
        {
          v27 = 0LL;
        }
        *((_QWORD *)&v39[1] + 1) = v27;
      }
      if ( v27 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v5 + 9));
        v5[8] = v5 + 9;
        IoTransferActivityId(v27, (LPCGUID)v5[8]);
      }
      else
      {
        v5[8] = 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v38) = 2;
        McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, *(const GUID **)(a1 + 120), v29, v38);
      }
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
    }
    if ( a3 )
    {
      v31 = *(_QWORD **)(v24 + 8448);
      if ( *v31 != v24 + 8440 )
      {
        goto LABEL_8;
      }
      *v5 = v24 + 8440;
      v5[1] = v31;
      *v31 = v5;
      *(_QWORD *)(v24 + 8448) = v5;
      v32 = *(_QWORD *)(v5[4] + 184LL);
      v33 = *(_QWORD *)(v32 + 272);
      if ( v33 )
      {
        v34 = *(_QWORD **)(v33 + 24);
        v35 = v5 + 2;
        v36 = v33 + 16;
        if ( *v34 != v36 )
        {
          goto LABEL_8;
        }
        *v35 = v36;
        v5[3] = v34;
        *v34 = v35;
        *(_QWORD *)(v36 + 8) = v35;
      }
      else
      {
        *(_QWORD *)(v32 + 272) = v5;
      }
      if ( ++*(_DWORD *)(v24 + 8428) > *(_DWORD *)(v24 + 8432) )
      {
        *(_DWORD *)(v24 + 8432) = *(_DWORD *)(v24 + 8428);
      }
      ++*(_DWORD *)(*(_QWORD *)(v5[4] + 184LL) + 268LL);
      if ( *(_DWORD *)(v24 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
      {
        *(_BYTE *)(v24 + 8418) = 1;
        if ( !*(_BYTE *)(v24 + 8416) )
        {
          *(_BYTE *)(v24 + 8416) = 1;
          v22 = 1;
        }
      }
    }
    else
    {
      v30 = *(_QWORD **)(v24 + 8408);
      if ( *v30 != v24 + 8400 )
      {
        goto LABEL_8;
      }
      *v5 = v24 + 8400;
      v5[1] = v30;
      *v30 = v5;
      *(_QWORD *)(v24 + 8408) = v5;
      if ( ++*(_DWORD *)(v24 + 8420) > *(_DWORD *)(v24 + 8424) )
      {
        *(_DWORD *)(v24 + 8424) = *(_DWORD *)(v24 + 8420);
      }
      if ( !*(_BYTE *)(v24 + 8416) )
      {
        *(_BYTE *)(v24 + 8416) = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
LABEL_30:
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 284));
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v24 + 8368), CriticalWorkQueue);
LABEL_31:
        IoClearActivityIdThread(v23);
        LOBYTE(v10) = 1;
        return (char)v10;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
    if ( !v22 )
    {
      goto LABEL_31;
    }
    goto LABEL_30;
  }
  return (char)v10;
}

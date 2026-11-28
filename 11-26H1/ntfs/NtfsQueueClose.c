/*
 * XREFs of NtfsQueueClose @ 0x140165C90
 * Callers:
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v6; // rbx
  _OWORD *v9; // rax
  _OWORD *ActivityIdThread; // rax
  _QWORD *v11; // rbp
  struct _FAST_MUTEX *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r9
  struct _FAST_MUTEX *v15; // rbp
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-58h]
  _QWORD v24[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  memset(v24, 0, sizeof(v24));
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 192);
  if ( a1 )
  {
    v9 = *(_OWORD **)(a1 + 120);
    if ( v9 )
    {
      *(_OWORD *)&v24[1] = *v9;
      v11 = &v24[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
      if ( ActivityIdThread )
      {
        v11 = &v24[1];
        *(_OWORD *)&v24[1] = *ActivityIdThread;
      }
      else
      {
        v11 = 0LL;
      }
    }
    if ( v11 )
    {
      EtwActivityIdControl(3u, (LPGUID)(a2 + 72));
      *(_QWORD *)(a2 + 64) = a2 + 72;
      IoTransferActivityId(v11, *(_QWORD *)(a2 + 64));
    }
    else
    {
      *(_QWORD *)(a2 + 64) = 0LL;
    }
    v12 = (struct _FAST_MUTEX *)(v6 + 8456);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
    v15 = (struct _FAST_MUTEX *)(v6 + 8456);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v23) = 2;
      McTemplateK0pq_EtwWriteTransfer(v13, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(a1 + 120), v14, v23);
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
    v12 = (struct _FAST_MUTEX *)(v6 + 8456);
    v15 = (struct _FAST_MUTEX *)(v6 + 8456);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
  }
  if ( a3 )
  {
    v17 = *(_QWORD **)(v6 + 8448);
    if ( *v17 == v6 + 8440 )
    {
      *(_QWORD *)a2 = v6 + 8440;
      *(_QWORD *)(a2 + 8) = v17;
      *v17 = a2;
      *(_QWORD *)(v6 + 8448) = a2;
      v18 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 184LL);
      v19 = *(_QWORD *)(v18 + 272);
      if ( !v19 )
      {
        *(_QWORD *)(v18 + 272) = a2;
LABEL_15:
        if ( ++*(_DWORD *)(v6 + 8428) > *(_DWORD *)(v6 + 8432) )
          *(_DWORD *)(v6 + 8432) = *(_DWORD *)(v6 + 8428);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 184LL) + 268LL);
        if ( *(_DWORD *)(v6 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
        {
          *(_BYTE *)(v6 + 8418) = 1;
          if ( !*(_BYTE *)(v6 + 8416) )
          {
            *(_BYTE *)(v6 + 8416) = 1;
            v4 = 1;
          }
        }
        goto LABEL_18;
      }
      v20 = *(_QWORD **)(v19 + 24);
      v21 = (_QWORD *)(a2 + 16);
      v22 = v19 + 16;
      if ( *v20 == v22 )
      {
        *v21 = v22;
        *(_QWORD *)(a2 + 24) = v20;
        *v20 = v21;
        *(_QWORD *)(v22 + 8) = v21;
        goto LABEL_15;
      }
    }
LABEL_11:
    __fastfail(3u);
  }
  v16 = *(_QWORD **)(v6 + 8408);
  if ( *v16 != v6 + 8400 )
    goto LABEL_11;
  *(_QWORD *)a2 = v6 + 8400;
  *(_QWORD *)(a2 + 8) = v16;
  *v16 = a2;
  *(_QWORD *)(v6 + 8408) = a2;
  if ( ++*(_DWORD *)(v6 + 8420) > *(_DWORD *)(v6 + 8424) )
    *(_DWORD *)(v6 + 8424) = *(_DWORD *)(v6 + 8420);
  if ( *(_BYTE *)(v6 + 8416) )
  {
LABEL_18:
    KeReleaseGuardedMutex(v12);
    if ( !v4 )
      return;
    goto LABEL_26;
  }
  *(_BYTE *)(v6 + 8416) = 1;
  KeReleaseGuardedMutex(v15);
LABEL_26:
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 284));
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 8368), CriticalWorkQueue);
}

/*
 * XREFs of ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 * Callers:
 *     VidSchFlushPresentReferencesAndDisableOverlays
 *     VidSchFlushQueuePackets
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiAbortMmIoFlipPacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@PEAU_VIDSCH_DEVICE@@I@Z
 *     VidSchiAcceptsIncomingWork
 *     VidSchiClearFlipDevice
 *     VidSchiFlushQueuePacket
 *     VidSchiSetFlipDevice
 *     VidSchiSubmitPresentHistoryToken
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchFlushQueuePacketsInternal(KSPIN_LOCK *a1, int a2, unsigned int a3, __int64 a4, char a5)
{
  __int64 j; // rsi
  PKSPIN_LOCK *v6; // rbx
  __int64 v7; // rdi
  int v8; // edx
  _KSPIN_LOCK_QUEUE *v9; // rcx
  KSPIN_LOCK *v10; // r13
  PKSPIN_LOCK *p_Lock; // r15
  int v12; // r14d
  PKSPIN_LOCK *v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  PKSPIN_LOCK v16; // rax
  PKSPIN_LOCK **v17; // rdx
  PKSPIN_LOCK **v18; // rax
  PKSPIN_LOCK *v19; // r14
  unsigned __int64 v20; // r12
  __int64 v21; // rbx
  char v22; // r13
  unsigned int v23; // r8d
  __int64 v24; // rdx
  _QWORD *v25; // r9
  _QWORD *v26; // r11
  int i; // r8d
  _QWORD *v28; // rdi
  _QWORD *v29; // rsi
  _QWORD *v30; // rdi
  _QWORD *v31; // r11
  _QWORD *v32; // r9
  KSPIN_LOCK *v33; // rcx
  PKSPIN_LOCK **v34; // rax
  _QWORD *v35; // rdi
  _QWORD *k; // r12
  PKSPIN_LOCK *v37; // rcx
  PKSPIN_LOCK **v38; // rcx
  PKSPIN_LOCK v39; // rcx
  PKSPIN_LOCK **v40; // rax
  __int64 v41; // rdx
  __int64 *m; // r14
  _QWORD *n; // rdi
  _QWORD *ii; // rsi
  struct _VIDSCH_GLOBAL *v45; // rcx
  PKSPIN_LOCK **v46; // [rsp+40h] [rbp-51h] BYREF
  PKSPIN_LOCK *v47; // [rsp+48h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE v48; // [rsp+50h] [rbp-41h] BYREF
  char v49; // [rsp+68h] [rbp-29h]
  int v50; // [rsp+6Ch] [rbp-25h]
  unsigned int v51; // [rsp+70h] [rbp-21h]
  PKSPIN_LOCK *v52; // [rsp+78h] [rbp-19h]
  PKSPIN_LOCK *v53; // [rsp+80h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF
  __int16 v55; // [rsp+A8h] [rbp+17h]
  struct _VIDSCH_GLOBAL *jj; // [rsp+F0h] [rbp+5Fh]
  int v58; // [rsp+100h] [rbp+6Fh]
  unsigned int v59; // [rsp+108h] [rbp+77h]

  j = 0xFFFFFFFFLL;
  LODWORD(v6) = a2;
  v7 = (__int64)a1;
  if ( a3 < *((_DWORD *)a1 + 12) )
  {
    j = a3;
  }
  v59 = j;
  if ( !VidSchiAcceptsIncomingWork((__int64)a1) )
  {
    return;
  }
  v10 = (KSPIN_LOCK *)&v9[126];
  p_Lock = &v9[22].Lock;
  v53 = &v9[22].Lock;
  if ( v8 != 1 )
  {
    LockHandle.LockQueue.Next = v9 + 126;
    v55 = 0;
    AcquireSpinLock::Acquire((Acquire *)&LockHandle);
    v20 = (unsigned __int64)*p_Lock;
    v48.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v7;
    v49 = 0;
    v50 = 2;
    *(_QWORD *)&v48.OldIrql = &v48.LockQueue.Lock;
    v48.LockQueue.Lock = (PKSPIN_LOCK)&v48.LockQueue.Lock;
    if ( (PKSPIN_LOCK *)v20 != p_Lock )
    {
      goto LABEL_59;
    }
LABEL_65:
    HwQueueStagingList::~HwQueueStagingList((_KEVENT **)&v48);
    AcquireSpinLock::Release((AcquireSpinLock *)&LockHandle);
    return;
  }
  v47 = (PKSPIN_LOCK *)&v46;
  v12 = 0;
  v46 = (PKSPIN_LOCK **)&v46;
  v58 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v9[126], &LockHandle);
  v13 = (PKSPIN_LOCK *)*p_Lock;
  v6 = p_Lock;
  if ( *p_Lock != (PKSPIN_LOCK)p_Lock )
  {
    do
    {
      _m_prefetchw(v13 - 10);
      v14 = (signed __int64)*(v13 - 10);
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v13 - 10, v14 + 1, v14);
        if ( v15 == v14 )
        {
          v58 = ++v12;
          goto LABEL_85;
        }
      }
      v16 = *v13;
      if ( (PKSPIN_LOCK *)(*v13)[1] != v13
        || (v17 = (PKSPIN_LOCK **)v13[1], *v17 != v13)
        || (*v17 = (PKSPIN_LOCK *)v16, v16[1] = (KSPIN_LOCK)v17, v18 = (PKSPIN_LOCK **)v47, *v47 != (PKSPIN_LOCK)&v46) )
      {
LABEL_13:
        __fastfail(3u);
      }
      v13[1] = (PKSPIN_LOCK)v47;
      *v13 = (PKSPIN_LOCK)&v46;
      *v18 = v13;
      v47 = v13;
LABEL_85:
      v13 = (PKSPIN_LOCK *)*v13;
    }
    while ( v13 != p_Lock );
    v6 = (PKSPIN_LOCK *)(v7 + 360);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v19 = (PKSPIN_LOCK *)*p_Lock;
  v20 = 0LL;
  if ( *p_Lock != (PKSPIN_LOCK)p_Lock )
  {
    do
    {
      v52 = v19;
      v21 = (__int64)(v19 - 14);
      v19 = (PKSPIN_LOCK *)*v19;
      v20 = (unsigned int)(v20 + 1);
      v22 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 2016), &LockHandle);
      v23 = *(_DWORD *)(v7 + 48);
      v24 = 0LL;
      j = v59;
      v51 = v20;
      while ( (unsigned int)v24 < v23 )
      {
        if ( (v59 == -1 || v59 == (_DWORD)v24) && *(_QWORD *)(*(_QWORD *)(v7 + 8 * v24 + 3448) + 16LL) == v21 )
        {
          v22 = 1;
          break;
        }
        v24 = (unsigned int)(v24 + 1);
      }
      v25 = *(_QWORD **)(v21 + 80);
      v26 = (_QWORD *)(v21 + 80);
      for ( i = v59; v25 != v26; v25 = (_QWORD *)*v25 )
      {
        v28 = v25 + 81;
        v29 = (_QWORD *)v25[81];
        if ( v29 != v25 + 81 )
        {
          do
          {
            VidSchiAbortMmIoFlipPacket((struct _VIDSCH_QUEUE_PACKET *)(v29 - 4), (struct _VIDSCH_DEVICE *)v21, i);
            v29 = (_QWORD *)*v29;
          }
          while ( v29 != v28 );
        }
        v30 = v25 + 83;
        j = v25[83];
        if ( (_QWORD *)j != v25 + 83 )
        {
          do
          {
            VidSchiAbortMmIoFlipPacket((struct _VIDSCH_QUEUE_PACKET *)(j - 32), (struct _VIDSCH_DEVICE *)v21, i);
            j = *(_QWORD *)j;
          }
          while ( (_QWORD *)j != v30 );
        }
      }
      v31 = *(_QWORD **)(v21 + 96);
      v32 = (_QWORD *)(v21 + 96);
      if ( v31 != (_QWORD *)(v21 + 96) )
      {
        do
        {
          v35 = (_QWORD *)v31[4];
          for ( j = (__int64)(v31 + 4); v35 != (_QWORD *)j; v35 = (_QWORD *)*v35 )
          {
            for ( k = (_QWORD *)v35[19]; k != v35 + 19; k = (_QWORD *)*k )
            {
              VidSchiAbortMmIoFlipPacket((struct _VIDSCH_QUEUE_PACKET *)(k - 4), (struct _VIDSCH_DEVICE *)v21, i);
            }
          }
          v31 = (_QWORD *)*v31;
        }
        while ( v31 != v32 );
        p_Lock = v53;
        v20 = v51;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = (__int64)a1;
      if ( v22 )
      {
        j = v59;
        if ( v59 == -1 )
        {
          VidSchiClearFlipDevice((struct _VIDSCH_GLOBAL *)a1, v21, 6, 0xFFFFFFFD, 0);
        }
        else
        {
          VidSchiSetFlipDevice((struct _VIDSCH_GLOBAL *)a1, v59, v21, 0, 6, 0, a5);
        }
      }
      v33 = (KSPIN_LOCK *)(*(_QWORD *)(v21 + 40) + 2016LL);
      memset(&v48, 0, sizeof(v48));
      KeAcquireInStackQueuedSpinLock(v33, &v48);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v39 = *v52;
        if ( (PKSPIN_LOCK *)(*v52)[1] != v52 )
        {
          goto LABEL_13;
        }
        v40 = (PKSPIN_LOCK **)v52[1];
        if ( *v40 != v52 )
        {
          goto LABEL_13;
        }
        *v40 = (PKSPIN_LOCK *)v39;
        v39[1] = (KSPIN_LOCK)v40;
        KeReleaseInStackQueuedSpinLock(&v48);
        ExFreePoolWithTag((PVOID)v21, 0);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&v48);
      }
    }
    while ( v19 != p_Lock );
    v10 = a1 + 252;
    v6 = (PKSPIN_LOCK *)(a1 + 45);
  }
  if ( (_DWORD)v20 != v58 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 2304LL, v58, (int)v20, v7);
    WdLogGlobalForLineNumber = 916;
    do
    {
LABEL_88:
      VidSchiFlushQueuePacket((struct HwQueueStagingList *)&v48, v41, (__int64)(v19 - 4), (int)v6);
      v19 = (PKSPIN_LOCK *)*v19;
    }
    while ( v19 != (PKSPIN_LOCK *)j );
    while ( 1 )
    {
      v7 = *(_QWORD *)v7;
      if ( (PKSPIN_LOCK *)v7 == p_Lock )
      {
        break;
      }
LABEL_60:
      for ( m = *(__int64 **)(v7 + 648); m != (__int64 *)(v7 + 648); m = (__int64 *)*m )
      {
        if ( !(_DWORD)v6 && (m[5] & 0x40080) != 0 && m[16] )
        {
          VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)&v48, m - 4, 0LL, 0LL, 0LL);
          m[16] = 0LL;
        }
      }
      j = v7 + 664;
      v19 = *(PKSPIN_LOCK **)(v7 + 664);
      if ( v19 != (PKSPIN_LOCK *)(v7 + 664) )
      {
        goto LABEL_88;
      }
    }
    while ( 1 )
    {
      for ( n = *(_QWORD **)(v20 - 16); n != (_QWORD *)(v20 - 16); n = (_QWORD *)*n )
      {
        for ( ii = (_QWORD *)n[4]; ii != n + 4; ii = (_QWORD *)*ii )
        {
          v45 = (struct _VIDSCH_GLOBAL *)ii[19];
          for ( jj = v45; v45 != (struct _VIDSCH_GLOBAL *)(ii + 19); jj = v45 )
          {
            v41 = (__int64)v45 - 32;
            v52 = (PKSPIN_LOCK *)((char *)v45 - 32);
            if ( !(_DWORD)v6 && (*(_DWORD *)(v41 + 72) & 0x40080) != 0 && *(_QWORD *)(v41 + 160) )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)&v48, (_QWORD *)v41, 0LL, 0LL, 0LL);
              v45 = jj;
              v52[20] = 0LL;
            }
            v45 = *(struct _VIDSCH_GLOBAL **)v45;
          }
        }
      }
      v20 = *(_QWORD *)v20;
      if ( (PKSPIN_LOCK *)v20 == v53 )
      {
        goto LABEL_65;
      }
LABEL_59:
      v7 = *(_QWORD *)(v20 - 32);
      p_Lock = (PKSPIN_LOCK *)(v20 - 32);
      if ( v7 != v20 - 32 )
      {
        goto LABEL_60;
      }
    }
  }
  KeAcquireInStackQueuedSpinLock(v10, &LockHandle);
  while ( 1 )
  {
    v34 = v46;
    if ( v46 == (PKSPIN_LOCK **)&v46 )
    {
      break;
    }
    if ( v46[1] != (PKSPIN_LOCK *)&v46 )
    {
      goto LABEL_13;
    }
    v37 = *v46;
    if ( (*v46)[1] != (PKSPIN_LOCK)v46 )
    {
      goto LABEL_13;
    }
    v46 = (PKSPIN_LOCK **)*v46;
    v37[1] = (PKSPIN_LOCK)&v46;
    v38 = (PKSPIN_LOCK **)v6[1];
    if ( *v38 != v6 )
    {
      goto LABEL_13;
    }
    *v34 = v6;
    v34[1] = (PKSPIN_LOCK *)v38;
    *v38 = (PKSPIN_LOCK *)v34;
    v6[1] = (PKSPIN_LOCK)v34;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

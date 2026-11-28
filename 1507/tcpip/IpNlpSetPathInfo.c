/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0065BE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00AC084 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00AC114 (IppAddBandwidthListenerUnderLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     WPP_SF_IIDD @ 0x1C015DD70 (WPP_SF_IIDD.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall IpNlpSetPathInfo(unsigned int *a1)
{
  __int64 v1; // rsi
  int v3; // r15d
  int v4; // r14d
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  int v7; // edi
  KIRQL v9; // al
  __int64 v10; // r9
  char v11; // bp
  KIRQL v12; // r13
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  char v15; // r11
  unsigned __int64 v16; // r10
  __int64 v17; // rbp
  __int64 v18; // r13
  KIRQL v19; // al
  __int64 v20; // r9
  char v21; // bp
  KIRQL v22; // r13
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  char v25; // r11
  unsigned __int64 v26; // r10
  __int64 v27; // rdi
  unsigned __int64 v28; // r12
  __int64 v29; // rbp
  unsigned int v30; // ebp
  KIRQL v31; // al
  int v32; // ecx
  KIRQL v33; // r13
  int v34; // ecx
  int v35; // ebp
  int v36; // ebp
  unsigned int v37; // r12d
  unsigned int v38; // r13d
  int v39; // edi
  _DWORD *v40; // rax
  bool v41; // zf
  _DWORD *v42; // rax
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rdx
  PVOID v47; // rax
  PVOID v48; // rax
  _DWORD *v49; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v51; // rdx
  __int64 *v52; // rcx
  __int64 v53; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+88h] [rbp-50h] BYREF
  char v58; // [rsp+E0h] [rbp+8h]
  char v59; // [rsp+E0h] [rbp+8h]
  KIRQL v60; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v61; // [rsp+E8h] [rbp+10h]
  __int64 v62; // [rsp+F0h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v3 = 0;
  v4 = 0;
  v62 = **(_QWORD **)(**(_QWORD **)a1 + 8LL);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( (a1[4] & 1) != 0 )
  {
    v30 = a1[5];
    v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 168));
    v32 = *(_DWORD *)(v1 + 184);
    v33 = v31;
    if ( (unsigned int)(v6 - v32) <= 0x3C && v32 )
    {
      v34 = *(_DWORD *)(v1 + 176);
      v35 = v30 - v34;
      *(_DWORD *)(v1 + 176) = v34 + (v35 >> 3);
      if ( v35 < 0 )
        v35 = -v35;
      v36 = *(_DWORD *)(v1 + 180) + (v35 >> 2) - (*(_DWORD *)(v1 + 180) >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 176) = v30;
      v36 = v30 >> 1;
    }
    *(_DWORD *)(v1 + 180) = v36;
    *(_DWORD *)(v1 + 184) = v6;
    if ( !(_DWORD)v6 )
      *(_DWORD *)(v1 + 184) = 1;
    *(_BYTE *)(v1 + 41) |= 8u;
    _InterlockedIncrement(&IppPathRttLocalityUpdateCount);
    if ( (unsigned int)IppPathRttLocalityUpdateCount >= 0x2710
      || (unsigned int)(v6 - IppPathRttLocalityUpdatedTick) > 0x2A300 )
    {
      if ( dword_1C01C2E80 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
        v51 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          v52 = *(__int64 **)(*(_QWORD *)v1 + 8LL);
          v53 = *v52;
          v51[2] = *v52;
          v51[1] = IppUpdateLocalityRttWorker;
          _InterlockedIncrement((volatile signed __int32 *)(v53 + 16));
          _InterlockedExchange(&IppPathRttLocalityUpdateCount, 0);
          _InterlockedExchange(&IppPathRttLocalityUpdatedTick, v6);
          NetioInsertWorkQueue(v52 + 30, v51);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 168), v33);
  }
  if ( (a1[4] & 0x20) != 0 )
  {
    v37 = a1[18];
    v38 = a1[19];
    v39 = 0;
    if ( __PAIR64__(v38, v37) == -1LL )
      goto LABEL_66;
    v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    if ( v37 == 1 )
    {
      v43 = *(_DWORD **)(v1 + 200);
      if ( v43 )
      {
        ++*v43;
      }
      else
      {
        v47 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 200) = v47;
        if ( !v47 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v60);
          v39 = -1073741801;
          goto LABEL_66;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
        *(_DWORD *)(v1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 200), 0, 0x28uLL);
        **(_DWORD **)(v1 + 200) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v37 )
    {
      v40 = *(_DWORD **)(v1 + 200);
      if ( v40 )
      {
        v41 = (*v40)-- == 1;
        if ( v41 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
          *(_QWORD *)(v1 + 200) = 0LL;
          v45 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v1 + 148) = (v45 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v45) >> 1)) >> 8;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive(v1);
        }
      }
    }
    if ( v38 == 1 )
    {
      v44 = *(_DWORD **)(v1 + 208);
      if ( v44 )
      {
        ++*v44;
      }
      else
      {
        v48 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 208) = v48;
        if ( !v48 )
        {
          v39 = -1073741801;
          if ( v37 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 200);
          }
          else if ( !v37 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 200);
          }
          goto LABEL_65;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
        *(_DWORD *)(v1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 208), 0, 0x28uLL);
        **(_DWORD **)(v1 + 208) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else
    {
      if ( v38 )
      {
LABEL_65:
        KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v60);
LABEL_66:
        a1[20] = v39;
        goto LABEL_3;
      }
      v42 = *(_DWORD **)(v1 + 208);
      if ( v42 )
      {
        v41 = (*v42)-- == 1;
        if ( v41 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 208), 0);
          *(_QWORD *)(v1 + 208) = 0LL;
          v46 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v1 + 148) = (v46 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v46) >> 1)) >> 8;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive(v1);
        }
      }
    }
    v39 = 0;
    goto LABEL_65;
  }
LABEL_3:
  v7 = -1073741637;
  if ( (a1[4] & 2) != 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    v10 = *(_QWORD *)(v1 + 200);
    v11 = 0;
    v12 = v9;
    if ( v10 )
    {
      if ( *((_QWORD *)a1 + 3) == 1LL )
      {
        *(_BYTE *)(v10 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_ffd762bc87b002af210616701fc146aa_Traceguids,
            *(_QWORD *)(v10 + 8));
        }
      }
      else
      {
        v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
        LOBYTE(v13) = (unsigned int)(v14 - *(_DWORD *)(v10 + 4)) > 4;
        v15 = *((_BYTE *)a1 + 40);
        v16 = *((_QWORD *)a1 + 3);
        *(_QWORD *)(v10 + 16) += (__int64)(*((_QWORD *)a1 + 4) - *(_QWORD *)(v10 + 16)) >> 3;
        if ( (_BYTE)v13 || *(_QWORD *)(v10 + 8) <= v16 )
        {
          *(_QWORD *)(v10 + 8) = v16;
          v11 = 1;
          *(_BYTE *)(v10 + 24) = v15;
        }
        else
        {
          v11 = 0;
        }
        if ( v11 )
        {
          *(_BYTE *)(v10 + 32) = 0;
          *(_DWORD *)(v10 + 4) = v14;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v14,
              *(_QWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 16),
              *(_BYTE *)(v10 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v10 + 32) == 0,
            *(_QWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 16),
            *(_BYTE *)(v10 + 24) != 0,
            *(_BYTE *)(v10 + 32) == 0);
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v12);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_ffd762bc87b002af210616701fc146aa_Traceguids, v1);
    }
    if ( v11 && !IppIsServerSKU )
    {
      v17 = *((_QWORD *)a1 + 4);
      v58 = *((_BYTE *)a1 + 40);
      v61 = *((_QWORD *)a1 + 3);
      v18 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 376), &LockHandle);
      while ( *(_DWORD *)(v18 + 384) )
        ;
      *(_QWORD *)(v18 + 944) += (v17 - *(_QWORD *)(v18 + 944)) >> 3;
      if ( *(_QWORD *)(v18 + 936) <= v61 )
      {
        *(_QWORD *)(v18 + 936) = v61;
        *(_BYTE *)(v18 + 952) = v58;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( (a1[4] & 4) != 0 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    v20 = *(_QWORD *)(v1 + 208);
    v21 = 0;
    v22 = v19;
    if ( v20 )
    {
      if ( *((_QWORD *)a1 + 6) == 1LL )
      {
        *(_BYTE *)(v20 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_ffd762bc87b002af210616701fc146aa_Traceguids,
            *(_QWORD *)(v20 + 8));
        }
      }
      else
      {
        v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v24 = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
        LOBYTE(v23) = (unsigned int)(v24 - *(_DWORD *)(v20 + 4)) > 4;
        v25 = *((_BYTE *)a1 + 64);
        v26 = *((_QWORD *)a1 + 6);
        *(_QWORD *)(v20 + 16) += (__int64)(*((_QWORD *)a1 + 7) - *(_QWORD *)(v20 + 16)) >> 3;
        if ( (_BYTE)v23 || *(_QWORD *)(v20 + 8) <= v26 )
        {
          *(_QWORD *)(v20 + 8) = v26;
          v21 = 1;
          *(_BYTE *)(v20 + 24) = v25;
        }
        else
        {
          v21 = 0;
        }
        if ( v21 )
        {
          *(_BYTE *)(v20 + 32) = 0;
          *(_DWORD *)(v20 + 4) = v24;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v24,
              *(_QWORD *)(v20 + 8),
              *(_QWORD *)(v20 + 16),
              *(_BYTE *)(v20 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v20 + 32) == 0,
            *(_QWORD *)(v20 + 8),
            *(_QWORD *)(v20 + 16),
            *(_BYTE *)(v20 + 24) != 0,
            *(_BYTE *)(v20 + 32) == 0);
        }
      }
      v7 = 0;
    }
    if ( v4 >= 0 )
      v4 = v7;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v22);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_ffd762bc87b002af210616701fc146aa_Traceguids, v1);
    }
    if ( v21 && !IppIsServerSKU )
    {
      v27 = *((_QWORD *)a1 + 7);
      v28 = *((_QWORD *)a1 + 6);
      v59 = *((_BYTE *)a1 + 64);
      v29 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + 376), &v55);
      while ( *(_DWORD *)(v29 + 384) )
        ;
      *(_QWORD *)(v29 + 920) += (v27 - *(_QWORD *)(v29 + 920)) >> 3;
      if ( *(_QWORD *)(v29 + 912) <= v28 )
      {
        *(_BYTE *)(v29 + 928) = v59;
        *(_QWORD *)(v29 + 912) = v28;
      }
      KeReleaseInStackQueuedSpinLock(&v55);
    }
  }
  if ( (a1[4] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v62 + 768), &v56);
    if ( *(int *)(v62 + 776) >= 0 )
    {
      v49 = (_DWORD *)(v62 + 832);
      do
      {
        while ( *v49 )
          ;
        ++v3;
        v49 += 16;
      }
      while ( v3 <= *(_DWORD *)(v62 + 776) );
    }
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 232) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v56);
  }
  if ( (a1[4] & 0x10) != 0 )
  {
    RtlAcquireScalableWriteLock(v62 + 768, &v57);
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 232) )
      *(_BYTE *)(v1 + 41) |= 1u;
    KeReleaseInStackQueuedSpinLock(&v57);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of PfpRpFileKeyUpdate
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PfLockExclusiveAcquire
 *     PfpRpRehashIfNeeded
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall PfpRpFileKeyUpdate(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  PVOID v4; // r12
  _EX_RUNDOWN_REF *v8; // r14
  unsigned __int64 v9; // rtt
  _QWORD *v10; // rbx
  unsigned int v11; // r13d
  unsigned int v12; // eax
  WCHAR *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  WCHAR *v16; // rbp
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rcx
  void *v24; // r13
  unsigned int v25; // ebp
  _QWORD *v27; // rdi
  __int64 v28; // r14
  unsigned __int64 v29; // r9
  _QWORD *i; // rdx
  _QWORD *v31; // rcx
  WCHAR v32; // ax
  _QWORD *Pool2; // [rsp+60h] [rbp+8h]
  PVOID P; // [rsp+68h] [rbp+10h] BYREF
  __int64 v35; // [rsp+78h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 152);
  v4 = 0LL;
  P = 0LL;
  if ( (v3 & 1) == 0 )
  {
    return 3221225600LL;
  }
  v8 = (_EX_RUNDOWN_REF *)(a1 + 136);
  v35 = *(_QWORD *)(a2 + 16);
  _m_prefetchw((const void *)(a1 + 136));
  v9 = *(_QWORD *)(a1 + 136) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 136), v9 + 2, v9)
    && !ExfAcquireRundownProtection(v8) )
  {
    return 3221225600LL;
  }
  v10 = 0LL;
  if ( !a3 )
  {
    PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 48));
    v28 = v35;
    v24 = 0LL;
LABEL_32:
    if ( *(_DWORD *)a1 )
    {
      v29 = v28 & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
      for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                         + 8
                         * ((37
                           * (37
                            * (37
                             * (37
                              * (37
                               * (37
                                * (37 * (unsigned __int8)v29
                                 + (unsigned __int8)((unsigned __int16)(v28 & (-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 8))
                                + (unsigned __int8)(((unsigned int)v28 & (-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 16))
                               + (((unsigned int)v28 & (-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 24))
                              + BYTE4(v29))
                             + BYTE5(v29))
                            + BYTE6(v29))
                           + HIBYTE(v29)
                           - 877075889) & ((*(_DWORD *)(a1 + 4) >> 5) - 1))); ; i = (_QWORD *)*i )
      {
        v31 = (_QWORD *)*i;
        if ( (*i & 1) != 0 )
        {
          break;
        }
        if ( ((-1LL << (*(_DWORD *)(a1 + 4) & 0x1F)) & v31[1]) == v29 )
        {
          *i = *v31;
          --*(_DWORD *)a1;
          *v31 |= 0x8000000000000002uLL;
          if ( !v31 )
          {
            break;
          }
          if ( *(_QWORD **)(a1 + 16) == v31 )
          {
            *(_QWORD *)(a1 + 16) = a1 + 24;
          }
          *v31 = v10;
          v10 = v31;
          goto LABEL_32;
        }
      }
    }
    v8 = (_EX_RUNDOWN_REF *)(a1 + 136);
    goto LABEL_20;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'KFfP');
  if ( Pool2 )
  {
    v11 = 0;
    v12 = 2 * (*(_DWORD *)(a1 + 4) >> 5);
    if ( *(_DWORD *)a1 >= v12 )
    {
      v11 = 2 * (*(_DWORD *)(a1 + 4) >> 5);
      if ( !v12 )
      {
        v11 = 64;
      }
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v11, 'HFfP');
      if ( !v4 )
      {
        v11 = 0;
      }
    }
    v13 = *(WCHAR **)(a2 + 24);
    v14 = *(unsigned __int16 *)(a2 + 34);
    v15 = 314159LL;
    P = v4;
    v16 = &v13[v14];
    if ( v13 < v16 )
    {
      do
      {
        v32 = RtlUpcaseUnicodeChar(*v13++);
        v15 = HIBYTE(v32) + 37 * ((unsigned __int8)v32 + 37 * v15);
      }
      while ( v13 < v16 );
      if ( !v15 )
      {
        v25 = -1073741747;
        ExReleaseRundownProtection_0(v8);
        v24 = Pool2;
LABEL_24:
        ExFreePoolWithTag(v24, 0);
LABEL_25:
        if ( v10 )
        {
          do
          {
            v27 = (_QWORD *)*v10;
            ExFreePoolWithTag(v10, 0);
            v10 = v27;
          }
          while ( v27 );
        }
        goto LABEL_26;
      }
    }
    PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 48));
    v17 = *(_DWORD *)(a1 + 4);
    v18 = v35;
    if ( v17 >= 0x20 )
    {
      v19 = v35 & (-1LL << (v17 & 0x1F));
      v20 = *(_QWORD *)(a1 + 8)
          + 8
          * ((37
            * (37
             * (37
              * (37
               * (37
                * (37
                 * (37 * (unsigned __int8)v19 + (unsigned __int8)((unsigned __int16)(v35 & (-1 << (v17 & 0x1F))) >> 8))
                 + BYTE2(v19))
                + (((unsigned int)v35 & (-1 << (v17 & 0x1F))) >> 24))
               + BYTE4(v19))
              + BYTE5(v19))
             + BYTE6(v19))
            + HIBYTE(v19)
            - 877075889) & ((v17 >> 5) - 1));
      while ( 1 )
      {
        v20 = *(_QWORD *)v20;
        if ( (v20 & 1) != 0 )
        {
          break;
        }
        if ( v19 == ((-1LL << (v17 & 0x1F)) & *(_QWORD *)(v20 + 8)) )
        {
          if ( !v20 )
          {
            break;
          }
          v24 = Pool2;
          *(_QWORD *)(v20 + 16) = v15;
          goto LABEL_20;
        }
      }
    }
    *Pool2 = 0LL;
    Pool2[1] = v18;
    Pool2[2] = v15;
    if ( !PfpRpRehashIfNeeded(a1, &P, v11) )
    {
      v24 = Pool2;
      v25 = -1073741670;
      v4 = P;
LABEL_21:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 48), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 48));
      }
      KeAbPostRelease(a1 + 48);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ExReleaseRundownProtection_0(v8);
      if ( !v24 )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    v21 = Pool2[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    v22 = (37
         * (37
          * (37
           * (37
            * (37
             * (37
              * (37 * (unsigned __int8)v21
               + (unsigned __int8)((unsigned __int16)(Pool2[1] & (-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 8))
              + (unsigned __int8)(((_DWORD)Pool2[1] & (unsigned int)(-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 16))
             + (((_DWORD)Pool2[1] & (unsigned int)(-1 << (*(_DWORD *)(a1 + 4) & 0x1F))) >> 24))
            + BYTE4(v21))
           + BYTE5(v21))
          + BYTE6(v21))
         + HIBYTE(v21)
         - 877075889) & ((*(_DWORD *)(a1 + 4) >> 5) - 1);
    v23 = *(_QWORD *)(a1 + 8);
    *Pool2 = *(_QWORD *)(v23 + 8 * v22);
    *(_QWORD *)(v23 + 8 * v22) = Pool2;
    v4 = P;
    ++*(_DWORD *)a1;
    v24 = 0LL;
LABEL_20:
    v25 = 0;
    goto LABEL_21;
  }
  v25 = -1073741670;
  ExReleaseRundownProtection_0(v8);
LABEL_26:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return v25;
}

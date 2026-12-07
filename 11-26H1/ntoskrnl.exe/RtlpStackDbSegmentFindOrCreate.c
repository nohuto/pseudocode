/*
 * XREFs of RtlpStackDbSegmentFindOrCreate
 * Callers:
 *     RtlpStackDbEntryCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memmove
 *     RtlpStackDbRefCountIncrement
 *     RtlpStackDbSegmentComparitor
 *     RtlULongLongToULong
 */

__int64 __fastcall RtlpStackDbSegmentFindOrCreate(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rsi
  unsigned __int8 *v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v15; // r14
  __int64 v16; // rbx
  unsigned int v17; // r13d
  __int64 v18; // rbx
  unsigned int v19; // r8d
  __int64 v20; // r15
  __int64 v21; // r12
  BOOL v22; // eax
  __int64 v23; // rdi
  const void **v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // r15
  struct _KTHREAD *v27; // rax
  AutoBoost *v28; // rax
  AutoBoost *v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rbx
  unsigned int v32; // r12d
  __int64 v33; // r13
  __int64 v34; // rcx
  BOOL v35; // eax
  bool v36; // zf
  __int64 v37; // rbx
  __int64 v38; // r12
  char *v39; // r8
  int i; // ecx
  unsigned __int64 v41; // rcx
  unsigned int v42; // ecx
  int v43; // r15d
  __int64 v44; // r10
  __int64 v45; // rdi
  __int64 v46; // r14
  _QWORD *v47; // r9
  unsigned int v48; // ecx
  __int64 v49; // rcx
  unsigned int v50; // r8d
  __int64 v51; // rax
  __int64 v52; // rcx
  _QWORD *v54; // [rsp+30h] [rbp-18h]
  const void **pulResult; // [rsp+98h] [rbp+50h] BYREF
  __int64 v57; // [rsp+A0h] [rbp+58h]
  __int64 v58; // [rsp+A8h] [rbp+60h]

  pulResult = (const void **)a2;
  v2 = a1;
  v3 = (unsigned __int8 *)*((_QWORD *)a2 + 1);
  v4 = 314159LL;
  v5 = 8LL * *a2;
  if ( (unsigned __int64)v5 >= 8 )
  {
    do
    {
      v5 -= 8LL;
      v6 = v3[6] + 37 * (v3[5] + 37 * (v3[4] + 37 * (v3[3] + 37 * (v3[2] + 37 * (v3[1] + 37 * (*v3 + 37 * v4))))));
      v7 = v3[7];
      v3 += 8;
      v4 = v7 + 37 * v6;
    }
    while ( v5 >= 8 );
  }
  v8 = v5 - 1;
  if ( !v8 )
  {
    goto LABEL_16;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_15:
    v4 = *v3++ + 37 * v4;
LABEL_16:
    v4 = *v3 + 37 * v4;
    goto LABEL_17;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_14:
    v4 = *v3++ + 37 * v4;
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_13:
    v4 = *v3++ + 37 * v4;
    goto LABEL_14;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_12:
    v4 = *v3++ + 37 * v4;
    goto LABEL_13;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_11:
    v4 = *v3++ + 37 * v4;
    goto LABEL_12;
  }
  if ( v13 == 1 )
  {
    v4 = *v3++ + 37 * v4;
    goto LABEL_11;
  }
LABEL_17:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v15 = (volatile signed __int64 *)(v2 + 40);
  v16 = KeAbPreAcquire((struct _KTHREAD *)(v2 + 40), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 40), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2 + 40, 0LL, v16, v2 + 40);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v16 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v16 + 10) = 1;
    }
  }
  v17 = *(_DWORD *)(v2 + 4);
  v18 = 0LL;
  v19 = v17 >> 5;
  v20 = -1LL << (*(_BYTE *)(v2 + 4) & 0x1F);
  LODWORD(v57) = v17 >> 5;
  v21 = v4 & v20;
LABEL_24:
  if ( v18 )
  {
    goto LABEL_27;
  }
  if ( v17 >= 0x20 )
  {
    v18 = *(_QWORD *)(v2 + 8)
        + 8LL
        * ((v19 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v21 + BYTE1(v21)) + BYTE2(v21)) + BYTE3(v21))
                         + BYTE4(v21))
                        + BYTE5(v21))
                       + BYTE6(v21))
                      + HIBYTE(v21)
                      - 877075889));
LABEL_27:
    while ( 1 )
    {
      v18 = *(_QWORD *)v18;
      if ( (v18 & 1) != 0 )
      {
        break;
      }
      if ( v21 == (v20 & *(_QWORD *)(v18 + 8)) )
      {
        if ( !v18 )
        {
          break;
        }
        v22 = RtlpStackDbSegmentComparitor(v18, pulResult);
        v19 = v57;
        if ( v22 )
        {
          v23 = v18 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v18 + 16)) != 0);
          if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v2 + 40);
          }
          KeAbPostRelease(v2 + 40);
          KeLeaveGuardedRegion();
          return v23;
        }
        goto LABEL_24;
      }
    }
  }
  if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2 + 40);
  }
  KeAbPostRelease(v2 + 40);
  KeLeaveGuardedRegion();
  v24 = pulResult;
  v25 = guard_dispatch_icall_no_overrides((unsigned int)(8 * *(_DWORD *)pulResult + 24), *(_QWORD *)(v2 + 64));
  v54 = (_QWORD *)v25;
  v26 = (_QWORD *)v25;
  if ( !v25 )
  {
    return 0LL;
  }
  *(_OWORD *)v25 = 0LL;
  *(_QWORD *)(v25 + 16) = 0LL;
  *(_QWORD *)(v25 + 16) = 1LL;
  *(_BYTE *)(v25 + 23) = *(_BYTE *)v24;
  *(_QWORD *)(v25 + 8) = v4;
  memmove((void *)(v25 + 24), v24[1], 8LL * *(unsigned int *)v24);
  v27 = KeGetCurrentThread();
  --v27->SpecialApcDisable;
  v28 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 + 40), 0LL);
  v29 = v28;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 40), v28, (struct _KTHREAD *)(v2 + 40));
  }
  if ( v29 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v29 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v29 + 10) = 1;
    }
  }
  v30 = *(_DWORD *)(v2 + 4);
  v31 = 0LL;
  v32 = v30 >> 5;
  v33 = -1LL << (v30 & 0x1F);
  v34 = v4 & v33;
  v58 = v4 & v33;
LABEL_45:
  if ( v31 )
  {
    goto LABEL_48;
  }
  if ( v30 >= 0x20 )
  {
    v31 = *(_QWORD *)(v2 + 8)
        + 8LL
        * ((v32 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v34 + BYTE1(v34)) + BYTE2(v34)) + BYTE3(v34))
                         + BYTE4(v34))
                        + BYTE5(v34))
                       + BYTE6(v34))
                      + HIBYTE(v34)
                      - 877075889));
    v34 = v58;
LABEL_48:
    while ( 1 )
    {
      v31 = *(_QWORD *)v31;
      if ( (v31 & 1) != 0 )
      {
        break;
      }
      if ( v34 == (v33 & *(_QWORD *)(v31 + 8)) )
      {
        if ( !v31 )
        {
          break;
        }
        v35 = RtlpStackDbSegmentComparitor(v31, pulResult);
        v34 = v58;
        v36 = !v35;
        v30 = *(_DWORD *)(v2 + 4);
        if ( !v36 )
        {
          v23 = v31 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v31 + 16)) != 0);
          goto LABEL_78;
        }
        goto LABEL_45;
      }
    }
  }
  LODWORD(pulResult) = 0;
  if ( *(_DWORD *)v2 >= 2 * v32 && RtlULongLongToULong(2LL * v32, (ULONG *)&pulResult) >= 0 )
  {
    v37 = (unsigned int)pulResult;
    v38 = *(_QWORD *)(v2 + 64);
    if ( (unsigned int)pulResult < 4 )
    {
      v37 = 4LL;
    }
    v39 = (char *)guard_dispatch_icall_no_overrides(8LL * (unsigned int)v37, *(_QWORD *)(v2 + 64));
    if ( v39 )
    {
      if ( (((_DWORD)v37 - 1) & (unsigned int)v37) != 0 )
      {
        for ( i = -1; (_DWORD)v37; LODWORD(v37) = (unsigned int)v37 >> 1 )
        {
          ++i;
        }
        v37 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)v37 > 0x4000000 )
      {
        v37 = 0x4000000LL;
      }
      v41 = (unsigned int)v37;
      LODWORD(pulResult) = v37;
      if ( v39 > &v39[8 * v37] )
      {
        v41 = 0LL;
      }
      if ( v41 )
      {
        memset64(v39, v2 | 1, v41);
      }
      v42 = *(_DWORD *)(v2 + 4);
      if ( v42 >> 5 )
      {
        v43 = v37 - 1;
        v44 = -1LL << (v42 & 0x1F);
        v45 = 0LL;
        do
        {
          v46 = *(_QWORD *)(v2 + 8);
          while ( 1 )
          {
            v47 = *(_QWORD **)(v46 + 8 * v45);
            if ( ((unsigned __int8)v47 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v46 + 8 * v45) = *v47;
            v57 = v44 & v47[1];
            v48 = v43 & (37
                       * (37
                        * (37
                         * (37 * (37 * (37 * (37 * (unsigned __int8)v57 + BYTE1(v57)) + BYTE2(v57)) + BYTE3(v57))
                          + BYTE4(v57))
                         + BYTE5(v57))
                        + BYTE6(v57))
                       + HIBYTE(v57)
                       - 877075889);
            *v47 = *(_QWORD *)&v39[8 * v48];
            *(_QWORD *)&v39[8 * v48] = v47;
          }
          v2 = a1;
          v45 = (unsigned int)(v45 + 1);
          LODWORD(v37) = (_DWORD)pulResult;
        }
        while ( (unsigned int)v45 < *(_DWORD *)(a1 + 4) >> 5 );
        v26 = v54;
        v15 = (volatile signed __int64 *)(a1 + 40);
      }
      v49 = *(_QWORD *)(v2 + 8);
      *(_QWORD *)(v2 + 8) = v39;
      *(_DWORD *)(v2 + 4) = (32 * v37) | *(_DWORD *)(v2 + 4) & 0x1F;
      if ( v49 )
      {
        guard_dispatch_icall_no_overrides(v49, v38);
      }
    }
    else if ( *(_DWORD *)(v2 + 4) < 0x20u )
    {
      v23 = 0LL;
      goto LABEL_78;
    }
  }
  v50 = *(_DWORD *)(v2 + 4);
  pulResult = (const void **)(v26[1] & (-1LL << (v50 & 0x1F)));
  v23 = (__int64)v26;
  v51 = (37
       * (37
        * (37
         * (37
          * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult)) + BYTE3(pulResult))
          + BYTE4(pulResult))
         + BYTE5(pulResult))
        + BYTE6(pulResult))
       + HIBYTE(pulResult)
       - 877075889) & ((v50 >> 5) - 1);
  v52 = *(_QWORD *)(v2 + 8);
  *v26 = *(_QWORD *)(v52 + 8 * v51);
  *(_QWORD *)(v52 + 8LL * (unsigned int)v51) = v26;
  ++*(_DWORD *)v2;
  v26 = 0LL;
LABEL_78:
  if ( (_InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v15);
  }
  KeAbPostRelease((ULONG_PTR)v15);
  KeLeaveGuardedRegion();
  if ( v26 )
  {
    guard_dispatch_icall_no_overrides((__int64)v26, *(_QWORD *)(v2 + 64));
  }
  return v23;
}

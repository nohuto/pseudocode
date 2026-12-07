/*
 * XREFs of RtlStackDbStackAdd
 * Callers:
 *     ObpPushRefDerefInfoNoLock
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     RtlpStackDbEntryCleanup
 *     RtlpStackDbEntryCreate
 *     RtlpStackDbEntryIsEqual
 *     RtlpStackDbRefCountIncrement
 *     RtlULongLongToULong
 */

_QWORD *__fastcall RtlStackDbStackAdd(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int8 *v3; // r9
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 v16; // rdi
  _QWORD *v18; // r13
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  volatile unsigned __int8 *v21; // rdx
  signed __int8 v22; // cf
  AutoBoost *v23; // rbx
  unsigned int v24; // r12d
  __int64 v25; // rbx
  __int64 v26; // r14
  __int64 v27; // r15
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // r14
  __int64 v37; // rbx
  char *v38; // r8
  char i; // cl
  unsigned __int64 v40; // rcx
  char v41; // cl
  int v42; // r13d
  __int64 v43; // rdi
  __int64 v44; // r10
  __int64 v45; // r14
  _QWORD *v46; // r9
  __int64 v47; // rdi
  __int64 v48; // [rsp+30h] [rbp-20h]
  __int64 v49; // [rsp+38h] [rbp-18h]
  _QWORD v50[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 pulResult; // [rsp+90h] [rbp+40h] BYREF
  __int64 v52; // [rsp+A8h] [rbp+58h]

  pulResult = a1;
  v3 = a2;
  HIDWORD(v50[0]) = 0;
  if ( !a3 || !a2 )
  {
    return 0LL;
  }
  v4 = 314159LL;
  LODWORD(v50[0]) = a3;
  v50[1] = a2;
  v5 = 8LL * a3;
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
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v28 = v9 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 != 1 )
              {
                goto LABEL_9;
              }
              v4 = *v3++ + 37 * v4;
            }
            v4 = *v3++ + 37 * v4;
          }
          v4 = *v3++ + 37 * v4;
        }
        v4 = *v3++ + 37 * v4;
      }
      v4 = *v3++ + 37 * v4;
    }
    v4 = *v3++ + 37 * v4;
  }
  v4 = *v3 + 37 * v4;
LABEL_9:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v11 = KeAbPreAcquire((struct _KTHREAD *)&qword_140F14700, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F14700, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140F14700, 0LL, v11, &qword_140F14700);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v11 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v11 + 10) = 1;
    }
  }
  v12 = HIDWORD(qword_140F146F0);
  v13 = 0LL;
  v14 = -1LL << (BYTE4(qword_140F146F0) & 0x1F);
  v15 = v4 & v14;
LABEL_15:
  if ( v13 )
  {
    goto LABEL_18;
  }
  if ( v12 >= 0x20 )
  {
    v13 = qword_140F146F8
        + 8LL
        * (((v12 >> 5) - 1) & (37
                             * (37
                              * (37
                               * (37 * (37 * (37 * (37 * (unsigned __int8)v15 + BYTE1(v15)) + BYTE2(v15)) + BYTE3(v15))
                                + BYTE4(v15))
                               + BYTE5(v15))
                              + BYTE6(v15))
                             + HIBYTE(v15)
                             - 877075889));
LABEL_18:
    while ( 1 )
    {
      v13 = *(_QWORD *)v13;
      if ( (v13 & 1) != 0 )
      {
        break;
      }
      if ( v15 == (v14 & *(_QWORD *)(v13 + 8)) )
      {
        if ( !v13 )
        {
          break;
        }
        if ( (unsigned int)RtlpStackDbEntryIsEqual(v13, (__int64)v50) )
        {
          v16 = v13 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v13 + 16)) != 0);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F14700, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(&qword_140F14700);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140F14700);
          KeLeaveGuardedRegion();
          return (_QWORD *)v16;
        }
        goto LABEL_15;
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F14700, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140F14700);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F14700);
  KeLeaveGuardedRegion();
  v48 = RtlpStackDbEntryCreate((__int64)&ObpStackDbContext, (__int64)v50, v4);
  v18 = (_QWORD *)v48;
  if ( !v48 )
  {
    return 0LL;
  }
  v19 = KeGetCurrentThread();
  --v19->SpecialApcDisable;
  v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F14700, 0LL);
  v22 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F14700, 0LL);
  v23 = v20;
  if ( v22 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F14700, v20, (struct _KTHREAD *)&qword_140F14700);
  }
  if ( v23 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v21) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v23 + 33), v21, 1);
    }
    else
    {
      *((_BYTE *)v23 + 10) = 1;
    }
  }
  v24 = HIDWORD(qword_140F146F0);
  v25 = 0LL;
  v26 = -1LL << (BYTE4(qword_140F146F0) & 0x1F);
  v27 = v4 & v26;
LABEL_35:
  if ( v25 )
  {
    goto LABEL_38;
  }
  if ( v24 >= 0x20 )
  {
    v25 = qword_140F146F8
        + 8LL
        * (((v24 >> 5) - 1) & (37
                             * (37
                              * (37
                               * (37 * (37 * (37 * (37 * (unsigned __int8)v27 + BYTE1(v27)) + BYTE2(v27)) + BYTE3(v27))
                                + BYTE4(v27))
                               + BYTE5(v27))
                              + BYTE6(v27))
                             + HIBYTE(v27)
                             - 877075889));
LABEL_38:
    while ( 1 )
    {
      v25 = *(_QWORD *)v25;
      if ( (v25 & 1) != 0 )
      {
        break;
      }
      if ( v27 == (v26 & *(_QWORD *)(v25 + 8)) )
      {
        if ( !v25 )
        {
          break;
        }
        if ( (unsigned int)RtlpStackDbEntryIsEqual(v25, (__int64)v50) )
        {
          v16 = v25 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v25 + 16)) != 0);
          goto LABEL_43;
        }
        goto LABEL_35;
      }
    }
  }
  v32 = HIDWORD(qword_140F146F0) >> 5;
  LODWORD(pulResult) = 0;
  if ( (unsigned int)qword_140F146F0 < 2 * (int)v32 || RtlULongLongToULong(2 * v32, (ULONG *)&pulResult) < 0 )
  {
    goto LABEL_58;
  }
  v36 = qword_140F14720;
  v37 = (unsigned int)pulResult;
  v49 = qword_140F14720;
  if ( (unsigned int)pulResult < 4 )
  {
    v37 = 4LL;
  }
  v50[0] = qword_140F14718;
  v38 = (char *)guard_dispatch_icall_no_overrides(8LL * (unsigned int)v37, qword_140F14720);
  if ( v38 )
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
    v40 = (unsigned int)v37;
    LODWORD(pulResult) = v37;
    if ( v38 > &v38[8 * v37] )
    {
      v40 = 0LL;
    }
    if ( v40 )
    {
      memset64(v38, (unsigned __int64)&qword_140F146F0 + 1, v40);
    }
    v41 = BYTE4(qword_140F146F0);
    if ( HIDWORD(qword_140F146F0) >> 5 )
    {
      v42 = v37 - 1;
      v43 = 0LL;
      v44 = -1LL << (BYTE4(qword_140F146F0) & 0x1F);
      do
      {
        v45 = qword_140F146F8;
        while ( 1 )
        {
          v46 = *(_QWORD **)(v45 + 8 * v43);
          if ( ((unsigned __int8)v46 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v45 + 8 * v43) = *v46;
          v52 = v44 & v46[1];
          v35 = v42 & (37
                     * (37
                      * (37
                       * (37 * (37 * (37 * (37 * (unsigned __int8)v52 + BYTE1(v52)) + BYTE2(v52)) + BYTE3(v52))
                        + BYTE4(v52))
                       + BYTE5(v52))
                      + BYTE6(v52))
                     + HIBYTE(v52)
                     - 877075889);
          *v46 = *(_QWORD *)&v38[8 * v35];
          *(_QWORD *)&v38[8 * v35] = v46;
        }
        v41 = BYTE4(qword_140F146F0);
        v43 = (unsigned int)(v43 + 1);
        LODWORD(v37) = pulResult;
      }
      while ( (unsigned int)v43 < HIDWORD(qword_140F146F0) >> 5 );
      v18 = (_QWORD *)v48;
      v36 = v49;
    }
    v47 = qword_140F146F8;
    qword_140F146F8 = (__int64)v38;
    HIDWORD(qword_140F146F0) = v41 & 0x1F | (32 * v37);
    if ( v47 )
    {
      guard_dispatch_icall_no_overrides(v47, v36);
    }
    goto LABEL_58;
  }
  if ( HIDWORD(qword_140F146F0) >= 0x20 )
  {
LABEL_58:
    pulResult = v18[1] & (-1LL << (BYTE4(qword_140F146F0) & 0x1F));
    v33 = (37
         * (37
          * (37
           * (37
            * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult)) + BYTE3(pulResult))
            + BYTE4(pulResult))
           + BYTE5(pulResult))
          + BYTE6(pulResult))
         + HIBYTE(pulResult)
         - 877075889) & (unsigned int)((HIDWORD(qword_140F146F0) >> 5) - 1);
    v34 = qword_140F146F8;
    *v18 = *(_QWORD *)(qword_140F146F8 + 8 * v33);
    *(_QWORD *)(v34 + 8LL * (unsigned int)v33) = v18;
    LODWORD(qword_140F146F0) = qword_140F146F0 + 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F14700, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F14700);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F14700);
    KeLeaveGuardedRegion();
    return v18;
  }
  v16 = 0LL;
LABEL_43:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F14700, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F14700);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F14700);
  KeLeaveGuardedRegion();
  RtlpStackDbEntryCleanup((__int64)&ObpStackDbContext, v48);
  return (_QWORD *)v16;
}

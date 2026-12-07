/*
 * XREFs of SmpKeyedStoreEntryGet
 * Callers:
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     SmGetStoreOwnerProcessId
 *     SmPageWrite
 *     SmpKeyedStoreCreate
 *     SmpKeyedStoreDeleteInitiate
 *     SmProcessStoreMemoryPriorityRequest
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 *     SmStoreExistsForProcess
 *     SmSwapStore
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool3
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     RtlULongLongToULong
 */

__int64 *__fastcall SmpKeyedStoreEntryGet(ULONG_PTR BugCheckParameter2, __int64 *a2, int a3, int a4)
{
  int v4; // ebp
  __int64 *v5; // rsi
  int v6; // r15d
  __int64 *v8; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // r11
  __int64 v14; // r10
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v18; // rax
  AutoBoost *v19; // rdi
  void *v20; // rdx
  __int64 *i; // rdx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rbp
  int v26; // esi
  _QWORD **v27; // r15
  _QWORD *v28; // rcx
  unsigned __int64 v29; // rbx
  char *v30; // r8
  unsigned __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rbx
  void *v36; // rcx
  unsigned __int64 v37; // rcx
  unsigned int v38; // ecx
  ULONG v39; // edi
  char j; // cl
  ULONG pulResult; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v42; // [rsp+38h] [rbp-60h]
  int v43; // [rsp+40h] [rbp-58h]
  char *Pool3; // [rsp+48h] [rbp-50h]

  v4 = a4;
  v5 = a2;
  v6 = a3;
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    v19 = v18;
    if ( v6 > 0 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)BugCheckParameter2,
          v18,
          (struct _KTHREAD *)BugCheckParameter2);
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v19, v20);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
      goto LABEL_14;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(BugCheckParameter2, 0LL, v18, BugCheckParameter2);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v19 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
  }
  if ( !v6 )
  {
    v8 = *(__int64 **)(BugCheckParameter2 + 24);
    if ( v8 && v8[1] == *v5 )
    {
      goto LABEL_5;
    }
    if ( *v5 == *(_QWORD *)(BugCheckParameter2 + 32) )
    {
      v8 = 0LL;
      goto LABEL_5;
    }
  }
LABEL_14:
  v10 = *(_DWORD *)(BugCheckParameter2 + 12);
  v11 = v10 >> 5;
  if ( v10 >= 0x20 )
  {
    v12 = *v5;
    v13 = *(_QWORD *)(BugCheckParameter2 + 16);
    pulResult = v11 - 1;
    v14 = -1LL << (v10 & 0x1F);
    v15 = v14 & v12;
    Pool3 = (char *)v15;
    v8 = (__int64 *)(v13
                   + 8
                   * ((37
                     * (37
                      * (37
                       * (37 * (37 * (37 * (37 * (unsigned __int8)v15 + BYTE1(v15)) + BYTE2(v15)) + BYTE3(v15))
                        + BYTE4(v15))
                       + BYTE5(v15))
                      + BYTE6(v15))
                     + HIBYTE(v15)
                     - 877075889) & (v11 - 1)));
    while ( 1 )
    {
      v8 = (__int64 *)*v8;
      if ( ((unsigned __int8)v8 & 1) != 0 )
      {
        break;
      }
      v16 = v8[1] & v14;
      if ( v15 == v16 )
      {
        if ( !v8 )
        {
          break;
        }
        if ( v6 == 2 )
        {
          for ( i = (__int64 *)(*(_QWORD *)(BugCheckParameter2 + 16)
                              + 8
                              * ((HIBYTE(v16)
                                - 877075889
                                + 37
                                * (37
                                 * (37
                                  * (37
                                   * (37 * (37 * (37 * (unsigned __int8)v16 + BYTE1(v16)) + BYTE2(v16)) + BYTE3(v16))
                                   + BYTE4(v16))
                                  + BYTE5(v16))
                                 + BYTE6(v16))) & pulResult)); (*i & 1) == 0; i = (__int64 *)*i )
          {
            if ( (__int64 *)*i == v8 )
            {
              *i = *v8;
              --*(_DWORD *)(BugCheckParameter2 + 8);
              *v8 |= 0x8000000000000002uLL;
              break;
            }
          }
          if ( *(__int64 **)(BugCheckParameter2 + 24) == v8 )
          {
            *(_QWORD *)(BugCheckParameter2 + 24) = 0LL;
          }
        }
        else
        {
          *(_QWORD *)(BugCheckParameter2 + 24) = v8;
        }
        goto LABEL_5;
      }
    }
  }
  if ( v6 == 1 )
  {
    pulResult = 0;
    if ( *(_DWORD *)(BugCheckParameter2 + 8) >= 2 * v11 && RtlULongLongToULong(2LL * v11, &pulResult) >= 0 )
    {
      v39 = pulResult;
      if ( pulResult < 4 )
      {
        v39 = 4;
      }
      Pool3 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 8LL * v39, 'THms', &ExtendedParameters, 1u);
      v30 = Pool3;
      if ( Pool3 )
      {
        if ( ((v39 - 1) & v39) != 0 )
        {
          for ( j = -1; v39; v39 >>= 1 )
          {
            ++j;
          }
          v35 = (unsigned int)(1 << j);
        }
        else
        {
          v35 = v39;
        }
        if ( (unsigned int)v35 > 0x4000000 )
        {
          v35 = 0x4000000LL;
        }
        v33 = 0LL;
        v37 = (unsigned int)v35;
        v43 = v35;
        if ( Pool3 > &Pool3[8 * v35] )
        {
          v37 = 0LL;
        }
        if ( v37 )
        {
          memset64(Pool3, (BugCheckParameter2 + 8) | 1, v37);
        }
        v38 = *(_DWORD *)(BugCheckParameter2 + 12);
        if ( v38 >> 5 )
        {
          pulResult = 0;
          v25 = -1LL << (v38 & 0x1F);
          v26 = v35 - 1;
          do
          {
            v27 = (_QWORD **)(*(_QWORD *)(BugCheckParameter2 + 16) + 8 * v33);
            while ( 1 )
            {
              v28 = *v27;
              v42 = v28;
              if ( ((unsigned __int8)v28 & 1) != 0 )
              {
                break;
              }
              *v27 = (_QWORD *)*v28;
              v29 = v28[1] & v25;
              v30 = Pool3;
              v31 = v26 & (HIBYTE(v29)
                         - 877075889
                         + 37
                         * (37
                          * (37
                           * (37
                            * (37
                             * (37
                              * (37 * (unsigned __int8)v29 + (unsigned __int8)((unsigned __int16)(v28[1] & v25) >> 8))
                              + (unsigned __int8)(((_DWORD)v28[1] & (unsigned int)v25) >> 16))
                             + (((_DWORD)v28[1] & (unsigned int)v25) >> 24))
                            + BYTE4(v29))
                           + BYTE5(v29))
                          + BYTE6(v29)));
              v32 = v42;
              *v42 = *(_QWORD *)&Pool3[8 * v31];
              *(_QWORD *)&v30[8 * v31] = v32;
            }
            v33 = pulResult + 1;
            v34 = *(_DWORD *)(BugCheckParameter2 + 12) >> 5;
            pulResult = v33;
          }
          while ( (unsigned int)v33 < v34 );
          v4 = a4;
          v6 = a3;
          v5 = a2;
          LODWORD(v35) = v43;
        }
        v36 = *(void **)(BugCheckParameter2 + 16);
        *(_QWORD *)(BugCheckParameter2 + 16) = v30;
        *(_DWORD *)(BugCheckParameter2 + 12) = (32 * v35) | *(_DWORD *)(BugCheckParameter2 + 12) & 0x1F;
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
        }
      }
      else if ( *(_DWORD *)(BugCheckParameter2 + 12) < 0x20u )
      {
        v8 = 0LL;
        goto LABEL_5;
      }
    }
    v8 = v5 - 1;
    v22 = *v5 & (-1LL << (*(_DWORD *)(BugCheckParameter2 + 12) & 0x1F));
    v23 = (37
         * (37
          * (37
           * (37
            * (37
             * (37
              * (37 * (unsigned __int8)v22
               + (unsigned __int8)((unsigned __int16)(*(_WORD *)v5 & (-1 << (*(_DWORD *)(BugCheckParameter2 + 12) & 0x1F))) >> 8))
              + (unsigned __int8)((*(_DWORD *)v5 & (unsigned int)(-1 << (*(_DWORD *)(BugCheckParameter2 + 12) & 0x1F))) >> 16))
             + ((*(_DWORD *)v5 & (unsigned int)(-1 << (*(_DWORD *)(BugCheckParameter2 + 12) & 0x1F))) >> 24))
            + BYTE4(v22))
           + BYTE5(v22))
          + BYTE6(v22))
         + HIBYTE(v22)
         - 877075889) & ((*(_DWORD *)(BugCheckParameter2 + 12) >> 5) - 1);
    v24 = *(_QWORD *)(BugCheckParameter2 + 16);
    *(v5 - 1) = *(_QWORD *)(v24 + 8 * v23);
    *(_QWORD *)(v24 + 8 * v23) = v5 - 1;
    ++*(_DWORD *)(BugCheckParameter2 + 8);
    if ( *(_QWORD *)(BugCheckParameter2 + 32) == *v5 )
    {
      *(_QWORD *)(BugCheckParameter2 + 32) = 0LL;
    }
  }
  else
  {
    v8 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 32) = *v5;
  }
LABEL_5:
  if ( !v4 )
  {
    if ( v6 > 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
    }
    else if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v8;
}

/*
 * XREFs of EtwpCovSampContextPruneModules
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampContextGetModule
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwpCovSampModuleCleanup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadId
 */

__int64 __fastcall EtwpCovSampContextPruneModules(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 i; // rdx
  __int64 v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v8; // rbx
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 *j; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  __int64 v14; // r8
  _BYTE **v15; // r10
  struct _KLOCK_ENTRIES **v16; // rax
  __int64 v17; // rdx
  _BYTE *v18; // rcx
  struct _KLOCK_ENTRIES *v19; // r9
  struct _KTHREAD *v20; // rax
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rsi
  __int128 *v24; // r8
  __int64 v25; // r12
  __int128 *v26; // r15
  bool v27; // zf
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rbx
  unsigned int v31; // esi
  _QWORD *v32; // r9
  _QWORD *k; // rdx
  _QWORD *v34; // r9
  unsigned int v35; // r13d
  _QWORD *m; // rdx
  __int128 *v37; // rax
  __int64 v38; // rdx
  __int128 **v39; // rcx
  __int128 **v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-B9h]
  __int64 v42; // [rsp+28h] [rbp-B1h]
  __int128 v43; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v44; // [rsp+40h] [rbp-99h] BYREF
  __int128 *v45; // [rsp+50h] [rbp-89h]
  _BYTE v46[128]; // [rsp+60h] [rbp-79h] BYREF

  v2 = *(_DWORD *)(a1 + 16) >> 1;
  v44 = 0LL;
  result = *(unsigned int *)(a1 + 1244);
  v43 = 0LL;
  if ( (unsigned int)result > v2 || *(_DWORD *)(a1 + 1636) > (signed int)v2 )
  {
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)(a1 + 1640),
                             (signed __int32)PsGetCurrentThreadId(),
                             0);
    if ( !(_DWORD)result )
    {
      for ( i = 0LL; i != 8; ++i )
      {
        v6 = 16 * i;
        *(_QWORD *)&v46[v6 + 8] = &v46[v6];
        *(_QWORD *)&v46[v6] = &v46[v6];
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v8 = (volatile signed __int64 *)(a1 + 1176);
      v10 = (AutoBoost *)KeAbPreAcquire(a1 + 1176, 0LL, 0LL, v4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 1176), 0, v10, (struct _KLOCK_ENTRIES *)(a1 + 1176));
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      for ( j = *(__int64 **)(a1 + 1224); j != (__int64 *)(a1 + 1224); j = (__int64 *)*j )
      {
        if ( *(j - 1) == 1 && !*((_DWORD *)j + 15) )
        {
          v12 = SharedUserData.TickCount.LowPart - *((_DWORD *)j + 16);
          if ( v12 < 0x100 )
          {
            v13 = v12 >> 6;
          }
          else
          {
            v13 = ((v12 - 256) >> 8) + 4;
          }
          if ( v13 >= 8 )
          {
            v13 = 7;
          }
          v14 = 16LL * v13;
          v15 = *(_BYTE ***)&v46[v14 + 8];
          if ( *v15 != &v46[v14] )
          {
LABEL_22:
            __fastfail(3u);
          }
          j[3] = (__int64)v15;
          j[2] = (__int64)&v46[v14];
          *v15 = j + 2;
          *(_QWORD *)&v46[16 * v13 + 8] = j + 2;
        }
      }
      if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 1176));
      }
      KeAbPostRelease(a1 + 1176);
      KeLeaveCriticalRegion();
      v16 = (struct _KLOCK_ENTRIES **)&v44;
      v17 = 0LL;
      *((_QWORD *)&v44 + 1) = &v44;
      *(_QWORD *)&v44 = &v44;
      do
      {
        v18 = &v46[16 * v17];
        v19 = *(struct _KLOCK_ENTRIES **)v18;
        if ( *(_BYTE **)v18 != v18 )
        {
          *v16 = v19;
          *(_QWORD *)(*(_QWORD *)v18 + 8LL) = *((_QWORD *)&v44 + 1);
          *((_QWORD *)&v44 + 1) = *(_QWORD *)&v46[16 * v17 + 8];
          **((_QWORD **)&v44 + 1) = &v44;
          v16 = (struct _KLOCK_ENTRIES **)*((_QWORD *)&v44 + 1);
        }
        ++v17;
      }
      while ( v17 != 8 );
      *((_QWORD *)&v43 + 1) = &v43;
      *(_QWORD *)&v43 = &v43;
      v20 = KeGetCurrentThread();
      --v20->KernelApcDisable;
      v21 = (AutoBoost *)KeAbPreAcquire(a1 + 1176, 0LL, 0LL, v19);
      v23 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1176), v21, (struct _KTHREAD *)(a1 + 1176));
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v23, v22);
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
      v24 = (__int128 *)v44;
      *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
      if ( v24 != &v44 )
      {
        v25 = 0LL;
        do
        {
          v26 = *(__int128 **)v24;
          *((_QWORD *)v24 + 1) = v24;
          *(_QWORD *)v24 = v24;
          v27 = *((_QWORD *)v24 - 3) == 1LL;
          v45 = v26;
          if ( v27 && !*((_DWORD *)v24 + 11) && ++v25 > (unsigned __int64)*(unsigned int *)(a1 + 16) )
          {
            if ( (v24[2] & 0x40000) == 0 )
            {
              v31 = *(_DWORD *)(a1 + 1196);
              v32 = (_QWORD *)v24 - 11;
              v41 = *(_QWORD *)(v24 - 5) & (-1LL << (v31 & 0x1F));
              for ( k = (_QWORD *)(*(_QWORD *)(a1 + 1200)
                                 + 8LL
                                 * (((v31 >> 5) - 1) & (37
                                                      * (37
                                                       * (37
                                                        * (37
                                                         * (37
                                                          * (37 * (37 * (unsigned __int8)v41 + BYTE1(v41)) + BYTE2(v41))
                                                          + BYTE3(v41))
                                                         + BYTE4(v41))
                                                        + BYTE5(v41))
                                                       + BYTE6(v41))
                                                      + HIBYTE(v41)
                                                      - 877075889))); (*k & 1) == 0; k = (_QWORD *)*k )
              {
                if ( (_QWORD *)*k == v32 )
                {
                  *k = *v32;
                  --*(_DWORD *)(a1 + 1192);
                  break;
                }
              }
              *v32 = 0LL;
            }
            v34 = (_QWORD *)v24 - 9;
            if ( *((_QWORD *)v24 - 9) )
            {
              v35 = *(_DWORD *)(a1 + 1212);
              v42 = *(_QWORD *)(v24 - 4) & (-1LL << (v35 & 0x1F));
              for ( m = (_QWORD *)(*(_QWORD *)(a1 + 1216)
                                 + 8LL
                                 * (((v35 >> 5) - 1) & (37
                                                      * (37
                                                       * (37
                                                        * (37
                                                         * (37
                                                          * (37 * (37 * (unsigned __int8)v42 + BYTE1(v42)) + BYTE2(v42))
                                                          + BYTE3(v42))
                                                         + BYTE4(v42))
                                                        + BYTE5(v42))
                                                       + BYTE6(v42))
                                                      + HIBYTE(v42)
                                                      - 877075889))); (*m & 1) == 0; m = (_QWORD *)*m )
              {
                if ( (_QWORD *)*m == v34 )
                {
                  *m = *v34;
                  --*(_DWORD *)(a1 + 1208);
                  break;
                }
              }
              v26 = v45;
              *v34 = 0LL;
            }
            v37 = v24 - 1;
            v38 = *((_QWORD *)v24 - 2);
            if ( *(__int128 **)(v38 + 8) != v24 - 1 )
            {
              goto LABEL_22;
            }
            v39 = (__int128 **)*((_QWORD *)v24 - 1);
            if ( *v39 != v37 )
            {
              goto LABEL_22;
            }
            *v39 = (__int128 *)v38;
            *(_QWORD *)(v38 + 8) = v39;
            v40 = (__int128 **)*((_QWORD *)&v43 + 1);
            --*(_DWORD *)(a1 + 1240);
            if ( *v40 != &v43 )
            {
              goto LABEL_22;
            }
            *((_QWORD *)v24 - 1) = v40;
            *(_QWORD *)v37 = &v43;
            *v40 = v37;
            *((_QWORD *)&v43 + 1) = v24 - 1;
          }
          v24 = v26;
        }
        while ( v26 != &v44 );
      }
      *(_DWORD *)(a1 + 1244) = 0;
      *(_DWORD *)(a1 + 1636) = 0;
      *(_QWORD *)(a1 + 1184) = 0LL;
      if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
      }
      KeAbPostRelease(a1 + 1176);
      KeLeaveCriticalRegion();
      while ( 1 )
      {
        v28 = (_QWORD *)v43;
        if ( (__int128 *)v43 == &v43 )
        {
          return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 1640), 0);
        }
        if ( *(__int128 **)(v43 + 8) != &v43 )
        {
          goto LABEL_22;
        }
        v29 = *(_QWORD *)v43;
        if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != (_QWORD)v43 )
        {
          goto LABEL_22;
        }
        *(_QWORD *)&v43 = *(_QWORD *)v43;
        *(_QWORD *)(v29 + 8) = &v43;
        v30 = v28 - 9;
        *(v28 - 1) = 0LL;
        v28[1] = v28;
        *v28 = v28;
        EtwpCovSampModuleCleanup((__int64)(v28 - 9));
        ExFreePoolWithTag(v30, 'VwtE');
      }
    }
  }
  return result;
}

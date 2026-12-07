/*
 * XREFs of RtlpFlsDataCleanup
 * Callers:
 *     PspExitThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlpFlsHeapFree
 */

void __fastcall RtlpFlsDataCleanup(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // r8d
  int v6; // ecx
  __int64 v7; // r13
  __int64 v8; // rdx
  __int64 *v9; // r14
  __int64 i; // rbx
  void *v11; // rcx
  int v12; // ecx
  __int64 v13; // r9
  __int64 v14; // rcx
  struct _KTHREAD *v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r12
  void *v18; // rdx
  AutoBoost *v19; // rdi
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  __int64 *v23; // rax
  __int64 *v24; // rdx
  __int64 **v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+70h] [rbp+8h]
  char v28; // [rsp+80h] [rbp+18h]

  v28 = a3;
  if ( (a3 & 1) != 0 )
  {
    v4 = 1;
    v27 = dword_140E277B0;
    if ( dword_140E277B0 )
    {
      do
      {
        v5 = v4 + 16;
        _BitScanReverse((unsigned int *)&v6, v4 + 16);
        v7 = *(_QWORD *)&a2[2 * (v6 - 4)];
        if ( v7 )
        {
          v8 = v5 ^ (1 << v6);
          v26 = 3 * v8;
          v9 = (__int64 *)(v7 + 24 * v8 + 8);
          if ( v9 )
          {
            if ( *v9 )
            {
              _BitScanReverse((unsigned int *)&v12, v5);
              v13 = *(&PspTlsContext + (unsigned int)(v12 - 4) + 1);
              if ( v13 )
              {
                v14 = 5LL * (v5 ^ (1 << v12));
                v15 = (struct _KTHREAD *)(v13 + 8 * (v14 + 1));
                v16 = v13 + 8 * (v14 + 2);
                v17 = v13 + 8 * (v14 + 3);
              }
              else
              {
                v15 = 0LL;
                v16 = 8LL;
                v17 = 16LL;
              }
              v19 = (AutoBoost *)KeAbPreAcquire(v15, 0LL);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v15->Header.Lock, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(v15, 0LL, v19, v15);
              }
              if ( v19 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v19, v18);
                }
                else
                {
                  *((_BYTE *)v19 + 10) = 1;
                }
              }
              if ( (unsigned __int64)(*(_QWORD *)v16 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && *v9 )
              {
                if ( *(_QWORD *)v17 )
                {
                  guard_dispatch_icall_no_overrides(*(_QWORD *)v17);
                }
                else
                {
                  guard_dispatch_icall_no_overrides(*v9);
                }
                *v9 = 0LL;
                a2[8] &= ~1u;
              }
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v15->Header.Lock, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared(v15);
              }
              KeAbPostRelease((ULONG_PTR)v15);
              v20 = (AutoBoost *)KeAbPreAcquire(v15, 0LL);
              v22 = v20;
              if ( _interlockedbittestandset64(&v15->Header.Lock, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v15, v20, v15);
              }
              if ( v22 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v22, v21);
                }
                else
                {
                  *((_BYTE *)v22 + 10) = 1;
                }
              }
              *v9 = 0LL;
              v23 = (__int64 *)(v7 + 8 * v26 + 16);
              v24 = (__int64 *)*v23;
              if ( *(__int64 **)(*v23 + 8) != v23 || (v25 = *(__int64 ***)(v7 + 8 * v26 + 24), *v25 != v23) )
              {
                __fastfail(3u);
              }
              *v25 = v24;
              v24[1] = (__int64)v25;
              *(_QWORD *)(v7 + 8 * v26 + 24) = v23;
              *v23 = (__int64)v23;
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v15->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)&v15->Header.Lock);
              }
              KeAbPostRelease((ULONG_PTR)v15);
            }
          }
        }
        ++v4;
      }
      while ( v4 <= v27 );
      a3 = v28;
    }
  }
  if ( (a3 & 2) != 0 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      v11 = *(void **)&a2[2 * i];
      if ( v11 )
      {
        RtlpFlsHeapFree(v11);
      }
    }
    ExFreePoolWithTag(a2, 'kSLF');
  }
}

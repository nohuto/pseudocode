/*
 * XREFs of sub_140A26834
 * Callers:
 *     sub_140A26F40
 *     sub_140A27024
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     SddlpFree
 *     sub_140A269B4
 *     sub_140A26B98
 *     sub_140A26BE8
 *     sub_140A2718C
 */

__int64 __fastcall sub_140A26834(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v7; // rbx
  int v8; // esi
  struct _KLOCK_ENTRIES *v9; // r9
  int v10; // eax
  struct _KLOCK_ENTRIES *v11; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // r15
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v8 = sub_140A26BE8(a2, a3, &v18, (__int64)&v19);
  if ( v8 >= 0 )
  {
    v10 = sub_140A269B4(a1, (__int64)&v19, (volatile signed __int64 **)&v17, v9);
    v7 = v17;
    v8 = v10;
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)(v17 + 16) )
      {
        goto LABEL_4;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v14 = (AutoBoost *)KeAbPreAcquire(v7 + 8, 0LL, 0LL, v11);
      v16 = v14;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 8), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 8), v14, (struct _KTHREAD *)(v7 + 8));
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v16, v15);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
      if ( !*(_DWORD *)(v7 + 16) )
      {
        v17 = v18;
        v8 = sub_140A2718C((int *)&v17, a2, v7);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 8));
      }
      KeAbPostRelease(v7 + 8);
      KeLeaveGuardedRegion();
      if ( v8 >= 0 )
      {
LABEL_4:
        v8 = *(_DWORD *)(v7 + 20);
        if ( v8 >= 0 && a4 )
        {
          *a4 = v7;
          v7 = 0LL;
        }
      }
    }
  }
  sub_140A26B98((volatile signed __int64 *)v7);
  SddlpFree(*((void **)&v18 + 1));
  return (unsigned int)v8;
}

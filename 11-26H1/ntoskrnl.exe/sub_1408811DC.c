/*
 * XREFs of sub_1408811DC
 * Callers:
 *     sub_140A269B4
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A26410
 *     sub_140A26B98
 *     sub_140A26BCC
 *     sub_140A26EE8
 */

__int64 __fastcall sub_1408811DC(__int64 a1, __int64 a2, _QWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  int v14; // edi
  volatile signed __int64 *v15; // rcx
  __int64 v16; // rdx
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int64 *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]

  v21 = *(_DWORD *)(a2 + 24);
  v20 = *(_QWORD *)(a2 + 32);
  v22 = 0;
  CurrentThread = KeGetCurrentThread();
  v19 = 0LL;
  v18 = 0;
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int64 *)(a1 + 176);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 176, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = sub_140A26EE8(a1, (__int64)&v20, &v19, (int *)&v18);
  v14 = v12;
  if ( v12 )
  {
    if ( v12 == -1073741198 )
    {
      v14 = sub_140A26410(a1 + 136, a2, v13, (__int64)&v20, 0x10u, v18);
      if ( v14 >= 0 )
      {
        v14 = sub_140A26BCC((volatile signed __int64 *)a2);
      }
    }
  }
  else if ( a3 )
  {
    sub_140A26BCC(v19);
    v15 = 0LL;
    *a3 = v16;
    goto LABEL_14;
  }
  v15 = v19;
LABEL_14:
  sub_140A26B98(v15);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveGuardedRegion();
  return (unsigned int)v14;
}

/*
 * XREFs of sub_140A269B4
 * Callers:
 *     sub_140A26834
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_1408811DC
 *     sub_140A26B98
 *     sub_140A26BCC
 *     sub_140A27108
 */

__int64 __fastcall sub_140A269B4(__int64 a1, __int64 a2, volatile signed __int64 **a3, struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v4; // rbx
  volatile signed __int64 *v5; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // rsi
  void *v10; // rdx
  AutoBoost *v11; // rdi
  int v12; // r12d
  int v13; // edi
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edi
  int v19; // eax
  struct _KLOCK_ENTRIES *v20; // r9
  int v21; // eax
  volatile signed __int64 *v22; // [rsp+60h] [rbp+8h] BYREF
  __int64 v23; // [rsp+68h] [rbp+10h]
  volatile signed __int64 *v24; // [rsp+78h] [rbp+20h] BYREF

  v23 = a2;
  v4 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v9 = (unsigned __int64 *)(a1 + 176);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 176, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, v11, (struct _KLOCK_ENTRIES *)v9);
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
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 140) - 1;
  while ( 1 )
  {
    if ( v12 > v13 )
    {
      v17 = -1073741198;
      goto LABEL_14;
    }
    v14 = (v13 + v12) / 2;
    v15 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(*(_QWORD *)(a1 + 152) + (unsigned int)(*(_DWORD *)(a1 + 136) * v14)),
            v23,
            16LL);
    if ( !v15 )
    {
      break;
    }
    if ( v15 >= 0 )
    {
      v12 = v14 + 1;
    }
    else
    {
      v13 = v14 - 1;
    }
  }
  v17 = sub_140A26BCC(*(volatile signed __int64 **)((unsigned int)(*(_DWORD *)(a1 + 136) * v14) + *(_QWORD *)(a1 + 152)));
  if ( v17 >= 0 )
  {
    v4 = (volatile signed __int64 *)v16;
    v22 = (volatile signed __int64 *)v16;
  }
LABEL_14:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveGuardedRegion();
  if ( v17 == -1073741198 )
  {
    v19 = sub_140A27108(v23, &v22);
    v4 = v22;
    v17 = v19;
    if ( v19 < 0 )
    {
      goto LABEL_20;
    }
    v21 = sub_1408811DC(a1, (__int64)v22, &v24, v20);
    v5 = v24;
    v17 = v21;
    if ( v21 < 0 )
    {
      goto LABEL_20;
    }
    if ( v24 )
    {
      sub_140A26B98(v4);
      v4 = v5;
    }
  }
  else if ( v17 < 0 )
  {
    goto LABEL_20;
  }
  if ( a3 )
  {
    *a3 = v4;
    v4 = 0LL;
  }
LABEL_20:
  sub_140A26B98(v4);
  sub_140A26B98(v5);
  return (unsigned int)v17;
}

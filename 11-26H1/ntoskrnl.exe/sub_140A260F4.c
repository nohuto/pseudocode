/*
 * XREFs of sub_140A260F4
 * Callers:
 *     sub_140A247E8
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A252C0
 *     sub_140A26410
 *     sub_140A264A4
 */

__int64 __fastcall sub_140A260F4(__int64 a1, __int64 a2, _QWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  int v12; // r12d
  __int64 v13; // r10
  int v14; // ebx
  unsigned int v15; // esi
  _DWORD *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  __int64 i; // [rsp+80h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int64 *)(a1 + 48);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 48, 0LL, 0LL, a4);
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
  v12 = 0;
  v13 = *(_QWORD *)(a2 + 48);
  v14 = *(_DWORD *)(a1 + 12) - 1;
  v15 = 0;
  for ( i = v13; ; v13 = i )
  {
    v16 = (_DWORD *)(a1 + 8);
    if ( v12 > v14 )
    {
      v19 = -1073741198;
      goto LABEL_18;
    }
    v15 = (v14 + v12) / 2;
    v17 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(a1 + 24) + *v16 * v15), v13, 8LL);
    if ( !v17 )
    {
      break;
    }
    if ( v17 >= 0 )
    {
      v12 = ++v15;
    }
    else
    {
      v14 = v15 - 1;
    }
  }
  v19 = sub_140A252C0(*(_QWORD *)(*(_DWORD *)(a1 + 8) * v15 + *(_QWORD *)(a1 + 24)));
  if ( v19 >= 0 )
  {
    if ( a3 )
    {
      *a3 = v18;
    }
    goto LABEL_24;
  }
LABEL_18:
  if ( v19 == -1073741198 )
  {
    v19 = sub_140A26410((__int64)v16, a2, (__int64)v16, *(_QWORD *)(a2 + 48), 8u, v15);
    if ( v19 >= 0 )
    {
      v19 = sub_140A252C0(a2);
      if ( v19 >= 0 )
      {
        if ( a3 )
        {
          *a3 = 0LL;
        }
        v19 = sub_140A264A4(a1, a2, v20, v21);
      }
    }
  }
LABEL_24:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveGuardedRegion();
  return (unsigned int)v19;
}

/*
 * XREFs of sub_140A24C00
 * Callers:
 *     sub_140A23950
 *     sub_140A247E8
 *     sub_140A24BA0
 *     sub_140A25D88
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A2666C
 */

__int64 __fastcall sub_140A24C00(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r12
  unsigned __int64 *v8; // rbx
  void *v9; // rdx
  AutoBoost *v10; // rdi
  int v11; // r14d
  int v12; // esi
  int v13; // edi
  int v14; // ebp
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int64 *)(a1 + 224);
  v10 = (AutoBoost *)KeAbPreAcquire(a1 + 224, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v10, (struct _KLOCK_ENTRIES *)v8);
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
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 188) - 1;
  v13 = -1073741198;
  while ( v11 <= v12 )
  {
    v14 = (v12 + v11) / 2;
    v15 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(*(_QWORD *)(a1 + 200) + (unsigned int)(*(_DWORD *)(a1 + 184) * v14)),
            a2,
            8LL);
    if ( !v15 )
    {
      v13 = 0;
      v5 = *(_QWORD *)((unsigned int)(*(_DWORD *)(a1 + 184) * v14) + *(_QWORD *)(a1 + 200));
      break;
    }
    if ( v15 >= 0 )
    {
      v11 = v14 + 1;
    }
    v16 = v14 - 1;
    if ( v15 >= 0 )
    {
      v16 = v12;
    }
    v12 = v16;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveGuardedRegion();
  if ( v13 >= 0 )
  {
    return (unsigned int)sub_140A2666C(v5, a2, v17, v18);
  }
  return (unsigned int)v13;
}

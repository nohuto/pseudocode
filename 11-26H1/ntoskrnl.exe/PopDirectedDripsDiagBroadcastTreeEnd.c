/*
 * XREFs of PopDirectedDripsDiagBroadcastTreeEnd
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall PopDirectedDripsDiagBroadcastTreeEnd(__int64 a1, int a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  char v7; // r14
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rdi
  _DWORD *v12; // rcx
  int v13; // ebx

  if ( a1 )
  {
    v7 = (char)a4;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v11 = v8;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v8, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v9);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = (_DWORD *)(a1 + 40);
    if ( a2 < 0 || (v13 = *v12 ^ ((unsigned __int8)*v12 ^ (unsigned __int8)(16 * a3)) & 0xF0, *v12 = v13, v7) )
    {
      *v12 |= 0x100u;
    }
    else
    {
      *v12 = v13 & 0xFFFFFEFF;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
}

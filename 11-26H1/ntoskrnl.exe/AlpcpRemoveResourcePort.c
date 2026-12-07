/*
 * XREFs of AlpcpRemoveResourcePort
 * Callers:
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcSectionDestroyProcedure
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall AlpcpRemoveResourcePort(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  _QWORD *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx

  v4 = (unsigned __int64 *)(a1 + 328);
  v6 = (_QWORD *)(a2 - 48);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 328, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v7, (struct _KTHREAD *)v4);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 != v6 )
  {
    if ( (_QWORD *)v10[1] != v6 || (v11 = *(_QWORD **)(a2 - 40), (_QWORD *)*v11 != v6) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v10[1] = v11;
    *(_QWORD *)(a2 - 40) = v6;
    *v6 = v6;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
}

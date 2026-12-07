/*
 * XREFs of AlpcpFlushCancelQueue
 * Callers:
 *     AlpcpFlushMessagesPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDereferenceBlobEx
 *     AlpcpRemoveMessageCanceledQueue
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall AlpcpFlushCancelQueue(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  _QWORD **v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  _QWORD *v11; // rdi
  __int64 v12; // r11
  _QWORD *v13; // rbp
  _QWORD *v14; // r10
  __int64 v15; // r10
  ULONG_PTR v16; // r11

  v4 = (unsigned __int64 *)(a1 + 136);
  v7 = (_QWORD **)(a1 + 384);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 136, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v8, (struct _KTHREAD *)v4);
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
  v11 = *v7;
  while ( v11 != v7 )
  {
    v12 = (__int64)(v11 - 10);
    v13 = v11;
    v14 = v11;
    v11 = (_QWORD *)*v11;
    if ( !a2 || *(v14 - 3) == a2 )
    {
      AlpcpRemoveMessageCanceledQueue(a1, v12);
      *(v13 - 3) = 0LL;
      *(_QWORD *)(v15 - 16) = 0LL;
      AlpcpDereferenceBlobEx(v16, 1);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
}

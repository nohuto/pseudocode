/*
 * XREFs of CmpLockHashEntryExclusiveByKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpDrainDelayDerefContext
 *     CmpRemoveHiveFromNamespace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpLockHashEntryExclusiveByKcb(ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v2; // rbx
  unsigned __int64 v3; // r8
  struct _KTHREAD *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  __int64 result; // rax
  int v9; // ett

  v2 = *(_QWORD *)(BugCheckParameter4 + 32);
  v3 = (unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9)));
  v4 = (struct _KTHREAD *)(*(_QWORD *)(v2 + 1648) + 24 * ((unsigned int)(*(_DWORD *)(v2 + 1656) - 1) & (v3 ^ (v3 >> 9))));
  v5 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64(&v4->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v4, v5, v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v4->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
  _m_prefetchw((const void *)(v2 + 4240));
  LODWORD(result) = *(_DWORD *)(v2 + 4240);
  do
  {
    if ( !(_DWORD)result )
    {
      KeBugCheckEx(0x51u, 0x17uLL, v2, 8uLL, BugCheckParameter4);
    }
    v9 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 4240), result + 1, result);
  }
  while ( v9 != (_DWORD)result );
  return result;
}

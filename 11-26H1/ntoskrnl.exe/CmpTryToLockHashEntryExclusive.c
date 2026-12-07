/*
 * XREFs of CmpTryToLockHashEntryExclusive
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpReferenceHive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall CmpTryToLockHashEntryExclusive(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter4,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  ULONG_PTR v5; // rbx
  char v6; // di
  struct _KTHREAD *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx

  v5 = (unsigned int)BugCheckParameter4;
  v6 = 1;
  v7 = (struct _KTHREAD *)(*(_QWORD *)(BugCheckParameter2 + 1648)
                         + 24LL
                         * (((101027 * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) ^ ((101027 * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) >> 9)) & (*(_DWORD *)(BugCheckParameter2 + 1656) - 1)));
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 1LL, a4);
  if ( _interlockedbittestandset64(&v7->Header.Lock, 0LL) )
  {
    if ( v8 )
    {
      KeAbPostReleaseEx(v7, (unsigned __int64)v8);
    }
    return 0;
  }
  else
  {
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v9);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v7->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
    if ( !CmpReferenceHive(BugCheckParameter2) )
    {
      KeBugCheckEx(0x51u, 0x17uLL, BugCheckParameter2, 0xDuLL, v5);
    }
  }
  return v6;
}

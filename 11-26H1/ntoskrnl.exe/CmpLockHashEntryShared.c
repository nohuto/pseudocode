/*
 * XREFs of CmpLockHashEntryShared
 * Callers:
 *     CmpWalkOneLevel
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpLockHashEntryShared(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter4,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  ULONG_PTR v5; // rbx
  unsigned __int64 *v6; // rbp
  void *v7; // rdx
  AutoBoost *v8; // rsi
  __int64 result; // rax
  int v10; // ett

  v5 = (unsigned int)BugCheckParameter4;
  v6 = (unsigned __int64 *)(*(_QWORD *)(BugCheckParameter2 + 1648)
                          + 24LL
                          * (((101027 * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) ^ ((101027 * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) >> 9)) & (*(_DWORD *)(BugCheckParameter2 + 1656) - 1)));
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)v6, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v6, 0, v8, (struct _KLOCK_ENTRIES *)v6);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  _m_prefetchw((const void *)(BugCheckParameter2 + 4240));
  LODWORD(result) = *(_DWORD *)(BugCheckParameter2 + 4240);
  do
  {
    if ( !(_DWORD)result )
    {
      KeBugCheckEx(0x51u, 0x17uLL, BugCheckParameter2, 9uLL, v5);
    }
    v10 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)(BugCheckParameter2 + 4240),
                             result + 1,
                             result);
  }
  while ( v10 != (_DWORD)result );
  return result;
}

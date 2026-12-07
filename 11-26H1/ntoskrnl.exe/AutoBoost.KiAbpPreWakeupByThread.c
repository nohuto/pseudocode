/*
 * XREFs of ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 * Callers:
 *     KeAbPreWakeupThread
 *     KeAlertThreadByThreadIdEx
 *     KiAlertSingleThreadByThreadId
 * Callees:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpEntryGetResourceSafe@AutoBoost@@YAPEAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     KeAbIsValidUserModeLockAddress
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpPreWakeupByThread(AutoBoost *this, struct _KTHREAD *a2, void *a3)
{
  __int64 *v3; // rbx
  unsigned int v5; // r13d
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // rbp
  signed __int8 i; // al
  struct _KTHREAD *ResourceSafe; // rax

  v3 = (__int64 *)*((_QWORD *)this + 142);
  v5 = (unsigned int)a3;
  if ( KeAbIsValidUserModeLockAddress((__int64)a2) )
  {
    v7 = v3[1];
  }
  else
  {
    v7 = *v3;
  }
  if ( v7 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v9 = 2LL;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v10 = 0LL;
    v11 = 1;
    while ( (unsigned int)v10 < *(unsigned __int8 *)(v7 + 14) )
    {
      v9 = 48 * v10;
      if ( (*(_BYTE *)(48 * v10 + v7 + 49) & 4) != 0 )
      {
        v12 = v9 + v7;
        _m_prefetchw((const void *)(v9 + v7 + 51));
        for ( i = _InterlockedOr8((volatile signed __int8 *)(v9 + v7 + 51), v11);
              ((unsigned __int8)i & (unsigned __int8)v11) != 0;
              i = _InterlockedOr8((volatile signed __int8 *)(v9 + v7 + 51), v11) )
        {
          while ( (*(_BYTE *)(v9 + v7 + 51) & (unsigned __int8)v11) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v9 + v7 + 51));
        }
        ResourceSafe = (struct _KTHREAD *)AutoBoost::KiAbpEntryGetResourceSafe(
                                            (AutoBoost *)(v12 + 16),
                                            (struct AutoBoost::_AB_THREAD_ENTRY *)v9);
        _InterlockedAnd8((volatile signed __int8 *)(v9 + v7 + 51), 0xFEu);
        if ( ResourceSafe == a2 )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v9) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
          }
          __writecr8(CurrentIrql);
          AutoBoost::KiAbpConvertWaiterToOwner(
            this,
            (struct _KTHREAD *)(v12 + 16),
            (struct AutoBoost::_AB_THREAD_ENTRY *)v5,
            v11);
          return;
        }
      }
      v10 = v11 + (unsigned int)v10;
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(CurrentIrql);
  }
}

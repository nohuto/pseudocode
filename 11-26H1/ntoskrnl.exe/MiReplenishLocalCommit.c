/*
 * XREFs of MiReplenishLocalCommit
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     MiSignalCommitSignals
 *     MiUpdateCommitCounts
 */

void __fastcall MiReplenishLocalCommit(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 i; // rdx
  signed __int32 v8; // eax
  unsigned __int64 v9; // r8

  if ( a3 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 23104), a3 + a4, a3) )
  {
    MiUpdateCommitCounts(a1, a3, a4, 0);
    _m_prefetchw((const void *)(a2 + 35928));
    for ( i = *(unsigned int *)(a2 + 35928); i + a4 <= 0x200; i = v8 )
    {
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 35928), i + a4, i);
      if ( v8 == i )
      {
        return;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), -(__int64)a4);
    v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 23104), -(__int64)a4);
    MiSignalCommitSignals(a1, v9 - a4, v9);
  }
}

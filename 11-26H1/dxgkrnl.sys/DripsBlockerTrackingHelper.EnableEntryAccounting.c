/*
 * XREFs of ?EnableEntryAccounting@DripsBlockerTrackingHelper@@IEAAXII_N@Z
 * Callers:
 *     ?EnableAccountingForProcess@DripsBlockerTrackingHelper@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?EngageDFx@DripsBlockerTrackingHelper@@QEAAX_N@Z
 *     ?FinalizeTracking@DripsBlockerTrackingHelper@@QEAAXXZ
 * Callees:
 *     ?AddActiveTime@DripsBlockerTrackingHelper@@IEAAXII@Z
 */

void __fastcall DripsBlockerTrackingHelper::EnableEntryAccounting(
        DripsBlockerTrackingHelper *this,
        unsigned int a2,
        unsigned int a3,
        char a4)
{
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  char v8; // al

  v5 = 4720LL * a2;
  v6 = a3;
  v7 = v5 + 72LL * a3;
  v8 = *((_BYTE *)this + v7 + 112);
  if ( a4 )
  {
    if ( !v8 && !*((_BYTE *)this + 302104) )
    {
      *(LARGE_INTEGER *)((char *)this + v7 + 120) = KeQueryPerformanceCounter(0LL);
      *((_BYTE *)this + v7 + 112) = 1;
    }
  }
  else if ( v8 == 1 )
  {
    DripsBlockerTrackingHelper::AddActiveTime(this, a2, a3);
    *((_BYTE *)this + v7 + 112) = 0;
    *(_DWORD *)((char *)this + 72 * v6 + v5 + 144) = 0;
  }
}

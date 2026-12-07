/*
 * XREFs of PopNetUpdateDsAccounting
 * Callers:
 *     PdcPoNetworkResiliency
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopNetUpdateDsAccounting(char a1)
{
  KIRQL v2; // r8
  unsigned __int128 v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  if ( a1 )
  {
    if ( PopNetStandbyState == 2 )
    {
      qword_140F12278 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( qword_140F12278 )
  {
    v3 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F12278)
       * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    qword_140F12278 = 0LL;
    qword_140F12280 += *((_QWORD *)&v3 + 1) >> 3;
  }
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
}

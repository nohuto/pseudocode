/*
 * XREFs of MiDecayNodeNowEmpty
 * Callers:
 *     MiEmptyDecayClusterTimers
 *     MiUnlinkProtectedStandbyPfn
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiRemoveDecayClusterTimer
 */

char __fastcall MiDecayNodeNowEmpty(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r8
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = 48 * a1 - 0x220000000000LL;
  v3 = *(_DWORD *)(v2 + 32) >> 27;
  if ( (*(_DWORD *)(v2 + 32) & 0x8000000) == 0 )
  {
    MiRemoveDecayClusterTimer(v2);
    v4 = (a1 & 0xFFFFFFFFFFLL) << 12;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & (((a1 & 0xFFFFFFFFFFLL) << 12) | 0x880)) != 0 )
      {
        v5 = v4 | 0x890;
      }
      else
      {
        v5 = qword_140E2DB00 | v4 | 0x880;
      }
    }
    else
    {
      v5 = ((a1 & 0xFFFFFFFFFFLL) << 12) | 0x880;
    }
    v6 = a1 - qword_140E34B70;
    *(_QWORD *)(v2 + 16) = v5;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
    v7 = (unsigned __int64)v6 >> 3;
    LOBYTE(v3) = *(_BYTE *)(v7 + qword_140E34BA0) | (1 << (v6 & 7));
    *(_BYTE *)(v7 + qword_140E34BA0) = v3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || (LOBYTE(v3) = PopHibernateInProgress, PopHibernateInProgress) )
    {
      dword_140E34B90 = 0;
    }
    else
    {
      LOBYTE(v3) = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
    }
  }
  return v3;
}

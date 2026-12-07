/*
 * XREFs of MiGetPrototypePteBoundaries
 * Callers:
 *     MiMakeTransitionHeatBatch
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiObtainProtoBaseFromNode
 */

__int64 __fastcall MiGetPrototypePteBoundaries(unsigned __int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *CycleTime; // r10
  unsigned __int64 v6; // rdx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  CycleTime = (_QWORD *)stru_140E2D510.CycleTime;
  if ( stru_140E2D510.CycleTime )
  {
    do
    {
      v8 = 0LL;
      v6 = MiObtainProtoBaseFromNode(CycleTime, &v8);
      if ( a1 < v6 )
      {
        CycleTime = (_QWORD *)*CycleTime;
      }
      else
      {
        if ( a1 < v6 + 8 * v8 )
        {
          break;
        }
        CycleTime = (_QWORD *)CycleTime[1];
      }
    }
    while ( CycleTime );
    if ( CycleTime )
    {
      v4 = MiObtainProtoBaseFromNode(CycleTime, a2);
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  return v4;
}

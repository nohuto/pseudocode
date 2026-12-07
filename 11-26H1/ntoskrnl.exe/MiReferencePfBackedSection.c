/*
 * XREFs of MiReferencePfBackedSection
 * Callers:
 *     MiBuildReservationCluster
 *     MiGetPageFileSectionForReservation
 *     MiLocateSharedPageViews
 *     MiTrimSharedPage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiIncrementModifiedWriteCount
 *     MiObtainProtoBaseFromNode
 *     MiReleaseControlAreaWaiters
 */

unsigned __int64 __fastcall MiReferencePfBackedSection(unsigned __int64 a1)
{
  __int64 *v1; // rsi
  unsigned __int64 v3; // rbp
  KIRQL v4; // al
  volatile unsigned __int64 CycleTime; // r10
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  LONG *v11; // rcx
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
    CycleTime = stru_140E2D510.CycleTime;
    v6 = v4;
    while ( CycleTime )
    {
      v13 = 0LL;
      v7 = MiObtainProtoBaseFromNode((_QWORD *)CycleTime, &v13);
      if ( a1 < v7 )
      {
        CycleTime = *(_QWORD *)CycleTime;
      }
      else
      {
        if ( a1 < v7 + 8 * v13 )
        {
          break;
        }
        CycleTime = *(_QWORD *)(CycleTime + 8);
      }
    }
    v8 = 0LL;
    if ( !CycleTime || (*(_BYTE *)(CycleTime + 24) & 7) != 1 )
    {
      break;
    }
    v9 = CycleTime - 56;
    v8 = *(_QWORD *)(CycleTime - 56);
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 72)) )
    {
      if ( (*(_DWORD *)(v8 + 56) & 3) == 0 )
      {
        v1 = MiIncrementModifiedWriteCount(v8);
        v3 = v9;
      }
      break;
    }
    if ( (_BYTE)v6 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
    }
    else
    {
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime, v6);
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  if ( v8 )
  {
    v11 = (LONG *)(v8 + 72);
    if ( (_BYTE)v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v11);
    }
    else
    {
      ExReleaseSpinLockExclusive(v11, v6);
    }
  }
  else
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = v6;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v6);
  }
  if ( v1 )
  {
    MiReleaseControlAreaWaiters(v1);
  }
  return v3;
}

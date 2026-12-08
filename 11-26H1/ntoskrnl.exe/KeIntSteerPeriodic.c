/*
 * XREFs of KeIntSteerPeriodic
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiIntSteerCalculateDistribution
 *     KiIntSteerDistributeInterrupts
 *     KiIntSteerLogStatus
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

__int64 __fastcall KeIntSteerPeriodic(unsigned int *a1, __int64 a2, struct _KAFFINITY_EX *a3, struct _KAFFINITY_EX *a4)
{
  unsigned __int16 *p_Count; // rsi
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // dx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int128 v19; // [rsp+20h] [rbp-68h] BYREF
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
  {
    p_Count = (unsigned __int16 *)a2;
  }
  else
  {
    p_Count = &a4->Count;
    if ( a3 )
    {
      p_Count = &a3->Count;
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  *(_OWORD *)v21 = 0LL;
  if ( a2 )
  {
    v10 = 0LL;
    if ( *(_WORD *)a2 )
    {
      v10 = *(_QWORD *)(a2 + 8);
    }
    v21[0] = v10;
  }
  v20 = 0LL;
  if ( a3 )
  {
    v11 = 0LL;
    if ( a3->Count )
    {
      v11 = a3->Bitmap[0];
    }
    *(_QWORD *)&v20 = v11;
  }
  v12 = 0LL;
  v19 = 0LL;
  if ( a4->Count )
  {
    v12 = a4->Bitmap[0];
  }
  v13 = WORD1(KiIntSteerMask[0]);
  *(_QWORD *)&v19 = v12;
  v14 = *p_Count;
  HIDWORD(KiIntSteerMask[0]) = 0;
  if ( v14 <= WORD1(KiIntSteerMask[0]) )
  {
    v13 = v14;
  }
  v15 = 0;
  for ( LOWORD(KiIntSteerMask[0]) = v13; v15 < v13; KiIntSteerMask[v16 + 1] = *(_QWORD *)&p_Count[4 * v16 + 4] )
  {
    v16 = v15++;
  }
  while ( v15 < WORD1(KiIntSteerMask[0]) )
  {
    v17 = v15++;
    KiIntSteerMask[v17 + 1] = 0LL;
  }
  KiIntSteerCalculateDistribution(a1, v21, (__int64 *)&v20, (__int64 *)&v19);
  KiIntSteerLogStatus(0);
  KiIntSteerDistributeInterrupts();
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&KiIntTrackSpinlock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiIntTrackSpinlock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
  return 0LL;
}

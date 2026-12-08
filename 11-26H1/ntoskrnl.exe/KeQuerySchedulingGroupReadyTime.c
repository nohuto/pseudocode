/*
 * XREFs of KeQuerySchedulingGroupReadyTime
 * Callers:
 *     NtSetInformationJobObject
 *     PspQueryJobHierarchyAccountingInformation
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQuerySchedulingGroupReadyTime(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // r14d
  __int64 v4; // rbx
  __int64 i; // rbp
  __int64 v6; // rsi
  __int64 v7; // r15
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+58h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = KeNumberProcessors_0;
  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    v6 = KiProcessorBlock[i];
    v7 = 464LL * (unsigned int)i;
    v9.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(_QWORD *)(v6 + 48) );
    }
    if ( (*(_BYTE *)(a1 + v7 + 256) & 1) != 0 )
    {
      v4 += *(_QWORD *)(a1 + v7 + 184) + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + v7 + 192);
    }
    else
    {
      v4 += *(_QWORD *)(a1 + v7 + 184);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 48), 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v4;
}

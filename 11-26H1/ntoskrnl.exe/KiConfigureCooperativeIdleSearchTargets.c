/*
 * XREFs of KiConfigureCooperativeIdleSearchTargets
 * Callers:
 *     KiConfigureAllSchedulingInformation
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     KiConfigureCooperativeIdleSearchContextTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiConfigureCooperativeIdleSearchTargets()
{
  unsigned __int8 CurrentIrql; // bl
  __int64 i; // rdi
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
  {
    v2 = 0LL;
    v3 = KiProcessorBlock[i];
    do
    {
      v4 = *(_QWORD *)(v3 + 8 * v2 + 38104);
      if ( v4 && v4 == *(_QWORD *)(v3 + 8 * v2 + 38088) )
      {
        KiConfigureCooperativeIdleSearchContextTargets(v3, v2, v4);
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < 2 );
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}

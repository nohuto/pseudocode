/*
 * XREFs of IoFreeMapRegistersV2
 * Callers:
 *     IoFreeAdapterChannelV2
 *     IoFreeMapRegistersThunk
 * Callees:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IoFreeMapRegistersV2(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  __int64 v5; // r11
  unsigned __int8 CurrentIrql; // bl
  char v8; // di

  v3 = *(_QWORD *)(a1 + 160);
  v5 = a2;
  if ( v3 && a2 )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v8 = 1;
    }
    else
    {
      CurrentIrql = 0;
      v8 = 0;
    }
    if ( a3 )
    {
      HalpDmaFreeMapRegisters(a1, v5, a3);
    }
    HalpDmaProcessMapRegisterQueueV2(v3, *(_BYTE *)(a1 + 442));
    if ( v8 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}

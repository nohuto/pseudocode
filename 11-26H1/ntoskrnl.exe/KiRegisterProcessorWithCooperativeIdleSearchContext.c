/*
 * XREFs of KiRegisterProcessorWithCooperativeIdleSearchContext
 * Callers:
 *     KiAssignCooperativeIdleSearchContexts
 *     KiReconfigureSubNodeSchedulingInformation
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiRegisterProcessorWithCooperativeIdleSearchContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  __int64 result; // rax

  v5 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *(_QWORD *)(v5 + 8LL * *(unsigned __int8 *)(a2 + 209) + 536) = a3;
  v7 = *(_QWORD *)(v5 + 1048);
  if ( !v7 )
  {
    *(_WORD *)(v5 + 1062) = *(unsigned __int8 *)(a2 + 208);
  }
  *(_QWORD *)(v5 + 1048) = *(_QWORD *)(a2 + 200) | v7;
  v8 = *(_BYTE *)(a2 + 209);
  if ( v8 < *(_BYTE *)(v5 + 1060) )
  {
    *(_BYTE *)(v5 + 1060) = v8;
  }
  v9 = *(_BYTE *)(a2 + 209);
  if ( v9 > *(_BYTE *)(v5 + 1061) )
  {
    *(_BYTE *)(v5 + 1061) = v9;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}

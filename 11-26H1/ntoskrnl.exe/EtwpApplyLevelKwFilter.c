/*
 * XREFs of EtwpApplyLevelKwFilter
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpApplyLevelKwFilterInner
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall EtwpApplyLevelKwFilter(__int64 a1, unsigned int a2, unsigned __int8 a3, __int64 a4, char a5)
{
  __int64 v7; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  char v12; // bl

  v7 = a2;
  if ( !a5 )
  {
    return EtwpApplyLevelKwFilterInner(a1, a2, a3, a4);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v10 = *(_QWORD *)(104 * v7 + *(_QWORD *)(a1 + 640) + 64);
  if ( v10 )
  {
    v11 = *(_BYTE *)(v10 + 16);
    if ( (a3 <= v11 || !v11)
      && (!a4 || (a4 & *(_QWORD *)v10) != 0 && (a4 & *(_QWORD *)(v10 + 8)) == *(_QWORD *)(v10 + 8)) )
    {
      v12 = *(_BYTE *)(v10 + 17);
    }
    else
    {
      v12 = *(_BYTE *)(v10 + 17) == 0;
    }
  }
  else
  {
    v12 = 1;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v12;
}

/*
 * XREFs of EtwpApplyStackWalkIdFilter
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpPerfectHashFunctionSearch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

bool __fastcall EtwpApplyStackWalkIdFilter(__int16 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rbp
  bool v7; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rdx
  __int64 v11; // rdx
  char v12; // al
  _BYTE *v13; // rdx
  char v14; // al
  _BYTE *v15; // rdx

  v4 = a3;
  v7 = 1;
  if ( a4 )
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
    v9 = *(_QWORD *)(*(_QWORD *)(a2 + 640) + 104 * v4 + 48);
    if ( v9 )
    {
      v14 = EtwpPerfectHashFunctionSearch(a1, v9);
      v7 = *v15 == (unsigned __int8)v14;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a2 + 640) + 104LL * a3 + 48);
    if ( v11 )
    {
      v12 = EtwpPerfectHashFunctionSearch(a1, v11);
      return *v13 == (unsigned __int8)v12;
    }
  }
  return v7;
}

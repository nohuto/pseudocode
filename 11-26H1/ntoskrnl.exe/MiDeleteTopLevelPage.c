/*
 * XREFs of MiDeleteTopLevelPage
 * Callers:
 *     MiDeleteFinalPageTables
 *     MiDeleteProcessShadow
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiClearContainingMapping
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiDeleteTopLevelPage(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int IsZero; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v2 = 48 * a2 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  IsZero = 2;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  LODWORD(v8) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v8);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  MiClearContainingMapping(v2);
  *(_QWORD *)(v2 + 24) |= 0x4000000000000000uLL;
  if ( (*(_BYTE *)(v2 + 34) & 7) != 6 )
  {
    goto LABEL_10;
  }
  v5 = (*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v2 + 24) = v5 ^ (v5 ^ *(_QWORD *)(v2 + 24)) & 0xC000000000000000uLL;
  if ( !v5 )
  {
    MiPfnShareCountIsZero(v2, 0LL);
  }
  if ( (*(_BYTE *)(v2 + 34) & 7) != 6 )
  {
LABEL_10:
    MiBadShareCount(v2);
  }
  v6 = (*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v2 + 24) = v6 ^ (v6 ^ *(_QWORD *)(v2 + 24)) & 0xC000000000000000uLL;
  if ( !v6 )
  {
    IsZero = MiPfnShareCountIsZero(v2, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return IsZero;
}

/*
 * XREFs of MiDecrementControlAreaCount
 * Callers:
 *     MiDeleteControlArea
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     KeSetEvent
 */

int __fastcall MiDecrementControlAreaCount(__int64 a1, volatile signed __int64 *a2)
{
  __int64 v2; // rax

  if ( _InterlockedDecrement64(a2) <= -1 )
  {
    __fastfail(0xEu);
  }
  v2 = *(_QWORD *)(a1 + 2120);
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 2128);
    if ( !v2 )
    {
      LODWORD(v2) = KeSetEvent(*(PRKEVENT *)(a1 + 3160), 0, 0);
    }
  }
  return v2;
}

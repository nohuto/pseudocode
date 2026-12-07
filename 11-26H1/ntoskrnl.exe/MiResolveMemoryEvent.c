/*
 * XREFs of MiResolveMemoryEvent
 * Callers:
 *     <none>
 * Callees:
 *     MiGetThreadPartition
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MiResolveMemoryEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ThreadPartition; // rax
  int v5; // edx
  __int64 v6; // r8
  _QWORD *v7; // r9

  ThreadPartition = MiGetThreadPartition((__int64)KeGetCurrentThread(), a2, a3, a4);
  *(_OWORD *)v6 = *(_OWORD *)&MiMemoryEventNames[8 * v5];
  *(_QWORD *)(v6 + 8) += 2LL;
  *(_WORD *)v6 -= 2;
  *(_WORD *)(v6 + 2) -= 2;
  return ObpReferenceObjectByHandleWithTag(*(_QWORD *)(ThreadPartition + 304), 0xF000Fu, 0LL, 0, 'oPmM', v7, 0LL, 0LL);
}

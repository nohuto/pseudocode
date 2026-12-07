/*
 * XREFs of KiUpdateProcessGlobalIdealNode
 * Callers:
 *     KeSetAffinityProcess
 *     KiUpdateProcessAvailableCpuState
 * Callees:
 *     KeSelectNodeForAffinityAndPartition
 *     KiDoesNodeIntersectAffinity
 */

char __fastcall KiUpdateProcessGlobalIdealNode(__int64 a1, __int64 a2)
{
  _WORD *v4; // rax

  LOBYTE(v4) = KiDoesNodeIntersectAffinity(KeNodeBlock[*(unsigned __int16 *)(a1 + 260)]);
  if ( !(_BYTE)v4 )
  {
    v4 = (_WORD *)KeSelectNodeForAffinityAndPartition(a2, *(_QWORD *)(a1 + 1880));
    *(_WORD *)(a1 + 260) = *v4;
  }
  return (char)v4;
}

/*
 * XREFs of ?SetGroup@CPrimitive@@QEAAXPEAVCPrimitiveGroupVisual@@@Z
 * Callers:
 *     ?AppendPrimitive@CPrimitiveGroupVisual@@QEAAXPEAVCPrimitive@@@Z
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CPrimitive::SetGroup(CPrimitive *this, struct CPrimitiveGroupVisual *a2)
{
  *((_QWORD *)this + 2) = a2;
}

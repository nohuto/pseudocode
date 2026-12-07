/*
 * XREFs of MiRemoveClone
 * Callers:
 *     MiCloneTreeUpdate
 *     MiDeleteCloneDescriptor
 * Callees:
 *     RtlAvlRemoveNode
 */

char __fastcall MiRemoveClone(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 1040);
  --*(_QWORD *)(v2 + 1232);
  *(_QWORD *)(v2 + 1240) -= *(_QWORD *)(a2 + 64);
  return RtlAvlRemoveNode((__int64 *)(a1 + 640), a2);
}

/*
 * XREFs of ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?InitializeClonedPrimitive@CColorPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeClonedPrimitive@CNineGridImagePrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?SetInsetFromParent@CPrimitive@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetOffset@CPrimitive@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 */

__int64 __fastcall CPrimitive::InitializeClonedPrimitive(__int64 a1, struct tagPOINT *a2)
{
  CPrimitive::SetOffset(a2, (const struct tagPOINT *)(a1 + 24));
  CPrimitive::SetSize((struct tagSIZE *)a2, (const struct tagSIZE *)(a1 + 32));
  CPrimitive::SetInsetFromParent((CPrimitive *)a2, (struct _MARGINS *)(a1 + 40));
  return 0LL;
}

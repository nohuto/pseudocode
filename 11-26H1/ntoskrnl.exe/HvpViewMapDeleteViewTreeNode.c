/*
 * XREFs of HvpViewMapDeleteViewTreeNode
 * Callers:
 *     HvpViewMapCleanup
 * Callees:
 *     HvpViewMapFreeView
 */

void __fastcall HvpViewMapDeleteViewTreeNode(__int64 a1, __int64 a2)
{
  HvpViewMapFreeView(a2, a1);
}

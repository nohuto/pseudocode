/*
 * XREFs of ?Cleanup@Details@Platform@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitializeData@Details@Platform@@YAXH@Z_0
 */

void __fastcall Platform::Details::Cleanup(__int64 a1, int a2)
{
  Platform::Details::UninitializeData((Platform::Details *)(unsigned int)__abi___threading_model, a2);
}

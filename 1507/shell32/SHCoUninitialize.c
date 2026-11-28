/*
 * XREFs of SHCoUninitialize @ 0x1804E8BB8
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18050DA60 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHCoUninitialize(int a1)
{
  if ( !a1 )
    CoUninitialize();
}

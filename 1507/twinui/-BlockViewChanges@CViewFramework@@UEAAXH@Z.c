/*
 * XREFs of ?BlockViewChanges@CViewFramework@@UEAAXH@Z @ 0x18027A950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CViewFramework::BlockViewChanges(CViewFramework *this, int a2)
{
  *((_BYTE *)this + 210) = a2 != 0;
}

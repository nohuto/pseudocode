/*
 * XREFs of ?_SetDirty@CSFToolbar@@MEAAXH@Z @ 0x180175280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetDirty(CSFToolbar *this, char a2)
{
  *((_DWORD *)this + 90) &= ~4u;
  *((_DWORD *)this + 90) |= 4 * (a2 & 1);
}

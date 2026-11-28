/*
 * XREFs of ?_DefaultInsertIndex@CSFToolbar@@MEAAHXZ @ 0x18053E480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSFToolbar::_DefaultInsertIndex(CSFToolbar *this)
{
  return (*((_DWORD *)this + 90) & 0x800000) == 0 ? 0x7FFFFFFF : 0;
}

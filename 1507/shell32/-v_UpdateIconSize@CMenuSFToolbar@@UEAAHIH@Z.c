/*
 * XREFs of ?v_UpdateIconSize@CMenuSFToolbar@@UEAAHIH@Z @ 0x180550030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::v_UpdateIconSize(CMenuSFToolbar *this, int a2, int a3)
{
  if ( a2 == -1 )
    a2 = (*((_DWORD *)this - 2) >> 27) & 3;
  *((_DWORD *)this + 13) = a2;
  return CSFToolbar::_UpdateIconSize((CMenuSFToolbar *)((char *)this - 368), a2, a3);
}

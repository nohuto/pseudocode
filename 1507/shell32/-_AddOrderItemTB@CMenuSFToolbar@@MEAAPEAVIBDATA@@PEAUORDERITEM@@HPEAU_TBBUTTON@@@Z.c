/*
 * XREFs of ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18054C120
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054BFA4 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054C08C (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18053DBE0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_AddOrderItemTB(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD **a2,
        int a3,
        struct _TBBUTTON *a4)
{
  struct IBDATA *result; // rax

  result = CSFToolbar::_AddOrderItemTB(this, a2, a3, a4);
  if ( result )
  {
    if ( (*((_BYTE *)result + 12) & 8) != 0 )
      *((_DWORD *)this + 122) |= 0x10u;
  }
  return result;
}

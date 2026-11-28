/*
 * XREFs of ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x18053CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x18053CFDC (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CSFToolbar::EmptyToolbar(struct _DPA **this)
{
  if ( this[29] )
  {
    while ( CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0) )
      ;
  }
  OrderList_Destroy(this + 34);
  *((_DWORD *)this + 90) |= 4u;
  *((_DWORD *)this + 82) = 0;
}

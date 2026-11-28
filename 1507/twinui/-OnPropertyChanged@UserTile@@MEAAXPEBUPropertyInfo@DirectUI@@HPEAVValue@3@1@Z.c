/*
 * XREFs of ?OnPropertyChanged@UserTile@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010A610
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838 (-_UpdateTile@UserTile@@AEAAJ_N0@Z.c)
 */

void __fastcall UserTile::OnPropertyChanged(
        UserTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !DirectUI::Value::IsEqual(a5, a4) )
    UserTile::_UpdateTile(this, 0, 1);
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}

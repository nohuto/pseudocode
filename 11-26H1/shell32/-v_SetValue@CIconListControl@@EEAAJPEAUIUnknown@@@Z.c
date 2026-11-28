/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180077390
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800773E0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180077740 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 46, punk);
  CIconListControl::CalculateSize((CIconListControl *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}

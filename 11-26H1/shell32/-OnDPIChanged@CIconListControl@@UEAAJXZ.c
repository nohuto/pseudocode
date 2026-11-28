/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180435690
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800773E0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x180079640 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 */

__int64 __fastcall CIconListControl::OnDPIChanged(CIconListControl *this)
{
  CIconListControl *v1; // rbx

  v1 = (CIconListControl *)((char *)this - 72);
  CIconListControl::DestroyImagelists((CIconListControl *)((char *)this - 72));
  CIconListControl::CalculateSize(v1);
  CIconListControl::LoadImagelists(v1);
  return CPropertyControlBase::OnDPIChanged(this);
}

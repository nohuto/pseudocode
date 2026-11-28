/*
 * XREFs of ?Reset@CDataCache@GridGrouping@@UEAAXXZ @ 0x1801247E0
 * Callers:
 *     ?_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x180124164 (-_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall GridGrouping::CDataCache::Reset(GridGrouping::CDataCache *this)
{
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 8);
}

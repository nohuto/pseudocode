/*
 * XREFs of ?Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

HRESULT __fastcall CMergedCategorizer::Initialize(
        CMergedCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &CLSID_MergedFolder, ppv);
}

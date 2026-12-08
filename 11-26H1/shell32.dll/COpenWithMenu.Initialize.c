/*
 * XREFs of ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall COpenWithMenu::Initialize(
        COpenWithMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)this + 10, a3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  result = SHGetItemFromDataObject(
             (IDataObject *)a3,
             DOGIF_ONLY_IF_ONE,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)this + 9);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 11));
    return (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, char *))(**((_QWORD **)this + 9) + 136LL))(
             *((_QWORD *)this + 9),
             &PKEY_ItemType,
             (char *)this + 88);
  }
  return result;
}

/*
 * XREFs of ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18044AA40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x18044AB38 (-IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z.c)
 */

HRESULT __fastcall COpenFileLocationMenu::Initialize(
        COpenFileLocationMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int v6; // edx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  if ( a3 )
    *((_BYTE *)this + 24) = IsRemoteFileFromDataObject(a3, v6);
  return SHGetItemFromObject((IUnknown *)a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 2);
}

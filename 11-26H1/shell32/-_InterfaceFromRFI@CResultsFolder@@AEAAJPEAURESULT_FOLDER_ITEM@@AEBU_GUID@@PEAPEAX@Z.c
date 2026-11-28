/*
 * XREFs of ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18044A204
 * Callers:
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180449030 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804491C0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CResultsFolder::_InterfaceFromRFI(
        CResultsFolder *this,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(ppv + 1), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  return result;
}

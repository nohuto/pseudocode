/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E02C8
 * Callers:
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1802361A0 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 * Callees:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801E0028 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 */

// Hidden C++ exception states: #wind=6
__int64 HiddenProperties_CreateItemWithPropStore(
        unsigned int a1,
        IUnknown *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        ...)
{
  void **v5; // rsi
  int IDListWithPropStore; // ebx
  ITEMIDLIST *v7; // rdi
  void **v8; // rcx
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF
  va_list pidla; // [rsp+58h] [rbp+20h]
  void **ppv; // [rsp+60h] [rbp+28h] BYREF
  va_list ppva; // [rsp+60h] [rbp+28h]
  va_list va2; // [rsp+68h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(ppva, a3);
  va_start(pidla, a3);
  pidl = va_arg(ppva, LPCITEMIDLIST);
  va_copy(va2, ppva);
  ppv = va_arg(va2, void **);
  v5 = ppv;
  *ppv = 0LL;
  ppv = 0LL;
  IDListWithPropStore = SHGetIDListFromObject(a2, (LPITEMIDLIST *)ppva);
  if ( IDListWithPropStore >= 0 )
  {
    pidl = 0LL;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(
                            a1,
                            (const ITEMIDLIST *)ppv,
                            a3,
                            (ITEMIDLIST **)pidla);
    v7 = (ITEMIDLIST *)pidl;
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
    pidl = 0LL;
    CoTaskMemFree(v7);
  }
  v8 = ppv;
  ppv = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)IDListWithPropStore;
}

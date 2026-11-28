/*
 * XREFs of ??0CTileHelperBase@@QEAA@PEAUIShellItem@@PEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18051C394
 * Callers:
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC (--0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CTileHelperBase *__fastcall CTileHelperBase::CTileHelperBase(
        CTileHelperBase *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4)
{
  _QWORD *v6; // rcx

  v6 = (_QWORD *)((char *)this + 8);
  *v6 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  CPropertyStoreHelper::CPropertyStoreHelper((CTileHelperBase *)((char *)this + 16), 0LL);
  *(_DWORD *)this = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)this + 16, a2, 8u, (__int64)a3, a4);
  return this;
}

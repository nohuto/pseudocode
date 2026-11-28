/*
 * XREFs of ?GetAppSpaceData@CTileItem@@UEAAXPEAW4TILE_STATE@@PEAPEAUIAppSpace@@@Z @ 0x180331930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall CTileItem::GetAppSpaceData(CTileItem *this, enum TILE_STATE *a2, struct IAppSpace **a3)
{
  struct IAppSpace **v3; // rbx

  v3 = (struct IAppSpace **)((char *)this + 192);
  *(_DWORD *)a2 = *((_DWORD *)this + 28) & 0x78;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 24);
  *a3 = *v3;
}

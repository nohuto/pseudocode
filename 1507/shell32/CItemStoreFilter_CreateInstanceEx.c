/*
 * XREFs of CItemStoreFilter_CreateInstanceEx @ 0x1800B1DCC
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x180086698 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x18041BC48 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800B20F0 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x1800B22E4 (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 *     ?QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2350 (-QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemStoreFilter_CreateInstanceEx(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IObjectCollection *a2,
        struct _GUID *a3,
        void **a4)
{
  int Interface; // edi
  CItemStoreFilter *v9; // rax
  CItemStoreFilter *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (CItemStoreFilter *)DirectUI::HAllocAndZero((DirectUI *)0x78);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *(_QWORD *)v9 = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
    *((_QWORD *)v9 + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 14) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Interface = CItemStoreFilter::Initialize(v10, a1, a2);
    if ( Interface >= 0 )
      Interface = CItemStoreFilter::QueryInterface(v10, a3, a4);
    CItemStoreFilter::Release(v10);
  }
  return (unsigned int)Interface;
}

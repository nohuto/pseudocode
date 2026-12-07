/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ
 * Callees:
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SharableItemTile::CreateAndInsert(
        unsigned int a1,
        struct IDataTransferBroker *a2,
        struct IShellTaskScheduler *a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // rdi
  __int64 v10; // rdx
  int inited; // ebx
  unsigned __int16 v12; // ax
  __int64 Descendent; // rbx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(struct IDataTransferBroker *, _QWORD, _DWORD *, LPVOID *); // rax
  _DWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]

  v8 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0x190uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::TouchButton::TouchButton((__int64)v8);
    *((_DWORD *)v9 + 92) = 0;
    *(_QWORD *)v9 = &SharableItemTile::`vftable';
    inited = DirectUI::TouchButton::Initialize((__int64)v9, 11LL, (__int64)a4, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    v18 = 0LL;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharableItemTile",
               v9,
               a4,
               0LL,
               &v18);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    v12 = StrToID((__int64)L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent((__int64)v9, v12);
    v17[0] = DirectUI::Element::GetWidth(Descendent);
    v17[1] = DirectUI::Element::GetHeight(Descendent);
    v21 = 0LL;
    v14 = *(_QWORD *)a2;
    *(_OWORD *)pv = 0LL;
    v15 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, _DWORD *, LPVOID *))(v14 + 56);
    v20 = 0LL;
    inited = v15(a2, a1, v17, pv);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    inited = SharableItemTile::_InitUI(v9, (struct SHARABLE_ITEM_DISPLAY_INFO *)pv, a3);
    if ( inited >= 0 )
    {
      inited = DirectUI::Element::Add((__int64)a4, (__int64)v9);
    }
    if ( !LODWORD(pv[0]) )
    {
      CoTaskMemFree(pv[1]);
    }
    FreeSharableItemDescriptor((LPVOID *)&v20);
    if ( inited < 0 )
    {
LABEL_10:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v9, v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}

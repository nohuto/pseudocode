/*
 * XREFs of ?SetTimedTileEventDispatcher@CAccentBackground@@QEAAXPEAUITimedTileEventDispatcher@@@Z @ 0x1802998FC
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccentBackground::SetTimedTileEventDispatcher(
        CAccentBackground *this,
        struct ITimedTileEventDispatcher *a2)
{
  CTimedTileEventDispatcher *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ITimedTileEventDispatcher **)this + 28) != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
    v4 = (CTimedTileEventDispatcher *)*((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = a2;
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease(&v4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
    *((_QWORD *)this + 28),
    *((_QWORD *)this + 29));
}

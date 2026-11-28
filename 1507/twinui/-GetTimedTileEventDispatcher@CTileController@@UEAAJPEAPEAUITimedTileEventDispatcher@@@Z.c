/*
 * XREFs of ?GetTimedTileEventDispatcher@CTileController@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z @ 0x18058D110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTimedTileEventDispatcher_Create @ 0x180134FE0 (CTimedTileEventDispatcher_Create.c)
 */

__int64 __fastcall CTileController::GetTimedTileEventDispatcher(
        CTileController *this,
        struct ITimedTileEventDispatcher **a2)
{
  CTimedTileEventDispatcher **v2; // rbx
  struct ITimedTileEventDispatcherSink *v4; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (CTimedTileEventDispatcher **)((char *)this + 336);
  if ( *((_QWORD *)this + 42)
    || (this == (CTileController *)8 ? (v4 = 0LL) : (v4 = (CTileController *)((char *)this + 24)),
        Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease((CTimedTileEventDispatcher **)this + 42),
        result = CTimedTileEventDispatcher_Create(v4, v2),
        (int)result >= 0) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v2);
    *a2 = *v2;
    return 0LL;
  }
  return result;
}

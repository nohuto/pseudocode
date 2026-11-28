/*
 * XREFs of CTimedTileEventDispatcher_Create @ 0x180134FE0
 * Callers:
 *     ?SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z @ 0x180117780 (-SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z.c)
 *     ?GetTimedTileEventDispatcher@CTileController@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z @ 0x18058D110 (-GetTimedTileEventDispatcher@CTileController@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z.c)
 * Callees:
 *     ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10 (-Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z.c)
 *     ??0CTimedTileEventDispatcher@@QEAA@XZ @ 0x180114E90 (--0CTimedTileEventDispatcher@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132900 (-Release@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceList@UITimedTil.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher_Create(
        struct ITimedTileEventDispatcherSink *a1,
        CTimedTileEventDispatcher **a2)
{
  CTimedTileEventDispatcher *v4; // rbx
  CTimedTileEventDispatcher *v5; // rax
  volatile int *v6; // rdx
  CTimedTileEventDispatcher *v7; // rax
  CTimedTileEventDispatcher *v8; // rsi
  int v9; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CTimedTileEventDispatcher *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CTimedTileEventDispatcher::CTimedTileEventDispatcher(v5), v8 = v7, (v4 = v7) != 0LL) )
  {
    v9 = CTimedTileEventDispatcher::Initialize(v7, a1);
    if ( v9 >= 0 )
    {
      v4 = 0LL;
      *a2 = v8;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v6);
  return (unsigned int)v9;
}

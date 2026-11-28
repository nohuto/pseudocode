/*
 * XREFs of ?QueryInterface@CTimedTileEventDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115090
 * Callers:
 *     ?QueryInterface@CTimedTileEventDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162230 (-QueryInterface@CTimedTileEventDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTimedTileEventDispatcher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162240 (-QueryInterface@CTimedTileEventDispatcher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180128EB8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceList@UITimedTi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CTimedTileEventDispatcher::QueryInterface(LPUNKNOWN punkOuter, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  volatile int *v7; // rdx
  __int64 v8; // r9

  result = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>();
  if ( result < 0 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v8 )
    {
      if ( !punkOuter[6].__vftable )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punkOuter[6], v7);
        result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[6]);
      }
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(IUnknown_vtbl *, const struct _GUID *, void **))punkOuter[6].QueryInterface)(
                 punkOuter[6].__vftable,
                 a2,
                 a3);
    }
  }
  return result;
}

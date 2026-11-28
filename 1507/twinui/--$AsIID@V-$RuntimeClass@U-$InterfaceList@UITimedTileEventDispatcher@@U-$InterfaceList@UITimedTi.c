/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180128EB8
 * Callers:
 *     ?QueryInterface@CTimedTileEventDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115090 (-QueryInterface@CTimedTileEventDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9D40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$Inte_ea_1801B9D40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  int v9; // esi

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_26b832c1_8df0_45f8_94fd_3eef9dfbfe1c)
      || (a1 += 8LL, InlineIsEqualGUID(v6, &GUID_12881463_abea_4452_a1a9_a16ac4158031)) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_20c407f2_f2e4_4f83_8471_c0d36cce9475) )
      {
        v9 = 0;
        *v7 = a1 + 8;
      }
      else
      {
        v9 = -2147467262;
      }
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

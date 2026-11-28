/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012D74C
 * Callers:
 *     CreateLiveTileDataProvider @ 0x18012D588 (CreateLiveTileDataProvider.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D740 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCachePreLoadSink@@U-$InterfaceList@U-$Chai.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCachePreLoadSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  const GUID *v9; // rcx
  const GUID *v10; // rcx

  v4 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_169c1c92_89d9_4484_aff9_90ce38731dc8)
      || (a1 += 8LL, InlineIsEqualGUID(v7, &GUID_48ffd8ac_e33c_4f71_6ae7_2e29c8b6c1be))
      || InlineIsEqualGUID(v9, &GUID_fcc27703_af7a_4783_8cf0_b92af97e5f1c) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v10, &GUID_27ff67ff_2b35_4888_b029_7ce07d5a1d9c) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

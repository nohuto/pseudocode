/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIGridModelModifySink@@U?$InterfaceList@VCNullListControl@@U?$InterfaceList@UIPersistIDList@@U?$InterfaceList@UIObjectWithSite@@U?$InterfaceList@UITileHostPriv2@@U?$InterfaceList@UIStartMenuViewSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012D3C4
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStartMenuGridControl@@UIStartMenuSettingsChange@@UITileControllerSink@@UIStartMenuGridSize@@UIStartMenuGridNavigation@@UIStartMenuGridDragDrop@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@UITileHostPriv2@@UIStartMenuViewSink@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120B40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_180120B40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridModelModifySink,Microsoft::WRL::Details::InterfaceList<CNullListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::InterfaceList<ITileHostPriv2,Microsoft::WRL::Details::InterfaceList<IStartMenuViewSink,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  _QWORD *v11; // r10
  __int64 v12; // r11

  if ( *(_DWORD *)a2 == 1400831557
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_537efe45_df86_4ed4_a5db_19ac870fbb48.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_537efe45_df86_4ed4_a5db_19ac870fbb48.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_537efe45_df86_4ed4_a5db_19ac870fbb48.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1);
    v7 = 0;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v4, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5)
      || InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)
      || InlineIsEqualGUID(v9, &GUID_064227c6_0298_49fe_8e9c_20beaf505525) )
    {
      *v5 = v6;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_3893ce77_27ac_4edb_8177_a07c8fbd53c8) )
    {
      *v11 = v12 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}

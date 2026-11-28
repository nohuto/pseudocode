/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801238CC
 * Callers:
 *     CTileController_Create @ 0x180120D20 (CTileController_Create.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801238C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIGridSQMProvider@@U-$InterfaceList@UITileContro.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A53FC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIPickerV.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<ITileController,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  __int64 v9; // rdi
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  int CanCastTo; // esi
  const GUID *v14; // rcx
  __int64 v15; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824)
      || (a1 += 8LL, InlineIsEqualGUID(v6, &GUID_691b00c8_5a8a_4700_ad9a_b02f616a736b)) )
    {
      *v7 = a1;
      CanCastTo = 0;
    }
    else
    {
      v9 = a1 + 8;
      if ( InlineIsEqualGUID(v8, &GUID_55ab945f_d64d_4465_81fd_97e99da1c5b5)
        || (v9 += 8LL, InlineIsEqualGUID(v10, &GUID_70e5e781_00c3_4f37_891e_46aeb7c4f1c1))
        || (v9 += 8LL, InlineIsEqualGUID(v11, &GUID_8681a570_c478_433d_b305_2e029f5ef293))
        || (v9 += 8LL, InlineIsEqualGUID(v14, &GUID_042d97a2_78fa_45ff_af07_b754bedef79f)) )
      {
        *v7 = v9;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v9 + 8,
                      v15);
      }
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

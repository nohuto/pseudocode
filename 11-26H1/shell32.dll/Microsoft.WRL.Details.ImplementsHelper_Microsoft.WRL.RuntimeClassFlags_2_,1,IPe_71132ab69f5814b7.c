/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersistPropertyBag@@UIContextMenuCB@@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIThumbnailHandlerFactory@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistPropertyBag,IContextMenuCB,Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IThumbnailHandlerFactory,CWRLObjectWithSite>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r11
  __int64 v9; // rax
  GUID *v10; // rcx
  __int64 v11; // r11
  __int64 result; // rax
  __int64 v13; // r11

  if ( InlineIsEqualGUID((GUID *)a2, &GUID_37d84f60_42cb_11ce_8135_00aa004bb851) )
  {
    *v4 = v5;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849) )
    {
      v9 = v8 + 8;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_37d84f60_42cb_11ce_8135_00aa004bb851)
           || InlineIsEqualGUID(v10, &GUID_0000010c_0000_0000_c000_000000000046) )
    {
      v9 = v11 + 16;
    }
    else
    {
      result = Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                 v11 + 24,
                 a2);
      if ( (int)result >= 0 )
      {
        return result;
      }
      if ( !InlineIsEqualGUID((GUID *)a2, &GUID_e35b4b2e_00da_4bc1_9f13_38bc11f5d417) )
      {
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
                 v13 + 40,
                 a2,
                 v7);
      }
      v9 = v13 + 32;
    }
    *v7 = v9;
  }
  return 0LL;
}

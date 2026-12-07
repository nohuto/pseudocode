/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICommand@Input@Xaml@UI@Windows@@UIUICommandInvokedHandler@Popups@78@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  _DWORD *v11; // rcx
  __int64 v12; // r9
  _DWORD *v13; // rcx
  __int64 v14; // r9
  _DWORD *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r9

  if ( InlineIsEqualGUID(a2, &GUID_e5af3542_ca67_4081_995b_709dd13792df, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_daf77a4f_c27a_4298_9ac6_2922c45e7da6) )
  {
    v9 = v8 + 8;
LABEL_5:
    *v7 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    v9 = v12 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v11, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    v9 = v14 + 24;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v13, &GUID_da8ad584_a35a_4fc8_9b72_47c6cc3e97db) )
  {
    v9 = v16 + 32;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v15, &GUID_240a7174_d653_4a1d_a6d3_d4943cfbfe3d) )
  {
    v9 = v17 + 40;
    goto LABEL_5;
  }
  return 2147500034LL;
}

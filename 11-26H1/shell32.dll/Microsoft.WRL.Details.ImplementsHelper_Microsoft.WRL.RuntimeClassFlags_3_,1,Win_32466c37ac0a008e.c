/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableIterable@Interop@Xaml@UI@Windows@@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  _DWORD *v10; // rcx
  __int64 v11; // r9
  _DWORD *v12; // rcx
  __int64 v13; // r9
  _DWORD *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9
  _DWORD *v17; // r10

  if ( InlineIsEqualGUID(a2, &GUID_036d2c08_df29_41af_8aa2_d774be62ba6f) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    v8 = v7 + 8;
LABEL_5:
    *v6 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    v8 = v11 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v10, &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3) )
  {
    v8 = v13 + 24;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v12, &GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa) )
  {
    v8 = v15 + 32;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v14, &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8) )
  {
    v8 = v16 + 40;
    goto LABEL_5;
  }
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>>::CanCastTo(
           v16 + 48,
           v17);
}

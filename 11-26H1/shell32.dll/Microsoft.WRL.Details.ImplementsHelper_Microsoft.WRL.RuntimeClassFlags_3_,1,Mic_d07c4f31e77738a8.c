/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableIterable@Interop@Xaml@UI@Windows@@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  unsigned int CanCastTo; // eax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  _DWORD *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9
  _DWORD *v17; // r10
  unsigned int v18; // ecx

  if ( InlineIsEqualGUID(a2, &GUID_429aa82e_db57_4a43_a773_6c6fb956ac93, a3, a1) )
  {
    *v4 = v5;
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1) )
  {
    *v8 = v9 + 8;
    return 0;
  }
  if ( InlineIsEqualGUID(v7, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75) )
  {
    v13 = v12 + 16;
LABEL_8:
    *v11 = v13;
    CanCastTo = 0;
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v10, &GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea) )
  {
    v13 = v15 + 24;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v14, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
  {
    v13 = v16 + 32;
    goto LABEL_8;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
                v16 + 40,
                v17,
                v11);
LABEL_14:
  v18 = -2147467262;
  if ( CanCastTo != -2147467262 )
  {
    return CanCastTo;
  }
  return v18;
}

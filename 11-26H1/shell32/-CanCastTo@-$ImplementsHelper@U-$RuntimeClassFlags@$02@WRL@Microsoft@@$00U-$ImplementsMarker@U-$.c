/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180377D6C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableIterable@Interop@Xaml@UI@Windows@@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180377E18 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableIterable@Inte.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E9FF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  unsigned int CanCastTo; // eax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  const GUID *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r9
  _DWORD *v16; // r10
  unsigned int v17; // ecx

  if ( InlineIsEqualGUID(a2, &GUID_429aa82e_db57_4a43_a773_6c6fb956ac93) )
  {
    *v3 = v4;
    return 0;
  }
  if ( InlineIsEqualGUID(v2, &GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1) )
  {
    *v7 = v8 + 8;
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75) )
  {
    v12 = v11 + 16;
LABEL_8:
    *v10 = v12;
    CanCastTo = 0;
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v9, &GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea) )
  {
    v12 = v14 + 24;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v13, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
  {
    v12 = v15 + 32;
    goto LABEL_8;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
                v15 + 40,
                v16,
                v10);
LABEL_14:
  v17 = -2147467262;
  if ( CanCastTo != -2147467262 )
    return CanCastTo;
  return v17;
}

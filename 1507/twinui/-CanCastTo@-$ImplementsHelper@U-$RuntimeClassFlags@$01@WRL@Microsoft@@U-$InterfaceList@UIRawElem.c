/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A05F0
 * Callers:
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x18007EE40 (-get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081620 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microso.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180087F70 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18008CD80 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800A249C (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIInvokeProvider@@UISelectionProvider@@UISelectionItemProvider@@UIScrollProvider@@UIScrollItemProvider@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridProvider@@UIGridItemProvider@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B9958 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801B9958.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  __int64 v4; // r11
  __int64 v5; // r9
  int v6; // r10d
  _QWORD *v7; // r8
  __int64 v8; // r11

  if ( *(_DWORD *)a2 == 1645011621
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4[4] )
  {
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_54fcb24b_e18e_47a2_b4d3_eccbe77599a2)
    || InlineIsEqualGUID(v3, &GUID_fb8b03af_3bdf_48d4_bd36_1a65793be168) )
  {
    goto LABEL_12;
  }
  a1 = v4 + 8;
  if ( v6 == 717936648
    && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_2acad808_b2d4_452d_a407_91ff1ad167b2.Data2
    && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_2acad808_b2d4_452d_a407_91ff1ad167b2.Data4
    && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_2acad808_b2d4_452d_a407_91ff1ad167b2.Data4[4] )
  {
LABEL_11:
    *a3 = a1;
    return 0LL;
  }
  v4 += 16LL;
  if ( v6 == -1282703241
    && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data2
    && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4
    && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4[4] )
  {
LABEL_12:
    *a3 = v4;
    return 0LL;
  }
  else if ( InlineIsEqualGUID((const GUID *)v5, &GUID_2360c714_4bf1_4b26_ba65_9b21316127eb) )
  {
    *v7 = v8 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}

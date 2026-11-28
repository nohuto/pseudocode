/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18038FA28
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038FE80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$Interface_ea_18038FE80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  if ( (*(_DWORD *)a2 != 1138479776
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4])
    && (*(_DWORD *)a2 != 196430241
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4]) )
  {
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
             a1 + 248,
             (const GUID *)a2);
  }
  *a3 = a1;
  return 0LL;
}

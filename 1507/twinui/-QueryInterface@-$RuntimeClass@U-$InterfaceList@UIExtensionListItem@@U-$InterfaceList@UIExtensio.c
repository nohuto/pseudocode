/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExtensionListItem@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026340
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800260D8 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExtensionListItem@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExtensionListItem@@U-$InterfaceLi_ea_180160920.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExtensionListItem@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160930 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExtensionListItem@@U-$InterfaceLi_ea_180160930.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  const GUID *v10; // rcx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4)
    || (a1 += 8LL, InlineIsEqualGUID(v6, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5)) )
  {
    *v7 = a1;
    v8 = 0;
LABEL_4:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  if ( InlineIsEqualGUID(v10, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b) )
  {
    v8 = 0;
    *v7 = a1 + 8;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_4;
  return (unsigned int)v8;
}

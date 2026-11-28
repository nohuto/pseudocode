/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppsFolderItemState@@U?$InterfaceList@UIAppsFolderItemState2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132630
 * Callers:
 *     ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E36E0 (-CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppsFolderItemState@@U?$InterfaceList@UIAppsFolderItemState2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801524E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppsFolderItemState@@U-$Interface_ea_1801524E0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( InlineIsEqualGUID(v5, &GUID_6bb28560_e104_4c59_8f9e_3d0cd6338577) )
  {
    *v8 = a1;
  }
  else
  {
    if ( !InlineIsEqualGUID(v7, &GUID_3954062a_7100_4aaf_b5b8_6708247e092f) )
      return (unsigned int)-2147467262;
    *v8 = a1 + 8;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  return v4;
}

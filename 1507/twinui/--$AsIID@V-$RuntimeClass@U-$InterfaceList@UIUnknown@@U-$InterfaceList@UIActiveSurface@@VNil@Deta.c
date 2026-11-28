/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18055DE2C
 * Callers:
 *     ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIActiveSurface@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055DFEC (--$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsse.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@UIActiveSurface@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUnknown@@U-$InterfaceList@UIActiv_ea_18055F5F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::InterfaceList<IActiveSurface,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rdx
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  _QWORD *v9; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v6, v5) )
    {
      *v9 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_c05056f4_991c_48e3_93a8_5226caa22cb0) )
        return (unsigned int)-2147467262;
      *v9 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return v4;
  }
  *v7 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

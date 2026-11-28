/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIDirectManipulationDelegatedViewportEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIDirectManipulationDelegatedViewportEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180297C00
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIDirectManipulationDelegatedViewportEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180299370 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDirectManipulationViewportEventHa_ea_180299370.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IDirectManipulationDelegatedViewportEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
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
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_952121da_d69f_45f9_b0f9_f23944321a6d) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_8779d548_148d_4cb0_abe0_5c084d0d1ae8) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

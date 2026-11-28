/*
 * XREFs of ??1BehaviorEngineHelper@@QEAA@XZ @ 0x180109564
 * Callers:
 *     ??_GUserTile@@UEAAPEAXI@Z @ 0x18010AA80 (--_GUserTile@@UEAAPEAXI@Z.c)
 *     ?Register@PickerBehaviorFactory@@SAJXZ @ 0x180418220 (-Register@PickerBehaviorFactory@@SAJXZ.c)
 *     _PickerBehaviorFactory::Register_::_1_::dtor$1 @ 0x1804182CE (_PickerBehaviorFactory--Register_--_1_--dtor$1.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804738BC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_InitTSV@DUIFlipView@@AEAAJXZ @ 0x1804E9D7C (-_InitTSV@DUIFlipView@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall BehaviorEngineHelper::~BehaviorEngineHelper(BehaviorEngineHelper *this)
{
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}

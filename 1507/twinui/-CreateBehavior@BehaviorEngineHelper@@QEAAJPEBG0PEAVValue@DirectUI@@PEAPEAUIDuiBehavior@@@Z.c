/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x180486DB0
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_InitTSV@DUIFlipView@@AEAAJXZ @ 0x1804E9D7C (-_InitTSV@DUIFlipView@@AEAAJXZ.c)
 *     ?_SetBehaviorHelper@UserTile@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180535650 (-_SetBehaviorHelper@UserTile@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x180414430 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

int __fastcall BehaviorEngineHelper::CreateBehavior(
        void **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Value *a4,
        struct IDuiBehavior **a5)
{
  int result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const unsigned __int16 *, struct DirectUI::Value *, struct IDuiBehavior **))(*(_QWORD *)*this + 40LL))(
             *this,
             a2,
             a3,
             a4,
             a5);
  return result;
}

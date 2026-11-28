/*
 * XREFs of ?RegisterBehaviorFactory@BehaviorEngineHelper@@QEAAJPEBGPEAUIDuiBehaviorFactory@@@Z @ 0x1804182E0
 * Callers:
 *     ?Register@PickerBehaviorFactory@@SAJXZ @ 0x180418220 (-Register@PickerBehaviorFactory@@SAJXZ.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804738BC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x180414430 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

int __fastcall BehaviorEngineHelper::RegisterBehaviorFactory(
        void **this,
        const unsigned __int16 *a2,
        struct IDuiBehaviorFactory *a3)
{
  int result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct IDuiBehaviorFactory *))(*(_QWORD *)*this + 24LL))(
             *this,
             a2,
             a3);
  return result;
}

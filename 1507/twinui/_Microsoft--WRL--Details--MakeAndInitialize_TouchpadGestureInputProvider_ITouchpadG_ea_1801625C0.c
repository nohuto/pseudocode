/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1801625C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_____ptr64__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 40));
}

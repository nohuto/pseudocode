/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__::_1_::dtor$2 @ 0x18016260C
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 104));
}

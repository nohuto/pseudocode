/*
 * XREFs of ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4
 * Callers:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 *     ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0 (-_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583760 (-_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CBaseTouchGestureProvider::_SendGestureDetected(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v6; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = 0LL;
  for ( *a5 = 0; v6 < *(_QWORD *)(a1 + 184); ++v6 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 176) + 8 * v6)
                                                                    + 24LL))(
                            *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8 * v6),
                            a2);
  return result;
}

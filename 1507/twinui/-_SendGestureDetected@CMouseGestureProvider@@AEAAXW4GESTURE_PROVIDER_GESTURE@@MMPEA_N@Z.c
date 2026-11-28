/*
 * XREFs of ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18057FEA8
 * Callers:
 *     ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FBD0 (-_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FC60 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FD30 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseUp@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FE20 (-_OnMouseUp@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CMouseGestureProvider::_SendGestureDetected(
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
  for ( *a5 = 0; v6 < *(_QWORD *)(a1 + 56); ++v6 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 8 * v6) + 24LL))(
                            *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v6),
                            a2);
  return result;
}

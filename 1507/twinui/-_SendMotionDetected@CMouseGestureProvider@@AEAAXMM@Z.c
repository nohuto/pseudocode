/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x18057FF78
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FD30 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float a2, float a3)
{
  unsigned __int64 i; // rsi

  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 8 * i) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * i));
}

/*
 * XREFs of ?CancelActiveGesture@CBaseTouchGestureProvider@@UEAAJXZ @ 0x180583070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::CancelActiveGesture(CBaseTouchGestureProvider *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 152LL))((char *)this - 8);
  return 0LL;
}

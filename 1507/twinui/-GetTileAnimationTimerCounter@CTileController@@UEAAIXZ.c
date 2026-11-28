/*
 * XREFs of ?GetTileAnimationTimerCounter@CTileController@@UEAAIXZ @ 0x18058CED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetTileAnimationTimerCounter(CTileController *this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 40) + 64LL))(*((_QWORD *)this + 40), &v2);
  return v2;
}

/*
 * XREFs of ?AreAnimatableTilesPresent@CTileController@@UEAAHH@Z @ 0x18058B840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CTileController::AreAnimatableTilesPresent(CTileController *this, __int64 a2)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 512LL))(
           *((_QWORD *)this + 6),
           a2) != 0;
}

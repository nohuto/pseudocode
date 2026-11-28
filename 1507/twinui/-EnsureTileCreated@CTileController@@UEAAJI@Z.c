/*
 * XREFs of ?EnsureTileCreated@CTileController@@UEAAJI@Z @ 0x18058BD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::EnsureTileCreated(CTileController *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 336LL))(*((_QWORD *)this + 6), a2);
}

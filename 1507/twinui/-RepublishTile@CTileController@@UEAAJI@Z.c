/*
 * XREFs of ?RepublishTile@CTileController@@UEAAJI@Z @ 0x18058FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::RepublishTile(CTileController *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 5) + 272LL))(*((_QWORD *)this + 5), a2);
}

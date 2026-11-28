/*
 * XREFs of ?ClearGoldbar@CTileController@@UEAAJI@Z @ 0x18058BA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::ClearGoldbar(CTileController *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 304LL))(
           *((_QWORD *)this + 6),
           a2,
           1LL);
}

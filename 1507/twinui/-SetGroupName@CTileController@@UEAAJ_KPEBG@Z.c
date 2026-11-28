/*
 * XREFs of ?SetGroupName@CTileController@@UEAAJ_KPEBG@Z @ 0x18058FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::SetGroupName(CTileController *this, __int64 a2, const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**((_QWORD **)this + 6) + 248LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}

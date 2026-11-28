/*
 * XREFs of ?GetGroupName@CTileController@@UEAAJ_KPEAPEAG_N@Z @ 0x18058CBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetGroupName(CTileController *this, __int64 a2, unsigned __int16 **a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **, __int64))(**((_QWORD **)this + 6) + 240LL))(
           *((_QWORD *)this + 6),
           a2,
           a3,
           a4);
}

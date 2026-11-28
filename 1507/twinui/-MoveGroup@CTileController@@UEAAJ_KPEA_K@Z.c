/*
 * XREFs of ?MoveGroup@CTileController@@UEAAJ_KPEA_K@Z @ 0x18058D320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::MoveGroup(CTileController *this, __int64 a2, unsigned __int64 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *))(**((_QWORD **)this + 6) + 208LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}

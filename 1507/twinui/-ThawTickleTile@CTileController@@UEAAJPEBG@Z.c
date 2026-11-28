/*
 * XREFs of ?ThawTickleTile@CTileController@@UEAAJPEBG@Z @ 0x1805901C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::ThawTickleTile(CTileController *this, const unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 5) + 288LL))(
           *((_QWORD *)this + 5),
           a2);
}

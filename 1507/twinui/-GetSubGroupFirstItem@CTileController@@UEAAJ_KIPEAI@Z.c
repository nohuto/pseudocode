/*
 * XREFs of ?GetSubGroupFirstItem@CTileController@@UEAAJ_KIPEAI@Z @ 0x18058CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetSubGroupFirstItem(
        CTileController *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 5) + 168LL))(
           *((_QWORD *)this + 5),
           a2,
           a3,
           a4);
}

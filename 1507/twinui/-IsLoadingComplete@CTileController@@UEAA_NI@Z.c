/*
 * XREFs of ?IsLoadingComplete@CTileController@@UEAA_NI@Z @ 0x18058D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileController::IsLoadingComplete(CTileController *this, unsigned int a2)
{
  return (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 376LL))(
           *((_QWORD *)this + 5),
           a2,
           0LL,
           0LL) < 0;
}

/*
 * XREFs of ?GetSubGroupName@CTileController@@UEAAJ_KIPEAPEAG@Z @ 0x18058CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetSubGroupName(
        CTileController *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 5) + 152LL))(
           *((_QWORD *)this + 5),
           a2,
           a3,
           a4);
}

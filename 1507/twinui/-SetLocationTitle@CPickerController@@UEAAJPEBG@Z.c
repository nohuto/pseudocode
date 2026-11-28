/*
 * XREFs of ?SetLocationTitle@CPickerController@@UEAAJPEBG@Z @ 0x1804187F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::SetLocationTitle(CPickerController *this, const unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(char *, const unsigned __int16 *))(*((_QWORD *)this - 20) + 104LL))(
           (char *)this - 160,
           a2);
}

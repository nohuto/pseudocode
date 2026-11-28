/*
 * XREFs of ?GetBackgroundColor@CPickerController@@UEAAJPEAK@Z @ 0x1804148D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::GetBackgroundColor(CPickerController *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 28) + 120LL))((char *)this - 224, a2);
}

/*
 * XREFs of ?GetForegroundColor@CPickerController@@UEAAJPEAK@Z @ 0x180414FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::GetForegroundColor(CPickerController *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 28) + 112LL))((char *)this - 224, a2);
}

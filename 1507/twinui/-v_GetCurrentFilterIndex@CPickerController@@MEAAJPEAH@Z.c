/*
 * XREFs of ?v_GetCurrentFilterIndex@CPickerController@@MEAAJPEAH@Z @ 0x180420640
 * Callers:
 *     ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x18042E440 (-v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::v_GetCurrentFilterIndex(CPickerController *this, int *a2)
{
  *a2 = 0;
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 51) + 56LL))(*((_QWORD *)this + 51), a2);
}

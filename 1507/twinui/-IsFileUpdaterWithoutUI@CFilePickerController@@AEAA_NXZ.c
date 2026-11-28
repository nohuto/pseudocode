/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180426440
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x18042F350 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  _DWORD *v1; // rdx
  _BOOL8 result; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 52);
  result = 0LL;
  if ( *v1 == 3 )
    return v1[28] == 0;
  return result;
}

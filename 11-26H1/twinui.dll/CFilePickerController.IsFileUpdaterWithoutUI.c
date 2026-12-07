/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  _DWORD *v1; // rdx
  bool result; // al

  v1 = (_DWORD *)*((_QWORD *)this + 38);
  result = 0;
  if ( *v1 == 3 )
  {
    return v1[28] == 0;
  }
  return result;
}

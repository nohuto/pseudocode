/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ
 *     ?v_ShowPicker@CPickerController@@MEAAJXZ
 */

__int64 __fastcall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( **((_DWORD **)this + 32) == 3 )
  {
    *((_DWORD *)this + 266) = GetCurrentThreadId();
    CPickerController::v_ShowPicker(this);
  }
  else
  {
    return (unsigned int)CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 48));
  }
  return v1;
}

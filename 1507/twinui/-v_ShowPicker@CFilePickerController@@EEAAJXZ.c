/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x18042F530
 * Callers:
 *     <none>
 * Callees:
 *     ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x180420C20 (-v_ShowPicker@CPickerController@@MEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x18042C300 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( !*((_BYTE *)this + 1424) || **((_DWORD **)this + 47) == 3 )
  {
    *((_DWORD *)this + 374) = GetCurrentThreadId();
    CPickerController::v_ShowPicker(this);
  }
  else
  {
    return (unsigned int)CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 40));
  }
  return v1;
}

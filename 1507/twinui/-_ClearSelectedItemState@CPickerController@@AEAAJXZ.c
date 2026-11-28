/*
 * XREFs of ?_ClearSelectedItemState@CPickerController@@AEAAJXZ @ 0x180418E08
 * Callers:
 *     ?OnFilenameChanged@CPickerController@@UEAAJXZ @ 0x180415F00 (-OnFilenameChanged@CPickerController@@UEAAJXZ.c)
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z @ 0x18041E658 (-_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z.c)
 */

__int64 __fastcall CPickerController::_ClearSelectedItemState(CPickerController *this)
{
  unsigned int v1; // ebx
  struct IShellItem **v2; // rdi

  v1 = 0;
  v2 = (struct IShellItem **)((char *)this + 352);
  if ( *((_QWORD *)this + 44) )
  {
    v1 = CPickerController::_SetItemCurrentViewSelectState(this, *v2, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2);
  }
  return v1;
}

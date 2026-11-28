/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180421E48
 * Callers:
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x18042456C (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 *     ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x180425920 (-HandlePostUIShown@CFilePickerController@@UEAAJXZ.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18042B870 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18042C0D0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x18042CFD0 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z @ 0x18042E710 (-v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z.c)
 *     ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x18042EEE0 (-v_OnCommit@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
           a2);
}

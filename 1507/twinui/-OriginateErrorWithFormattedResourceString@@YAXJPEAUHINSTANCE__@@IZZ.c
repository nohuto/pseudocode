/*
 * XREFs of ?OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ @ 0x180409C6C
 * Callers:
 *     ?PickFolderAndContinue@CFolderPicker@@UEAAJXZ @ 0x180409D50 (-PickFolderAndContinue@CFolderPicker@@UEAAJXZ.c)
 *     ?PickMultipleFilesAndContinue@CFileOpenPicker@@UEAAJXZ @ 0x180409D90 (-PickMultipleFilesAndContinue@CFileOpenPicker@@UEAAJXZ.c)
 *     ?PickSaveFileAndContinue@CFileSavePicker@@UEAAJXZ @ 0x180409F40 (-PickSaveFileAndContinue@CFileSavePicker@@UEAAJXZ.c)
 *     ?PickSingleFileAndContinue@CFileOpenPicker@@UEAAJXZ @ 0x18040A210 (-PickSingleFileAndContinue@CFileOpenPicker@@UEAAJXZ.c)
 *     ?_put_SuggestedStartLocation@CFilePicker@@IEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z @ 0x18040DF38 (-_put_SuggestedStartLocation@CFilePicker@@IEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z.c)
 *     ?_put_ViewMode@CFilePicker@@IEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18040DFEC (-_put_ViewMode@CFilePicker@@IEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180409C98 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

void OriginateErrorWithFormattedResourceString(int a1, HINSTANCE a2, unsigned int a3, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v3, va);
  OriginateErrorWithFormattedResourceStringArgsList(a1, a2, a3, &v3);
}

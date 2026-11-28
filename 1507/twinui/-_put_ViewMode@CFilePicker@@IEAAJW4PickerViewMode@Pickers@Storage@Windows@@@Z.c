/*
 * XREFs of ?_put_ViewMode@CFilePicker@@IEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18040DFEC
 * Callers:
 *     ?put_ViewMode@CFolderPicker@@UEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18040E9A0 (-put_ViewMode@CFolderPicker@@UEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ @ 0x180409C6C (-OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ.c)
 */

__int64 __fastcall CFilePicker::_put_ViewMode(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = -2147024809;
  if ( a2 > 1 )
  {
    OriginateErrorWithFormattedResourceString(-2147024809, 0LL, 0x47Eu, L"ViewMode");
  }
  else if ( a2 == 1 && *(_DWORD *)(a1 + 48) == 1 )
  {
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x47Fu);
  }
  else
  {
    *(_DWORD *)(a1 + 52) = a2;
    return 0;
  }
  return v2;
}

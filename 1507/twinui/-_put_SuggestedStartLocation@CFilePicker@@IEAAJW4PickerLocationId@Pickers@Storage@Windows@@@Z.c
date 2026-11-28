/*
 * XREFs of ?_put_SuggestedStartLocation@CFilePicker@@IEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z @ 0x18040DF38
 * Callers:
 *     ?put_SuggestedStartLocation@CFileSavePicker@@UEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z @ 0x18040E980 (-put_SuggestedStartLocation@CFileSavePicker@@UEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ @ 0x180409C6C (-OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ.c)
 */

__int64 __fastcall CFilePicker::_put_SuggestedStartLocation(__int64 a1, int a2)
{
  void **ppv; // rdi
  KNOWNFOLDERID *v5; // rcx
  unsigned __int64 v6; // r8
  int v7; // ebx

  ppv = (void **)(a1 + 112);
  SafeRelease<ISharedBitmap>((__int64 *)(a1 + 112));
  v5 = (KNOWNFOLDERID *)(a1 + 64);
  v6 = 0LL;
  v7 = -2147024809;
  *v5 = FOLDERID_DocumentsLibrary;
  do
  {
    if ( v6 >= 0x90 )
      break;
    if ( *(_DWORD *)((char *)&unk_18069A960 + v6) == a2 )
    {
      v7 = 0;
      *v5 = *(KNOWNFOLDERID *)*(_QWORD *)((char *)&unk_18069A960 + v6 + 8);
    }
    v6 += 16LL;
  }
  while ( v7 < 0 );
  if ( v7 < 0 )
    OriginateErrorWithFormattedResourceString(v7, 0LL, 0x47Eu, L"SuggestedStartLocation");
  else
    return (unsigned int)SHGetKnownFolderItem(
                           v5,
                           KF_FLAG_DONT_VERIFY,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           ppv);
  return (unsigned int)v7;
}

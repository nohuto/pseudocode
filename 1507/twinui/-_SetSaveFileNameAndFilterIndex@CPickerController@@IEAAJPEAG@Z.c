/*
 * XREFs of ?_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z @ 0x18041E878
 * Callers:
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18042C0D0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410 (-_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ.c)
 */

__int64 __fastcall CPickerController::_SetSaveFileNameAndFilterIndex(CPickerController *this, LPCWSTR pszPath)
{
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // rsi
  unsigned int PickerFileTypeFilterIndexFromExtension; // eax
  int v7; // eax
  unsigned int v8; // ebx

  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW;
  if ( !ExtensionW )
    goto LABEL_7;
  if ( !*ExtensionW )
    goto LABEL_7;
  PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                             this,
                                             (const unsigned __int16 *)ExtensionW + 1);
  if ( PickerFileTypeFilterIndexFromExtension == -1 )
    goto LABEL_7;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 51) + 48LL))(
         *((_QWORD *)this + 51),
         PickerFileTypeFilterIndexFromExtension);
  v8 = v7;
  if ( !*((_BYTE *)this + 386) )
    *v5 = 0;
  if ( v7 >= 0 )
LABEL_7:
    v8 = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR))(**((_QWORD **)this + 51) + 24LL))(*((_QWORD *)this + 51), pszPath);
  CPickerController::_FireUpdatedSaveFilename(this);
  return v8;
}

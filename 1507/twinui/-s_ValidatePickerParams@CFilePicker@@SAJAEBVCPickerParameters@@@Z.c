/*
 * XREFs of ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4
 * Callers:
 *     ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0 (-PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAU-$IVectorView@PEAVSto.c)
 *     ?PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180409F80 (-PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Window.c)
 *     ?PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A250 (-PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Wind.c)
 *     ?PickSingleFolderAsync@CFolderPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A2E0 (-PickSingleFolderAsync@CFolderPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storage@Wi.c)
 *     ?ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x18040BEFC (-ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18040C6C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsValidExtensionVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804090D0 (-IsValidExtensionVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z.c)
 *     ?IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804091DC (-IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePicker::s_ValidatePickerParams(const struct CPickerParameters *a1)
{
  int valid; // ebx
  UINT v3; // r8d
  unsigned int v4; // edx
  int v6; // [rsp+58h] [rbp+28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF

  valid = 0;
  if ( *(_DWORD *)a1 == 1 )
  {
    if ( (*((_BYTE *)a1 + 12) & 0x10) != 0 )
    {
      v3 = 1155;
LABEL_4:
      valid = -2147467259;
      OriginateErrorWithResourceString(0x80004005, 0LL, v3);
      return (unsigned int)valid;
    }
    if ( (*((_BYTE *)a1 + 12) & 1) == 0 )
    {
      v3 = 1156;
      goto LABEL_4;
    }
  }
  if ( (*((_BYTE *)a1 + 12) & 0x10) != 0 )
  {
    if ( (*((_BYTE *)a1 + 12) & 1) == 0 )
    {
      v3 = 1157;
      goto LABEL_4;
    }
    valid = 0;
    if ( (*((_BYTE *)a1 + 12) & 0x40) != 0 && !*((_QWORD *)a1 + 11) )
      return (unsigned int)-2147467259;
  }
  if ( *(_DWORD *)a1 <= 1u )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    valid = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 4))(
              *((_QWORD *)a1 + 4),
              &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
              &v7);
    if ( valid >= 0 )
    {
      valid = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v6);
      if ( valid >= 0 )
      {
        if ( v6 )
        {
          valid = IsValidExtensionVector(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 4), 0);
        }
        else
        {
          valid = -2147467259;
          OriginateErrorWithResourceString(0x80004005, 0LL, 0x487u);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( valid >= 0 && *(_DWORD *)a1 == 1 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      valid = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
                *((_QWORD *)a1 + 5),
                &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
                &v7);
      if ( valid >= 0 )
      {
        valid = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v6);
        if ( valid >= 0 )
        {
          if ( v6 )
          {
            valid = IsValidPickerFileTypeVector(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5), v4);
          }
          else
          {
            valid = -2147467259;
            OriginateErrorWithResourceString(0x80004005, 0LL, 0x488u);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return (unsigned int)valid;
}

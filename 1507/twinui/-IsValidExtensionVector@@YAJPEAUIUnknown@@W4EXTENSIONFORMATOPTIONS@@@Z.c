/*
 * XREFs of ?IsValidExtensionVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804090D0
 * Callers:
 *     ?IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804091DC (-IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1805205C8 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsValidExtensionVector(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), unsigned int a2)
{
  int v4; // ebx
  unsigned int i; // esi
  unsigned int v7; // [rsp+70h] [rbp+30h] BYREF
  __int64 v8; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v9; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = (**a1)(a1, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90, &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v7);
    for ( i = 0; v4 >= 0; ++i )
    {
      if ( i >= v7 )
        break;
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, i, &v9);
      if ( v4 >= 0 )
        v4 = CFileExtensionVector::CheckFileExtension(v9, a2, 1152LL);
      Windows::Internal::String::~String(&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v4;
}

/*
 * XREFs of ?IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804091DC
 * Callers:
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsValidExtensionVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804090D0 (-IsValidExtensionVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsValidPickerFileTypeVector(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), unsigned int a2)
{
  int valid; // ebx
  unsigned int i; // esi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-20h] BYREF
  BOOL hasEmbedNull; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v9; // [rsp+78h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+40h] BYREF

  v9 = a2;
  string[1] = (HSTRING)-2LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  valid = (**a1)(a1, &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73, &v10);
  if ( valid >= 0 )
  {
    valid = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, &v9);
    for ( i = 0; valid >= 0; ++i )
    {
      if ( i >= v9 )
        break;
      v11 = 0LL;
      valid = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, i, &v11);
      if ( valid >= 0 )
      {
        string[0] = 0LL;
        valid = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, string);
        if ( valid >= 0 )
        {
          WindowsStringHasEmbeddedNull(string[0], &hasEmbedNull);
          if ( hasEmbedNull )
          {
            valid = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
          }
          else
          {
            v6 = 0LL;
            valid = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 64LL))(
                      v11,
                      &v6);
            if ( valid >= 0 )
              valid = IsValidExtensionVector(v6, 1u);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
          }
        }
        Windows::Internal::String::~String(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)valid;
}

/*
 * XREFs of ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x18042CDB8
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::_GetDefaultExtension(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  int v15; // [rsp+90h] [rbp+38h] BYREF
  int v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 52) + 40LL))(
         *(_QWORD *)(*((_QWORD *)this + 52) + 40LL),
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v18);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
    if ( v4 >= 0 )
    {
      if ( v16 )
      {
        v10 = 0LL;
        v5 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v10);
        if ( v4 >= 0 )
        {
          v17 = 0LL;
          v6 = v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v17);
          if ( v4 >= 0 )
          {
            v15 = 0;
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v15) >= 0 )
            {
              if ( v15 )
              {
                string[0] = 0LL;
                if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, 0LL, string) >= 0 )
                {
                  v12 = 0LL;
                  v13 = 0LL;
                  v14 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              (__int64)&v12,
                              (__int64)StringRawBuffer,
                              0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                  {
                    v8 = v12;
                    v12 = 0LL;
                    v14 = 0LL;
                    v13 = 0LL;
                    *a2 = v8;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
                }
                Windows::Internal::String::~String(string);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v4;
}

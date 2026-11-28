/*
 * XREFs of ?PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180409F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFileSavePicker::PickSaveFileAsync(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  unsigned int i; // r15d
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned int j; // r14d
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  HSTRING v14[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+60h] BYREF

  v14[1] = (HSTRING)-2LL;
  v4 = 0LL;
  *a2 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 208))(
         *(_QWORD *)(a1 - 208),
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v18);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 216))(
           *(_QWORD *)(a1 - 216),
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           &v13);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v15);
      for ( i = 0; v5 >= 0; ++i )
      {
        if ( i >= v15 )
          break;
        v12 = 0LL;
        v7 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, i, &v12);
        if ( v5 >= 0 )
        {
          v17 = 0LL;
          v8 = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v17);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
            for ( j = 0; v5 >= 0; ++j )
            {
              if ( j >= v16 )
                break;
              v14[0] = 0LL;
              v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, j, v14);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 104LL))(v13, v14[0]);
              Windows::Internal::String::~String(v14);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v5 >= 0 )
    {
      v5 = CFilePicker::s_ValidatePickerParams((const struct CPickerParameters *)(a1 - 248));
      if ( v5 >= 0 )
      {
        CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 80), 0LL, 0LL);
        if ( a1 != 296 )
          v4 = a1 - 296 + 32;
        v5 = CreateSingleStorageObjectOperation<Windows::Storage::IStorageFile,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
               v4,
               v10,
               a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}

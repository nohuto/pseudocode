/*
 * XREFs of ?GetDisplayedFileExtensions@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180414B80
 * Callers:
 *     ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180424840 (-GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::GetDisplayedFileExtensions(
        CPickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // r10d
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v6 = **((_DWORD **)this + 40);
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      v7 = -2147418113;
      goto LABEL_13;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(**((_QWORD **)this + 44) + 56LL))(
           *((_QWORD *)this + 44),
           &v12);
    if ( v7 < 0 )
      goto LABEL_13;
    v14 = 0LL;
    v8 = *((_QWORD *)this + 80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, (unsigned int)v12, &v14);
    if ( v7 >= 0 )
    {
      v9 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 40) + 32LL))(
           *(_QWORD *)(*((_QWORD *)this + 40) + 32LL),
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           &v13);
  }
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    v10 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v10 + 64LL))(
           v10,
           &v12);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v7;
}

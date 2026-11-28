/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180424840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180414B80 (-GetDisplayedFileExtensions@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v12[1] = -2LL;
  *a3 = 0LL;
  if ( *((_BYTE *)this + 1464) && (v6 = (_DWORD *)*((_QWORD *)this + 52), *v6) )
  {
    if ( *v6 == 1
      && (*(int (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 5) + 80LL))((char *)this + 40, &v13) >= 0 )
    {
      v12[0] = 0LL;
      v7 = *((_QWORD *)this + 92);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v13, v12);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        v9 = v12[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v15);
        if ( v8 >= 0 )
        {
          v14 = 0LL;
          v10 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 &v14);
          if ( v8 >= 0 )
            v8 = (**v14)(v14, a2, a3);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)CPickerController::GetDisplayedFileExtensions(
                           (CFilePickerController *)((char *)this + 96),
                           a2,
                           a3);
  }
  return (unsigned int)v8;
}

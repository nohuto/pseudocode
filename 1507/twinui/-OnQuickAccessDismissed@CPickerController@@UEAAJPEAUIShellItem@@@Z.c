/*
 * XREFs of ?OnQuickAccessDismissed@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180417260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerController::OnQuickAccessDismissed(CPickerController *this, IUnknown *a2)
{
  bool v4; // r14
  __int64 v5; // rdi
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+40h] BYREF

  if ( *((_DWORD *)this + 104) && a2 && **((_DWORD **)this + 35) != 2 )
  {
    if ( (*(int (__fastcall **)(_QWORD, IUnknown *, LPITEMIDLIST *))(**((_QWORD **)this + 86) + 48LL))(
           *((_QWORD *)this + 86),
           a2,
           &ppidl) < 0 )
    {
      ++*((_DWORD *)this + 96);
    }
    else
    {
      ++*((_DWORD *)this + 95);
      WinSqmIncrementDWORD(0LL, (unsigned int)ppidl, 1LL);
    }
  }
  v4 = 0;
  if ( a2 )
  {
    v10 = 0LL;
    v5 = *((_QWORD *)this + 71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v5 + 136LL))(
           v5,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( (**v10)(v10, &GUID_474144a1_db67_4e85_8356_b735e3444c3f, &v9) < 0 )
      {
        v4 = (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, __int64, LPITEMIDLIST *, __int64))(**((_QWORD **)this + 69)
                                                                                                  + 56LL))(
               *((_QWORD *)this + 69),
               a2,
               0x10000000LL,
               &ppidl,
               -2LL) != 0;
      }
      else
      {
        ppidl = 0LL;
        v4 = SHGetIDListFromObject(a2, &ppidl) >= 0
          && !(*(unsigned int (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v9 + 32LL))(v9, ppidl);
        v6 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  *((_BYTE *)this + 1036) = v4;
  if ( v4 )
    return CPickerController::_NavigateTo((CPickerController *)((char *)this - 96), a2);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 80) + 64LL))(*((_QWORD *)this + 80));
}

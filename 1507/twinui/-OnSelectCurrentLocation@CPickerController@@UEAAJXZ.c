/*
 * XREFs of ?OnSelectCurrentLocation@CPickerController@@UEAAJXZ @ 0x180417690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z @ 0x18041A7F4 (-_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::OnSelectCurrentLocation(CPickerController *this, volatile int *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  bool v5; // sf
  __int64 v6; // rax
  int v7; // eax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  void *ppv; // [rsp+68h] [rbp+10h] BYREF

  if ( IsApp(*((struct IShellItem **)this + 77), a2) )
  {
    v9 = 0LL;
    v3 = *((_QWORD *)this + 79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 136LL))(
           v3,
           &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
      if ( v4 >= 0 )
        CPickerController::_DisableUITreeExceptCancel((char *)this - 32, 1LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 106) + 56LL))(
              *((_QWORD *)this + 106),
              *((_QWORD *)this + 77),
              0x10000000LL,
              &v9) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 27) + 24LL))(
                           *((_QWORD *)this + 27),
                           *((_QWORD *)this + 77),
                           1LL);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHGetKnownFolderItem(
           &FOLDERID_Desktop,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) < 0;
    v6 = **((_QWORD **)this + 27);
    if ( v5 )
      v7 = (*(__int64 (__fastcall **)(_QWORD))(v6 + 40))(*((_QWORD *)this + 27));
    else
      v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(v6 + 24))(*((_QWORD *)this + 27), ppv, 1LL);
    v4 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?OnNewFolderCreate@CPickerController@@UEAAJXZ @ 0x180417020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180419EDC (-_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::OnNewFolderCreate(CPickerController *this)
{
  int NewFolder; // eax
  __int64 *v3; // rdi
  bool v4; // sf
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 79) || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  NewFolder = CPickerController::_CreateNewFolder(
                (CPickerController *)((char *)this - 128),
                (struct IShellItem **)&punk);
  v3 = (__int64 *)*((_QWORD *)this + 79);
  v4 = NewFolder < 0;
  v5 = *v3;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *))(v5 + 56))(v3);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v5 + 24))(*((_QWORD *)this + 79), 0LL, 0LL);
    if ( v6 < 0 )
      goto LABEL_9;
    *((_BYTE *)this + 1003) = 0;
    v6 = CPickerController::_NavigateTo((CPickerController *)((char *)this - 128), punk);
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 72LL))(*((_QWORD *)this + 35));
  }
  v6 = v7;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v6;
}

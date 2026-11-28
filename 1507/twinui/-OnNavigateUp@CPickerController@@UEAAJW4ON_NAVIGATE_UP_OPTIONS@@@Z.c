/*
 * XREFs of ?OnNavigateUp@CPickerController@@UEAAJW4ON_NAVIGATE_UP_OPTIONS@@@Z @ 0x1804167E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18041B600 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z @ 0x18041D5C8 (-_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::OnNavigateUp(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int CurrentFallbackLocation; // ebx
  struct IShellItem *v7; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+18h] BYREF

  punk = 0LL;
  v4 = *(_QWORD *)(a1 + 560);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  CurrentFallbackLocation = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v4 + 32LL))(v4, &punk);
  if ( CurrentFallbackLocation >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation((CPickerController *)(a1 - 88), &v7);
    if ( CurrentFallbackLocation >= 0 )
    {
      *(_BYTE *)(a1 + 1045) = a2 == 1;
      ++*(_DWORD *)(a1 + 396);
      CurrentFallbackLocation = CPickerController::_NavigateToWithFallbackLocation(
                                  (CPickerController *)(a1 - 88),
                                  punk,
                                  v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)CurrentFallbackLocation;
}

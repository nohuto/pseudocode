/*
 * XREFs of ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 * Callers:
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInitializedDestinationList(int a1, _QWORD *a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // r9
  LPVOID v10; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  *a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 495LL;
LABEL_16:
    v9 = (unsigned int)Instance;
    goto LABEL_17;
  }
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  }
  if ( !a1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 528LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 524LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer_MSGraph_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 531LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  if ( v8 == 1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer_RecommendationsFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 534LL;
      goto LABEL_16;
    }
LABEL_20:
    v10 = ppv[0];
    ppv[0] = 0LL;
    *a2 = v10;
    v5 = 0;
    goto LABEL_21;
  }
  v5 = -2147024809;
  v9 = 2147942487LL;
  v6 = 538LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)v9);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v5;
}

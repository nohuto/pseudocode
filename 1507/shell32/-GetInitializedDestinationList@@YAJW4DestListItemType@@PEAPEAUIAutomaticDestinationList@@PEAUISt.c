/*
 * XREFs of ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x18002DA0C
 * Callers:
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z @ 0x18002D3A0 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z.c)
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x18002D8C0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803E5220 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803E5430 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x180580358 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180580538 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x180580660 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathCchCombine_0 @ 0x180157AEE (PathCchCombine_0.c)
 *     GetWindowsDirectoryW_0 @ 0x180157C16 (GetWindowsDirectoryW_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall GetInitializedDestinationList(int a1, _QWORD *a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  int ppv; // [rsp+28h] [rbp-E0h]
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  *a2 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_AutomaticDestinationList,
               0LL,
               1u,
               &GUID_bc10dce3_62f2_4bc6_af37_db46ed7873c4,
               (LPVOID *)SecuritySet);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v9 = 250LL;
    goto LABEL_14;
  }
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW_0(Buffer, 0x104u) )
    PathCchCombine_0(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v5 = -2147024809;
      v9 = 287LL;
      v8 = 2147942487LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\lib\\frequentplaceslist.cpp",
        (const char *)v8,
        ppv);
      goto LABEL_7;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, WCHAR *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 L"Microsoft.Windows.Explorer_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance >= 0 )
      goto LABEL_6;
    v9 = 279LL;
LABEL_14:
    v8 = (unsigned int)Instance;
    goto LABEL_15;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, WCHAR *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               L"Microsoft.Windows.Explorer",
               pszPathOut,
               0LL);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v9 = 283LL;
    goto LABEL_14;
  }
LABEL_6:
  v6 = *(_QWORD *)SecuritySet;
  *(_QWORD *)SecuritySet = 0LL;
  v5 = 0;
  *a2 = v6;
LABEL_7:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(SecuritySet);
  return v5;
}

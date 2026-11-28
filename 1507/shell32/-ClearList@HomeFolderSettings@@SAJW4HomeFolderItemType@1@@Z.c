/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1805DA2DC
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805DA0BC (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA464 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA590 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002D964 (--$As@UIAutomaticDestinationList2@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV-.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  const wchar_t *v6; // rsi
  int v7; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_AutomaticDestinationList,
               0LL,
               3u,
               &GUID_bc10dce3_62f2_4bc6_af37_db46ed7873c4,
               (LPVOID *)SecuritySet);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v4 = 16LL;
LABEL_12:
    v5 = (unsigned int)Instance;
    goto LABEL_13;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v3 = -2147024809;
      v4 = 32LL;
      v5 = 2147942487LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v4,
        (__int64)"shell\\shell32\\homefoldersettings.cpp",
        (const char *)v5);
      goto LABEL_19;
    }
    v6 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v6 = L"Microsoft.Windows.Explorer";
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               v6,
               0LL,
               0LL);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v4 = 33LL;
    goto LABEL_12;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 104LL))(*(_QWORD *)SecuritySet, 0LL);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v4 = 34LL;
    goto LABEL_12;
  }
  v10 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(
              SecuritySet,
              (__int64)&v10) < 0
    || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 128LL))(v10), v3 = v7, v7 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\shell32\\homefoldersettings.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
LABEL_19:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  return v3;
}

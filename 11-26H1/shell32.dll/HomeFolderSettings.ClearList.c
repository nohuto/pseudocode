/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // ebx
  unsigned __int16 *v8; // rbx
  int DestListFileName; // eax
  int v10; // eax
  int v11; // eax
  LPVOID v12; // rbx
  int (__fastcall *v13)(LPVOID, GUID *, __int64 *); // rdi
  int v14; // eax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_656e51bd_cad6_4683_ac07_3e3d50d7f453,
         0LL,
         3u,
         &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 232LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)v4);
    goto LABEL_23;
  }
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          v3 = -2147024809;
          v4 = 2147942487LL;
          v5 = 255LL;
          goto LABEL_8;
        }
        v8 = L"Microsoft.Windows.Explorer_RecommendationsFiles";
      }
      else
      {
        v8 = L"Microsoft.Windows.Explorer_MSGraph_RecentFiles";
      }
    }
    else
    {
      v8 = L"Microsoft.Windows.Explorer_RecentFiles";
    }
  }
  else
  {
    v8 = L"Microsoft.Windows.Explorer";
  }
  DestListFileName = GetDestListFileName(v8, v18);
  v3 = DestListFileName;
  if ( DestListFileName < 0 )
  {
    v4 = (unsigned int)DestListFileName;
    v5 = 256LL;
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          v8,
          0LL,
          v18);
  v3 = v10;
  if ( v10 < 0 )
  {
    v4 = (unsigned int)v10;
    v5 = 257LL;
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v3 = v11;
  if ( v11 < 0 )
  {
    v4 = (unsigned int)v11;
    v5 = 270LL;
    goto LABEL_8;
  }
  v17 = 0LL;
  v12 = ppv;
  v13 = **(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( v13(v12, &GUID_8dc24a1a_6314_4769_9d68_179786f4ced6, &v17) < 0
    || (v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 128LL))(v17), v3 = v14, v14 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      275LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}

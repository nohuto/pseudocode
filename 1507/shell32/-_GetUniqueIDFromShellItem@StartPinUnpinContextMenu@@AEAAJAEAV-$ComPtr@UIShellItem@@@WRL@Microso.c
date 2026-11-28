/*
 * XREFs of ?_GetUniqueIDFromShellItem@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAU_GUID@@@Z @ 0x18059C064
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetUniqueIDFromShellItem(__int64 a1, _QWORD *a2, GUID *a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rsi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *(_QWORD *)SecuritySet = 0LL;
  *a3 = GUID_NULL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
               (LPVOID *)SecuritySet);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v7 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v12);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v9 = v12;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, *a2, &v13);
      if ( v6 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v13 + 32LL))(v13, a3);
        v6 = v10;
        if ( v10 >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x35D,
            (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
            (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x358,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x356,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)v6;
}

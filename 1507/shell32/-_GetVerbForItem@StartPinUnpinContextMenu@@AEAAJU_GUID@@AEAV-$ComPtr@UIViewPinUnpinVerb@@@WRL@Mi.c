/*
 * XREFs of ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x18059C1F0
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805C0810 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetVerbForItem(__int64 a1, __int128 *a2, __int64 *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // xmm1
  int v9; // eax
  _QWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  v6 = CreateViewPinUnpinControllerWithStockFactory(v5, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *a2;
    v12 = 0LL;
    v11[0] = 0x4DC24278C960BB62LL;
    v11[1] = 0xD0C3C46FFF24828FuLL;
    v13 = v8;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a3);
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *, __int64 *))(*(_QWORD *)v14 + 24LL))(
           v14,
           &v13,
           v11,
           a3);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x367,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x364,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  return v7;
}

/*
 * XREFs of ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1804438A8
 * Callers:
 *     ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x180443580 (-Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x180443770 (-CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateExplorerBrowser(CachedFileUpdateActivator *this)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v8; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Instance = CoCreateInstance(&CLSID_ExplorerBrowser, 0LL, 3u, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 53LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)(unsigned int)Instance);
    return v4;
  }
  v9 = 0uLL;
  v7 = 0x1091810100000000LL;
  v8 = (struct tagRECT)0LL;
  Instance = CachedFileUpdateActivator::CreateBrowserParentWindow(this, &v8);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 60LL;
    goto LABEL_3;
  }
  Instance = IUnknown_SetSite((IUnknown *)*ppv, (IUnknown *)this);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 62LL;
    goto LABEL_3;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 88LL))(*ppv, 80LL);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 63LL;
    goto LABEL_3;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, __int64 *))(*(_QWORD *)*ppv + 24LL))(
               *ppv,
               *((_QWORD *)this + 9),
               &v9,
               &v7);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 64LL;
    goto LABEL_3;
  }
  return 0LL;
}

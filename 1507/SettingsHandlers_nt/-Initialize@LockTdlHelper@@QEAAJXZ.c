/*
 * XREFs of ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488
 * Callers:
 *     _lambda_904b2046d27838632c325467a10373ad_::_helper_func_cdecl_ @ 0x1801699A0 (_lambda_904b2046d27838632c325467a10373ad_--_helper_func_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVisualElementEnumerator@@XZ @ 0x18001E59C (--B-$ComPtrRef@V-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$ScopeExit@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@0@$$QEAV_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@Z @ 0x1801BA1EC (--$ScopeExit@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_aaeb6.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18024CC10 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@wil@@QEAA@XZ @ 0x18024CD44 (--1-$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@wil@@QEAA@XZ.c)
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D690 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D7C8 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18024E70C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18024F2B0 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJPEAPEAUITileDataLayerProvider@@@Z @ 0x180254DA8 (-TileDataLayerProvider_CreateInstance@@YAJPEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::Initialize(LockTdlHelper *this)
{
  __int64 *v2; // rax
  int Instance; // eax
  unsigned int v4; // ebx
  struct ITileDataLayerProvider *v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // rdi
  int AppsFromTDL; // eax
  __int64 v9; // rdx
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct IVisualElementEnumerator *v12; // [rsp+30h] [rbp-D8h] BYREF
  struct ITileDataLayerProvider *v13; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _BYTE v16[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v15 = -2LL;
  std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 8);
  std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 56);
  std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 80);
  LOBYTE(v11[0]) = 0;
  LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v17);
  *(_QWORD *)&v14 = v11;
  *((_QWORD *)&v14 + 1) = this;
  wil::ScopeExit<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>((__int64)v16, &v14);
  v13 = 0LL;
  *(_QWORD *)&v14 = &v13;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&v14);
  Instance = TileDataLayerProvider_CreateInstance((struct ITileDataLayerProvider **)v2);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    *(_QWORD *)&v14 = &v12;
    v6 = *(_QWORD *)v13;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&v14);
    AppsFromTDL = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int64 *))(v6 + 24))(v5, v7);
    v4 = AppsFromTDL;
    if ( AppsFromTDL >= 0 )
    {
      AppsFromTDL = LockTdlHelper::LoadAppsFromTDL(this, v12);
      v4 = AppsFromTDL;
      if ( AppsFromTDL >= 0 )
      {
        AppsFromTDL = LockTdlHelper::LoadPinnedToLockAppsFromTDL(this, v12);
        v4 = AppsFromTDL;
        if ( AppsFromTDL >= 0 )
        {
          AppsFromTDL = LockTdlHelper::SavePinnedToLockAppsInTDL(this, v13, v12);
          v4 = AppsFromTDL;
          if ( AppsFromTDL >= 0 )
          {
            LOBYTE(v11[0]) = 1;
            v4 = 0;
            goto LABEL_13;
          }
          v9 = 154LL;
        }
        else
        {
          v9 = 147LL;
        }
      }
      else
      {
        v9 = 144LL;
      }
    }
    else
    {
      v9 = 141LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)AppsFromTDL);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v12);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    138LL,
    (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
    (const char *)(unsigned int)Instance);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v13);
  wil::details::ScopeExitFn<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>::~ScopeExitFn<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>((__int64)v16);
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v17);
  return v4;
}

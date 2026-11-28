/*
 * XREFs of ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805C15E4
 * Callers:
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_2c3f3e4da08845cd3f1594fe5331a964_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2c3f3e4da08845cd3f1594fe5331a964_@@@Z @ 0x1805C10B0 (--$EnumerateViews@V_lambda_2c3f3e4da08845cd3f1594fe5331a964_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     SharedStartLayout_CreateGroupsLayoutResolver @ 0x1805C21C8 (SharedStartLayout_CreateGroupsLayoutResolver.c)
 */

__int64 __fastcall SharedStartModel::CreateLayoutResolverForRootView(struct ITileViewInformation **a1, __int64 *a2)
{
  int GroupsLayoutResolver; // eax
  unsigned int v5; // ebx
  int Property; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  struct ITileViewInformation *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  struct ITileViewInformation *v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int32 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  GroupsLayoutResolver = SharedStartLayout_CreateGroupsLayoutResolver(a2);
  v5 = GroupsLayoutResolver;
  if ( GroupsLayoutResolver >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v19,
      *a1);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v19, 4u);
    v5 = Property;
    if ( Property >= 0 )
    {
      Property = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*a2 + 240LL))(*a2, 1LL, 0xFFFFFFFFLL);
      v5 = Property;
      if ( Property >= 0 )
      {
        v8 = *a2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        Property = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v8 + 224LL))(v8, &si128);
        v5 = Property;
        if ( Property >= 0 )
        {
          Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v19, 3u);
          v5 = Property;
          if ( Property >= 0 )
          {
            v15 = 0LL;
            v9 = *a1;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
            v10 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, &v15);
            v5 = v10;
            if ( v10 >= 0 )
            {
              v11 = *a2;
              v17 = 0LL;
              si128.m128i_i64[0] = v11;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&si128);
              v12 = *a1;
              si128.m128i_i32[2] = v16;
              v13 = OneCoreDataHelpers::EnumerateViews<_lambda_2c3f3e4da08845cd3f1594fe5331a964_>(
                      (__int64)v12,
                      si128.m128i_i64);
              v5 = v13;
              if ( v13 >= 0 )
                v5 = 0;
              else
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x43,
                  (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
                  (const char *)(unsigned int)v13);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x31,
                (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
                (const char *)(unsigned int)v10);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
            goto LABEL_19;
          }
          v7 = 46LL;
        }
        else
        {
          v7 = 42LL;
        }
      }
      else
      {
        v7 = 41LL;
      }
    }
    else
    {
      v7 = 39LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)Property);
LABEL_19:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v19);
    return v5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x22,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
    (const char *)(unsigned int)GroupsLayoutResolver);
  return v5;
}

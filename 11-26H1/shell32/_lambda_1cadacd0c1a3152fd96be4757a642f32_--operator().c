/*
 * XREFs of _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::Run @ 0x1804291B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180232D84 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18027EB8C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18027EBC8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18031B840 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18042932C (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180429C18 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180429FFC (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r9d
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IItemCollection *v14; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v14);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      v15 = 0;
      v17 = 0;
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v14, &v17, &v15);
      v3 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        if ( v15 )
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v14, v15, v17);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v5) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v7,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = v15;
              v10 = 0;
LABEL_13:
              FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
              goto LABEL_14;
            }
            goto LABEL_14;
          }
        }
        else
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v11) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v12,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = 0;
              v10 = 1;
              goto LABEL_13;
            }
LABEL_14:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            v3 = 0;
            goto LABEL_15;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v2);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v3;
}

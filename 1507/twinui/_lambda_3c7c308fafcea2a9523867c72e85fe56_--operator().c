/*
 * XREFs of _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802647D0 (-Run@-$CTaskWrapper@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180063808 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$StartMenuVerticalResize@AEAIAEBH@CLauncherTelemetry@@SAXAEAIAEBH@Z @ 0x18026313C (--$StartMenuVerticalResize@AEAIAEBH@CLauncherTelemetry@@SAXAEAIAEBH@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18026329C (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802633F4 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180557608 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180557838 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180557CA0 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_3c7c308fafcea2a9523867c72e85fe56_::operator()(int *a1, volatile int *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  volatile int *v6; // rdx
  OneCoreDataHelpers::TileDataLayerProvider *v7; // rbx
  int v8; // eax
  __int64 v9; // rsi
  int v10; // eax
  int Property; // eax
  int v12; // eax
  int v13; // eax
  bool v14; // r9
  __int64 v15; // rdx
  int v17[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  OneCoreDataHelpers::TileDataLayerProvider *v20; // [rsp+40h] [rbp-C8h] BYREF
  struct ITileViewInformation *v21; // [rsp+48h] [rbp-C0h] BYREF
  struct ITileManager *v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[176]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v23[1] = -2LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v20, a2);
  v4 = TileDataLayerProvider_CreateInstance(v3, &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = v20;
    v8 = (*(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, __int64 *))(*(_QWORD *)v20 + 24LL))(
           v20,
           &v19);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v8);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_21;
    }
    v21 = 0LL;
    v17[2] = -916407454;
    v17[3] = 1304576632;
    v18 = 0xD0C3C46FFF24828FuLL;
    v9 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v10 = (*(__int64 (__fastcall **)(__int64, int *, struct ITileViewInformation **))(*(_QWORD *)v9 + 64LL))(
            v9,
            &v17[2],
            &v21);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_20;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
      v21);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v24, 7LL, v23);
    if ( Property < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)Property);
    v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v24, 7LL, (unsigned int)*a1);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v12);
LABEL_18:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v24);
      goto LABEL_19;
    }
    CLauncherTelemetry::StartMenuVerticalResize<unsigned int &,int const &>((__int64)v23, a1);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v13 = (*(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct ITileManager **))(*(_QWORD *)v7 + 32LL))(
            v7,
            &v22);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
              v22,
              0LL,
              v14);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v5 = 0;
        goto LABEL_17;
      }
      v15 = 158LL;
    }
    else
    {
      v15 = 157LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)v13);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8E,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v20, v6);
  return v5;
}

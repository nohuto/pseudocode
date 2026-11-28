/*
 * XREFs of ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18024E70C
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x18024D050 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E6444 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@H@Z @ 0x18024C8C4 (--$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18024CC80 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     _lambda_12b2c54609b1e28598fea8712b993565_::operator() @ 0x18024CE04 (_lambda_12b2c54609b1e28598fea8712b993565_--operator().c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18024E664 (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025167C (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall LockTdlHelper::SavePinnedToLockAppsInTDL(
        LockTdlHelper *this,
        struct ITileDataLayerProvider *a2,
        struct IVisualElementEnumerator *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int128 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  struct IVisualElementEnumerator *v21; // r8
  bool v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  int v26; // eax
  int v28[4]; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v29; // [rsp+30h] [rbp-99h] BYREF
  __int64 v30; // [rsp+38h] [rbp-91h] BYREF
  struct ITileManager *v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  GUID v33; // [rsp+50h] [rbp-79h] BYREF
  __int64 v34; // [rsp+60h] [rbp-69h]
  __int128 v35; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v36[80]; // [rsp+80h] [rbp-49h] BYREF
  GUID v37; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v34 = -2LL;
  v32 = 0LL;
  v28[0] = -2138850878;
  v28[1] = 1187615422;
  v28[2] = 692837506;
  v28[3] = 1790431031;
  v33 = *(GUID *)v28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v6 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, GUID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
         a3,
         &v33,
         &v32);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v8 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct ITileManager **))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v31);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v29 = 0LL;
      v28[0] = -2138850878;
      v28[1] = 1187615422;
      v28[2] = 692837506;
      v28[3] = 1790431031;
      v33 = *(GUID *)v28;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v9 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, GUID *, __int64 *))(*(_QWORD *)a3 + 64LL))(
             a3,
             &v33,
             &v29);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v30 = 0LL;
        while ( 1 )
        {
          v10 = v32;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v30) )
            break;
          v37 = GUID_NULL;
          v11 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v30 + 32LL))(v30, &v37);
          v7 = v11;
          if ( v11 < 0 )
          {
            v13 = 598LL;
LABEL_17:
            v12 = (unsigned int)v11;
            goto LABEL_18;
          }
          if ( *(_OWORD *)&v37 == *(_OWORD *)&GUID_NULL )
          {
            v7 = -2147418113;
            v12 = 2147549183LL;
            v13 = 599LL;
LABEL_18:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              v13,
              (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
              (const char *)v12);
            goto LABEL_42;
          }
          v33 = v37;
          v11 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v29 + 32LL))(v29, &v33);
          v7 = v11;
          if ( v11 < 0 )
          {
            v13 = 601LL;
            goto LABEL_17;
          }
        }
        v11 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v31 + 80LL))(v31, v29);
        v7 = v11;
        if ( v11 < 0 )
        {
          v13 = 607LL;
          goto LABEL_17;
        }
        *(_QWORD *)v28 = this;
        wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v33, v28);
        v14 = *((_QWORD *)this + 10);
        v15 = *((_QWORD *)this + 11);
        while ( v14 != v15 )
        {
          *(_QWORD *)v28 = 0LL;
          v16 = *(_QWORD *)(v14 + 16) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v16 )
            v16 = *(_QWORD *)(v14 + 24) - *(_QWORD *)GUID_NULL.Data4;
          v17 = (__int128 *)v14;
          if ( v16 )
            v17 = (__int128 *)(v14 + 16);
          v35 = *v17;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
          v18 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, int *))(*(_QWORD *)a3 + 48LL))(
                  a3,
                  &v35,
                  v28);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x283,
              (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
              (const char *)(unsigned int)v18);
            *(_DWORD *)(v14 + 164) = 0;
            LockTdlHelper::RemoveFromEnabledAppList(this, (const struct LockTdlHelper::LockScreenAppData *)v14);
          }
          else
          {
            TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v36);
            *(_QWORD *)&v37.Data1 = 0x46C992BE8083B9C2LL;
            *(_QWORD *)v37.Data4 = 0x6AB7CF37294BDC82LL;
            v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<int>(
                    (__int64)v36,
                    v19,
                    (__int64)&v37,
                    *(_DWORD *)(v14 + 164));
            v7 = v20;
            if ( v20 < 0 )
            {
              v24 = 635LL;
LABEL_35:
              v25 = (unsigned int)v20;
LABEL_36:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                v24,
                (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                (const char *)v25);
              TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v36);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
              goto LABEL_40;
            }
            v23 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(
                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v36,
                    v31,
                    v21,
                    v22);
            v7 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                879LL,
                (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (const char *)(unsigned int)v23);
              v25 = v7;
              v24 = 637LL;
              goto LABEL_36;
            }
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 24LL))(v29, *(_QWORD *)v28);
            v7 = v20;
            if ( v20 < 0 )
            {
              v24 = 639LL;
              goto LABEL_35;
            }
            TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v36);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
          v14 += 176LL;
        }
        v26 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v31 + 80LL))(v31, v29);
        v7 = v26;
        if ( v26 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            655LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v26);
LABEL_40:
        if ( v33.Data4[0] )
        {
          v33.Data4[0] = 0;
          lambda_12b2c54609b1e28598fea8712b993565_::operator()((__int64)&v33);
        }
LABEL_42:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          585LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        582LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      579LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return v7;
}

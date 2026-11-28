/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18036E760
 * Callers:
 *     sub_18036C36C @ 0x18036C36C (sub_18036C36C.c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18036CDE0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x18036BF10 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x18036C314 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18036D93C (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::_QueryLinks(struct IShellItem *a1, struct IItemCollection **a2)
{
  struct FavoritesTelemetry *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT Instance; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  HRESULT v14; // eax
  int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  HRESULT v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int16 v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h]
  BOOL v27[2]; // [rsp+78h] [rbp-88h] BYREF
  BOOL v28[2]; // [rsp+80h] [rbp-80h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  BOOL v31[2]; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v32; // [rsp+A0h] [rbp-60h] BYREF
  void *ppv; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v38; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v41; // [rsp+E8h] [rbp-18h] BYREF
  int v42; // [rsp+FCh] [rbp-4h]
  _QWORD v43[40]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v44[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  *a2 = 0LL;
  v4 = FavoritesTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v43,
    *((_QWORD *)v4 + 1),
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v43[0] = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v43);
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  v39 = -1LL;
  v40 = -1LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
         a1,
         2147794944LL,
         &v38);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x22A,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_57:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      goto LABEL_58;
    }
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_ScopeFactory,
                 0LL,
                 1u,
                 &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                 (LPVOID *)SecuritySet);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x22E,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)Instance);
LABEL_56:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_57;
    }
    v9 = *(_QWORD *)SecuritySet;
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v30);
    v10 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
            v9,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v30);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x230,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v10);
LABEL_55:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v30);
      goto LABEL_56;
    }
    v11 = *(_QWORD *)SecuritySet;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v36);
    v12 = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
            v11,
            ppv,
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v36);
    v6 = v12;
    if ( v12 < 0 )
    {
      v13 = 562LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v12);
LABEL_54:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v36);
      goto LABEL_55;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 24LL))(v30, v36);
    v6 = v12;
    if ( v12 < 0 )
    {
      v13 = 563LL;
      goto LABEL_13;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
    v14 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v32);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x237,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v14);
LABEL_53:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
      goto LABEL_54;
    }
    if ( v38 )
      StringCchCopyW((char *)v44, 260LL, (char *)v38);
    else
      v44[0] = 0;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
    v25 = 31;
    v26 = v44;
    v15 = SHCreateLeafConditionEx(
            (__int64)&PKEY_Link_TargetParsingPath,
            1u,
            (__int64)&v25,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v32,
            (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            (__int64)&v34);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x23B,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v15);
LABEL_52:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
      goto LABEL_53;
    }
    v41 = PKEY_ItemNameDisplay;
    v42 = 1;
    *(_QWORD *)v28 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v28);
    v16 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, (LPVOID *)v28);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 578LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v16);
LABEL_51:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v28);
      goto LABEL_52;
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, __int64))(**(_QWORD **)v28 + 24LL))(
            *(_QWORD *)v28,
            0LL,
            &v41,
            1LL);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 579LL;
      goto LABEL_25;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
    v18 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v28)(
            *(_QWORD *)v28,
            &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
            &v35);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x245,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v18);
LABEL_50:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
      goto LABEL_51;
    }
    *(_QWORD *)v31 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v31);
    v19 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, (LPVOID *)v31);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 583LL;
LABEL_32:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v19);
LABEL_49:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v31);
      goto LABEL_50;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(**(_QWORD **)v31 + 24LL))(
            *(_QWORD *)v31,
            0LL,
            0LL,
            v35,
            &PKEY_Null,
            0LL,
            0LL);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 584LL;
      goto LABEL_32;
    }
    v37 = 0LL;
    v21 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(v31, &v37);
    v6 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x24A,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v21);
LABEL_48:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v37);
      goto LABEL_49;
    }
    *(_QWORD *)v27 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v27);
    v22 = CoCreateInstance(&CLSID_SearchQuery, 0LL, 1u, &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e, (LPVOID *)v27);
    v6 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v27 + 32LL))(*(_QWORD *)v27, v30);
      v6 = v22;
      if ( v22 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v27 + 24LL))(*(_QWORD *)v27, v34);
        v6 = v22;
        if ( v22 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v27 + 56LL))(*(_QWORD *)v27, v37);
          v6 = v22;
          if ( v22 >= 0 )
          {
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IItemCollection **))(**(_QWORD **)v27 + 72LL))(
                    *(_QWORD *)v27,
                    0LL,
                    0LL,
                    a2);
            v6 = v22;
            if ( v22 >= 0 )
            {
              wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v43, 0);
              v6 = 0;
              goto LABEL_47;
            }
            v23 = 596LL;
          }
          else
          {
            v23 = 593LL;
          }
        }
        else
        {
          v23 = 592LL;
        }
      }
      else
      {
        v23 = 591LL;
      }
    }
    else
    {
      v23 = 590LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v23,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v22);
LABEL_47:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v27);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x226,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v5);
LABEL_58:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v43);
  return v6;
}

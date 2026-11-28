/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180429FFC
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180428840 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003060C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180070038 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800847A4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180193290 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18021D05C (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x180427840 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180427BCC (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CCommonPlaceFolder::_QueryLinks(struct IShellItem *a1, struct IItemCollection **a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, GUID *, __int64 *); // rbx
  int v11; // eax
  LPVOID v12; // rdi
  __int64 (__fastcall *v13)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  HRESULT Instance; // eax
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  struct tagPROPVARIANT v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v28; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  struct IConditionFactory2 *v32; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v33; // [rsp+A0h] [rbp-60h] BYREF
  void *v34; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v37; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-38h] BYREF
  void *v39; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v42; // [rsp+E8h] [rbp-18h] BYREF
  int v43; // [rsp+FCh] [rbp-4h]
  _QWORD v44[42]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v45[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  *a2 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v44,
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v44[0] = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v44);
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
  v40 = -1LL;
  v41 = -1LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a1, 2147794944LL, &v39);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_54;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v8 = CoCreateInstance(
           &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
           0LL,
           1u,
           &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
           &v28);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v8);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_5;
    }
    v30 = 0LL;
    v9 = v28;
    v10 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v28 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v11 = v10(v9, &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, &v30);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x229,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v11);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_8;
    }
    v31 = 0LL;
    v12 = v28;
    v13 = *(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v28 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v14 = v13(v12, ppv, 1LL, 1LL, 1, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v31);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 555LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v14);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_11;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 24LL))(v30, v31);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 556LL;
      goto LABEL_14;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&v32);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)Instance);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      goto LABEL_15;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
      (unsigned __int16 **)&v39,
      v45,
      0x104uLL);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v27.vt = 31;
    v27.hVal.QuadPart = (LONGLONG)v45;
    v17 = SHCreateLeafConditionEx(
            &PKEY_Link_TargetParsingPath,
            1u,
            &v27,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v32,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v34);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v17);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_20;
    }
    v42 = PKEY_ItemNameDisplay;
    v43 = 1;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v18 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &v33);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 571LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v18);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_23;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PROPERTYKEY *, __int64))(*(_QWORD *)v33 + 24LL))(
            v33,
            0LL,
            &v42,
            1LL);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 572LL;
      goto LABEL_26;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v20 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v33)(
            v33,
            &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
            &v36);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v20);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_27;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v21 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v35);
    v6 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v35 + 24LL))(
              v35,
              0LL,
              0LL,
              v36,
              &PKEY_Null,
              0LL,
              0LL);
      v6 = v21;
      if ( v21 >= 0 )
      {
        v38 = 0LL;
        v23 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v35,
                &v38);
        v6 = v23;
        if ( v23 >= 0 )
        {
          v37 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          v24 = CoCreateInstance(
                  &GUID_7548a939_2776_46cf_8f62_1d1f488dedf0,
                  0LL,
                  1u,
                  &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e,
                  &v37);
          v6 = v24;
          if ( v24 >= 0 )
          {
            v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v37 + 32LL))(v37, v30);
            v6 = v24;
            if ( v24 >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v37 + 24LL))(v37, v34);
              v6 = v24;
              if ( v24 >= 0 )
              {
                v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v37 + 56LL))(v37, v38);
                v6 = v24;
                if ( v24 >= 0 )
                {
                  v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IItemCollection **))(*(_QWORD *)v37 + 72LL))(
                          v37,
                          0LL,
                          0LL,
                          a2);
                  v6 = v24;
                  if ( v24 >= 0 )
                  {
                    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                      v44,
                      0);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    v6 = 0;
                    goto LABEL_54;
                  }
                  v25 = 589LL;
                }
                else
                {
                  v25 = 586LL;
                }
              }
              else
              {
                v25 = 585LL;
              }
            }
            else
            {
              v25 = 584LL;
            }
          }
          else
          {
            v25 = 583LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (int)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x243,
            (int)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_36;
      }
      v22 = 577LL;
    }
    else
    {
      v22 = 576LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v21);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v5);
LABEL_54:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v44);
  return v6;
}

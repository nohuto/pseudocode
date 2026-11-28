/*
 * XREFs of ExecuteItemCommandAsync @ 0x1802A5404
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1802A52B0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803783E0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1804A2284 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x1804A25D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___.c)
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_ @ 0x1804A28EC (_lambda_25feb5b8ee00e31cdaac67928aa52910_--__lambda_25feb5b8ee00e31cdaac67928aa52910_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804A34E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x1804A387C (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteItemCommandAsync(IUnknown *punk, struct IUnknown *a2, _WORD *a3, _WORD *a4, char a5)
{
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  int v11; // r15d
  __int64 v12; // rdx
  IUnknown *v13; // rbx
  int v14; // ebx
  void *v15; // rdi
  void *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v21; // [rsp+20h] [rbp-91h] BYREF
  __int64 v22; // [rsp+28h] [rbp-89h] BYREF
  __int128 v23; // [rsp+30h] [rbp-81h] BYREF
  int v24; // [rsp+40h] [rbp-71h]
  int v25; // [rsp+44h] [rbp-6Dh]
  __int64 v26; // [rsp+48h] [rbp-69h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-61h] BYREF
  void *v28; // [rsp+60h] [rbp-51h] BYREF
  void *v29; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-41h]
  __int128 v31; // [rsp+78h] [rbp-39h]
  int v32; // [rsp+88h] [rbp-29h]
  int v33; // [rsp+8Ch] [rbp-25h]
  HWND phwnd; // [rsp+90h] [rbp-21h] BYREF
  void *v35; // [rsp+98h] [rbp-19h] BYREF
  IUnknown *punka; // [rsp+A0h] [rbp-11h] BYREF
  void *ppv; // [rsp+A8h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-1h] BYREF

  v21 = 68157440;
  SetICIKeyModifiers(&v21);
  v9 = 0;
  v10 = v21;
  if ( a5 )
    v10 = v21 | 0x400;
  if ( !a3 )
    v10 |= 1u;
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  v23 = 0LL;
  v11 = 4;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    v24 = v11;
    LOBYTE(v12) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      v12);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      punka = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
      {
        v13 = punka;
        v21 = 0;
        v35 = 0LL;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
        if ( IUnknown_QueryService(
               v13,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &v35) >= 0 )
          (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v21);
        v9 = v21;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
      }
      _GetHWNDForSearchView(ppv, v9, &v23);
      _GetHWNDForSearchView(ppv, 1LL, (char *)&v23 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
      v11 = v24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v22 = 0LL;
  v14 = CMarshaledInterface::Marshal(&v22, &GUID_00000000_0000_0000_c000_000000000046, punk, 2);
  if ( v14 >= 0 )
  {
    punka = 0LL;
    v14 = CMarshaledInterface::Marshal((__int64 *)&punka, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 2);
    if ( v14 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v35);
      v15 = v35;
      if ( v35 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v35 + 8,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v14 >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v35);
          v16 = v35;
          if ( v35 )
            v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v35 + 8,
                    a4,
                    0xFFFFFFFFFFFFFFFFuLL);
          else
            v14 = -2147024882;
          if ( v14 >= 0 )
          {
            v26 = v22;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
            v27[0] = (__int64)punka;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
            v27[1] = (__int64)phwnd;
            v28 = v15;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
            v29 = v16;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
            v30 = v10;
            v31 = v23;
            v32 = v11;
            v33 = v25;
            v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___(
                    v18,
                    v17,
                    v19,
                    &v26);
            lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_(&v26);
          }
          if ( v16 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      else
      {
        v14 = -2147024882;
      }
      if ( v15 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v14;
}

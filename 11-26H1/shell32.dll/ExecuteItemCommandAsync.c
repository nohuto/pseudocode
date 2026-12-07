/*
 * XREFs of ExecuteItemCommandAsync
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteItemCommandAsync(IUnknown *punk, struct IUnknown *a2, _WORD *a3, _WORD *a4, char a5)
{
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  int v11; // r15d
  IUnknown *v12; // rbx
  int v13; // ebx
  void *v14; // rdi
  void *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // [rsp+20h] [rbp-91h] BYREF
  __int64 v21; // [rsp+28h] [rbp-89h] BYREF
  __int128 v22; // [rsp+30h] [rbp-81h] BYREF
  int v23; // [rsp+40h] [rbp-71h]
  int v24; // [rsp+44h] [rbp-6Dh]
  __int64 v25; // [rsp+48h] [rbp-69h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-61h] BYREF
  void *v27; // [rsp+60h] [rbp-51h] BYREF
  void *v28; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-41h]
  __int128 v30; // [rsp+78h] [rbp-39h]
  int v31; // [rsp+88h] [rbp-29h]
  int v32; // [rsp+8Ch] [rbp-25h]
  HWND phwnd; // [rsp+90h] [rbp-21h] BYREF
  void *v34; // [rsp+98h] [rbp-19h] BYREF
  IUnknown *punka; // [rsp+A0h] [rbp-11h] BYREF
  void *ppv; // [rsp+A8h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-1h] BYREF

  v20 = 68157440;
  SetICIKeyModifiers(&v20);
  v9 = 0;
  v10 = v20;
  if ( a5 )
  {
    v10 = v20 | 0x400;
  }
  if ( !a3 )
  {
    v10 |= 1u;
  }
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  v22 = 0LL;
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
    v23 = v11;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u);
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
        v12 = punka;
        v20 = 0;
        v34 = 0LL;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v34);
        if ( IUnknown_QueryService(
               v12,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &v34) >= 0 )
        {
          (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v20);
        }
        v9 = v20;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v34);
      }
      _GetHWNDForSearchView((IUnknown *)ppv, v9, (LARGE_INTEGER *)&v22);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v22 + 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
      v11 = v23;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v21 = 0LL;
  v13 = CMarshaledInterface::Marshal(&v21, &GUID_00000000_0000_0000_c000_000000000046, punk, 2);
  if ( v13 >= 0 )
  {
    punka = 0LL;
    v13 = CMarshaledInterface::Marshal((__int64 *)&punka, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 2);
    if ( v13 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v34);
      v14 = v34;
      if ( v34 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v34 + 8,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v13 >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v34);
          v15 = v34;
          if ( v34 )
          {
            v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v34 + 8,
                    a4,
                    0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            v13 = -2147024882;
          }
          if ( v13 >= 0 )
          {
            v25 = v21;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
            v26[0] = (__int64)punka;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
            v26[1] = (__int64)phwnd;
            v27 = v14;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
            v28 = v15;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
            v29 = v10;
            v30 = v22;
            v31 = v11;
            v32 = v24;
            v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___(
                    v17,
                    v16,
                    v18,
                    (__int64)&v25);
            lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_(&v25);
          }
          if ( v15 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      else
      {
        v13 = -2147024882;
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}

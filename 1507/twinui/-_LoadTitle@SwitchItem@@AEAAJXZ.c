/*
 * XREFs of ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800B1DA4
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x1800AF2F8 (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAV123@@Z @ 0x1800AD424 (--4-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x18052C138 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 */

__int64 __fastcall SwitchItem::_LoadTitle(SwitchItem *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  void *v6; // rcx
  _QWORD *v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // rsi
  int v11; // eax
  HWND v12; // rdi
  int v13; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v14; // rdx
  int NormalDisplayNameWithTitleSafe; // eax
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  struct IImmersiveApplication *v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pString[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 11);
  v21 = 0LL;
  if ( (**v1)(v1, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v21) < 0 )
  {
    hWnd = 0LL;
    v11 = Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>((char *)this + 88, &hWnd);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v20 = 0LL;
      v12 = hWnd;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      v13 = (*(__int64 (__fastcall **)(HWND, struct IImmersiveApplication **))(*(_QWORD *)v12 + 24LL))(v12, &v20);
      v4 = v13;
      if ( v13 >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(v20, v14, &v17);
        v4 = NormalDisplayNameWithTitleSafe;
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::operator=((__int64)this + 8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
LABEL_8:
          v4 = 0;
          goto LABEL_9;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7D,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
          (const char *)(unsigned int)NormalDisplayNameWithTitleSafe);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7A,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, &hWnd);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      InternalGetWindowText(hWnd, pString, 260);
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v17,
             (__int64)pString,
             0xFFFFFFFFFFFFFFFFuLL);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v6 = (void *)*((_QWORD *)this + 1);
        if ( v6 )
        {
          CoTaskMemFree(v6);
          *((_QWORD *)this + 1) = 0LL;
        }
        *((_QWORD *)this + 2) = v18;
        *((_QWORD *)this + 3) = v19;
        *((_QWORD *)this + 1) = v17;
        v7 = (_QWORD *)*((_QWORD *)this + 4);
        v8 = &v7[*((_QWORD *)this + 5)];
        while ( v7 != v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
          ++v7;
        }
        goto LABEL_8;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x70,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
  }
LABEL_9:
  v9 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}

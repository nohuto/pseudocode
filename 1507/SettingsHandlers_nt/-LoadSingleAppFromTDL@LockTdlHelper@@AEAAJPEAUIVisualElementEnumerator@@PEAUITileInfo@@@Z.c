/*
 * XREFs of ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC
 * Callers:
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D690 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1801103A8 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180110A84 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x180152390 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1801E616C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E6444 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18024CC10 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18024E06C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x180251C68 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall LockTdlHelper::LoadSingleAppFromTDL(
        LockTdlHelper *this,
        struct IVisualElementEnumerator *a2,
        struct ITileInfo *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rsi
  void **v14; // rdi
  int v15; // eax
  void **v16; // rax
  struct ITileManager *v17; // rdx
  struct IVisualElementEnumerator *v18; // r8
  int DisplayName; // eax
  void **v20; // rax
  HRESULT v21; // eax
  int v22; // eax
  int v23; // ebx
  bool v24; // r14
  __int64 v25; // rbx
  __int64 v26; // rsi
  void **v27; // rdi
  LockTdlHelper::LockScreenAppData *v28; // rax
  int SingleTileFromTDL; // eax
  __int64 v30; // rdi
  __int64 *v32; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D8h] BYREF
  __int64 *v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *String1; // [rsp+60h] [rbp-A8h] BYREF
  void *v40[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v41[80]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v42[176]; // [rsp+D8h] [rbp-30h] BYREF
  IID rclsid; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v44[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v45[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v46[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v47[80]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v40[2] = (void *)-2LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v41,
    a3);
  LODWORD(v36) = 0;
  v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v36);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v8 = VE_MaterializeApplicationActivator(a3, &v37);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        185LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v37);
      goto LABEL_42;
    }
    v34 = 0LL;
    v9 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v9 + 24LL))(v9, &v34);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 188LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v10);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v34);
      goto LABEL_41;
    }
    rclsid = GUID_NULL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, IID *))(*v34 + 72))(v34, &rclsid);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 191LL;
      goto LABEL_9;
    }
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v40);
    v12 = (__int64)v34;
    v13 = *v34;
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v40);
    v15 = (*(__int64 (__fastcall **)(__int64, void **))(v13 + 80))(v12, v14);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        194LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v15);
LABEL_39:
      wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(v40);
      goto LABEL_40;
    }
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v38);
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v38);
    DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v41,
                    v17,
                    v18,
                    (unsigned __int16 **)v16);
    v7 = DisplayName;
    if ( DisplayName < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        487LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)DisplayName);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        197LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)v7);
LABEL_38:
      wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v38);
      goto LABEL_39;
    }
    LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v44);
    v47[72] = 1;
    std::wstring::assign((__int64)v45, v38);
    if ( *(_QWORD *)&rclsid.Data1 != *(_QWORD *)&GUID_NULL.Data1
      || *(_QWORD *)rclsid.Data4 != *(_QWORD *)GUID_NULL.Data4 )
    {
      ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v33);
      v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v33);
      v21 = StringFromCLSID(&rclsid, (LPOLESTR *)v20);
      v7 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          206LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v21);
        wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v33);
LABEL_37:
        LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v44);
        goto LABEL_38;
      }
      std::wstring::assign((__int64)v46, v33);
      wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v33);
    }
    if ( v40[0] )
      std::wstring::assign((__int64)v47, (__int64)v40[0]);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v22 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
            a2,
            v34,
            &v35);
    v7 = v22;
    if ( v22 >= 0 )
    {
      v32 = 0LL;
      while ( 1 )
      {
        v30 = v35;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v30 + 24LL))(v30, &v32) )
          break;
        LODWORD(v33) = 0;
        v23 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v32 + 48))(v32, &v33);
        if ( v23 >= 0 )
        {
          v24 = (_DWORD)v36 == (_DWORD)v33;
          if ( (_DWORD)v36 && !(_DWORD)v33 )
          {
            ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&String1);
            v25 = (__int64)v32;
            v26 = *v32;
            v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&String1);
            v23 = (*(__int64 (__fastcall **)(__int64, void **))(v26 + 72))(v25, v27);
            if ( v23 >= 0 )
              v24 = _wcsicmp(String1, L"Sim2PrimaryTile") != 0;
            wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&String1);
          }
          if ( v23 >= 0 && v24 )
          {
            v40[1] = v42;
            v28 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
                    (LockTdlHelper::LockScreenAppData *)v42,
                    (const struct LockTdlHelper::LockScreenAppData *)v44);
            SingleTileFromTDL = LockTdlHelper::LoadSingleTileFromTDL(this, v32, v28);
            if ( SingleTileFromTDL < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xFF,
                (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                (const char *)(unsigned int)SingleTileFromTDL);
          }
        }
      }
      v7 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        216LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v22);
    }
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v35);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    182LL,
    (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
    (const char *)(unsigned int)v6);
LABEL_42:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v41);
  return v7;
}

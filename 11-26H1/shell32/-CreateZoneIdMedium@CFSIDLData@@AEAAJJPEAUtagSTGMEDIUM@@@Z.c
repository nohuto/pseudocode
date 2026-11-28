/*
 * XREFs of ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18059EBDC
 * Callers:
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F410 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180484D34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@de.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIDLData::CreateZoneIdMedium(CFSIDLData *this, int a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  HBITMAP v10; // rbx
  __int64 i; // r14
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rsi
  int (__fastcall *v16)(__int64, __int64, void **); // rdi
  void **v17; // rax
  struct IUnknown *v18; // rdx
  int v19; // eax
  unsigned int v21; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int16 *v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  if ( a3 )
  {
    if ( a2 != -1 )
    {
      v6 = -2147221400;
      v7 = 817LL;
      goto LABEL_3;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v25);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v21 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v21);
      v6 = v8;
      if ( v8 >= 0 )
      {
        if ( v21 )
        {
          v10 = (HBITMAP)GlobalAlloc(0x40u, 4LL * v21);
          if ( v10 )
          {
            for ( i = 0LL; (unsigned int)i < v21; i = (unsigned int)(i + 1) )
            {
              v23 = -1;
              v24 = 0LL;
              v12 = v25;
              v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 64LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              v14 = v13(v12, (unsigned int)i, &v24);
              if ( v14 >= 0 )
              {
                if ( v24 )
                {
                  LODWORD(v22) = 0;
                  if ( (*(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v24 + 48LL))(
                         v24,
                         541065216LL,
                         &v22) >= 0
                    && ((unsigned int)v22 & 0x20400000) != 0x20000000 )
                  {
                    v22 = 0LL;
                    v15 = v24;
                    v16 = *(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v24 + 40LL);
                    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
                    if ( v16(v15, 2147844096LL, v17) >= 0 )
                    {
                      v19 = SHMapUrlToZoneEx(v22, v18, 0x400u, &v23);
                      if ( v19 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x351,
                          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
                          (const char *)(unsigned int)v19);
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x34B,
                  (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
                  (const char *)(unsigned int)v14);
              }
              *((_DWORD *)v10 + i) = v23;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            }
            a3->tymed = 1;
            a3->hBitmap = v10;
            a3->pUnkForRelease = 0LL;
            GlobalFree(0LL);
            v6 = 0;
          }
          else
          {
            v6 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x340,
              (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
              (const char *)0x8007000ELL);
            GlobalFree(0LL);
          }
        }
        else
        {
          v6 = -2147221400;
        }
        goto LABEL_27;
      }
      v9 = 824LL;
    }
    else
    {
      v9 = 821LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
      (const char *)(unsigned int)v8);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    return v6;
  }
  v6 = -2147024809;
  v7 = 816LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
    (const char *)v6);
  return v6;
}

/*
 * XREFs of ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18003D0D8 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::SubscribeToServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v5; // ebx
  __int64 v6; // rdx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v13; // eax
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v16; // rax
  char v17; // al
  struct IImmersiveMonitor *v18; // rcx
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v21; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+58h] [rbp+28h] BYREF

  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
         &GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
         (char *)this + 96);
  if ( v5 < 0 )
  {
    v6 = 189LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
         a2,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         (char *)this + 104);
  if ( v5 < 0 )
  {
    v6 = 190LL;
    goto LABEL_3;
  }
  v9 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (char *)this + 112);
  if ( v5 < 0 )
  {
    v6 = 191LL;
    goto LABEL_3;
  }
  v10 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
         a2,
         &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
         &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
         (char *)this + 120);
  if ( v5 < 0 )
  {
    v6 = 192LL;
    goto LABEL_3;
  }
  v11 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
         a2,
         &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
         &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
         (char *)this + 528);
  if ( v5 < 0 )
  {
    v6 = 194LL;
    goto LABEL_3;
  }
  v21 = 0LL;
  v12 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v12)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v21);
  v5 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    return (unsigned int)v5;
  }
  v22 = 0LL;
  v14 = v21;
  v15 = *(int (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v21 + 72LL);
  v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v22);
  if ( v15(v14, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v16) < 0
    || (int)CompactOverlayPositioner::StorePrimaryMonitorMetrics((CompactOverlayPositioner *)((char *)this - 24), v22) < 0 )
  {
    *(_QWORD *)((char *)this + 180) = 0LL;
    *((_DWORD *)this + 47) = 0;
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  *((_BYTE *)this + 176) = v17;
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}

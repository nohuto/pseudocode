/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800C5610
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x1802D3300 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD); // rdi
  _QWORD *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( v1 )
  {
    v13 = 0LL;
    v3 = **v1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = v3(v1, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 81LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        (const char *)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return (unsigned int)v5;
    }
    v8 = v13;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL);
    v10 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 40, &v14);
    v5 = v9(v8, *v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    if ( v5 < 0 )
    {
      v6 = (unsigned int)v5;
      v7 = 82LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return 0LL;
}

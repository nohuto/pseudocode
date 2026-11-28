/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804B7AC8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B83F0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCSplashScreenEvents@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1804B737C (--$CopyTo@UIUnknown@@@-$ComPtr@VCSplashScreenEvents@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1804B7F88 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UISplashScreenPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804B87E0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@Activation@ApplicationModel_ea_1804B87E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenEvents,IUnknown>(_QWORD *a1)
{
  CSplashScreenEvents *v2; // rbx
  void *v3; // rax
  unsigned int v4; // edi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  CSplashScreenEvents *v7; // [rsp+58h] [rbp+10h] BYREF
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = CSplashScreenEvents::CSplashScreenEvents((CSplashScreenEvents *)v3);
    v7 = v2;
    v6 = 0LL;
    v4 = Microsoft::WRL::ComPtr<CSplashScreenEvents>::CopyTo<IUnknown>((__int64 *)&v7, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v6);
  if ( v2 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v2);
  }
  return v4;
}

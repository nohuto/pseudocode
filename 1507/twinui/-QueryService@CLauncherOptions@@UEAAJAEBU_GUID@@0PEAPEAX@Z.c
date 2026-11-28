/*
 * XREFs of ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180022AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CLauncherOptions@@UEAAKXZ @ 0x180022DA0 (-AddRef@CLauncherOptions@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022F10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILaunche.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::QueryService(
        CLauncherOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bp
  __int64 v8; // rax
  int (*v9)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rbp
  HRESULT Service; // esi
  IUnknown *v11; // rdi
  CLauncherOptions *v13; // rbx
  const GUID *v14; // rcx
  CLauncherOptions **v15; // r9
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  CLauncherOptions **v18; // r9
  unsigned int (__fastcall *v19)(CLauncherOptions *__hidden); // rdi
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    punk[0] = 0LL;
    v9 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 4) + 32LL);
    if ( v9 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(
        (CLauncherOptions *)((char *)this - 32),
        &GUID_00000000_0000_0000_c000_000000000046,
        (void **)punk);
    else
      ((void (__fastcall *)(char *, GUID *, IUnknown **))v9)(
        (char *)this - 32,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
    v7 = 1;
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    goto LABEL_7;
  }
  v13 = (CLauncherOptions *)((char *)this - 64);
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v15 = v13;
    v19 = *(unsigned int (__fastcall **)(CLauncherOptions *__hidden))(*(_QWORD *)v13 + 8LL);
    if ( v19 == CLauncherOptions::AddRef )
      CLauncherOptions::AddRef(v13);
    else
      v19(v13);
    Service = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v16, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3)
    || (v13 = (CLauncherOptions *)((char *)v13 + 8), InlineIsEqualGUID(v17, &GUID_00000038_0000_0000_c000_000000000046)) )
  {
    *v18 = v13;
    Service = 0;
LABEL_18:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_7;
  }
  Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
              (char *)v13 + 8,
              a3,
              v18);
  if ( Service >= 0 )
    goto LABEL_18;
LABEL_7:
  if ( (v7 & 1) != 0 )
  {
    v11 = punk[0];
    if ( punk[0] )
    {
      punk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
  }
  return (unsigned int)Service;
}

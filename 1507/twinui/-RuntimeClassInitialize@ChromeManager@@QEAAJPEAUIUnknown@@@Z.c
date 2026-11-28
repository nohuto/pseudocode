/*
 * XREFs of ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x180059DDC
 * Callers:
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x180059CB0 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 * Callees:
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180059F30 (-JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x18005A170 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A204 (-InternalRelease@-$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800D14BC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800EE6D0 (-GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ChromeManager::RuntimeClassInitialize(void **this, struct IUnknown *a2)
{
  _QWORD *v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int Instance; // eax
  int (*v8)(TabletModeCoverWindow *__hidden, HWND *); // rdi
  int CoverWindow; // eax
  const struct _GUID *v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v17; // [rsp+50h] [rbp+28h] BYREF
  TabletModeCoverWindow *v18; // [rsp+58h] [rbp+30h] BYREF
  HWND v19; // [rsp+60h] [rbp+38h] BYREF
  struct IUnknown *v20; // [rsp+68h] [rbp+40h] BYREF

  v2 = this + 4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this + 4);
  *v2 = 0LL;
  v17 = 0LL;
  v20 = a2;
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&v17);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeCoverWindow,TabletModeCoverWindow,IUnknown * &>(&v17, &v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 474LL;
  }
  else
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v17,
           &GUID_2c36ae3a_298c_4659_b51a_0859453e8d8f,
           v2);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v12 = 475LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    (const char *)(unsigned int)v5,
    v15);
LABEL_3:
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&v17);
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x68,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)v6,
      v15);
    return v6;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, TabletModeCoverWindow **))*v2)(
               *v2,
               &GUID_2122d367_9c2a_4d30_ba5e_105a9e2c3965,
               &v18);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v13 = 107LL;
LABEL_20:
    v14 = (unsigned int)Instance;
    goto LABEL_21;
  }
  v8 = *(int (**)(TabletModeCoverWindow *__hidden, HWND *))(*(_QWORD *)v18 + 24LL);
  if ( v8 == TabletModeCoverWindow::GetCoverWindow )
    CoverWindow = TabletModeCoverWindow::GetCoverWindow(v18, &v19);
  else
    CoverWindow = ((__int64 (__fastcall *)(TabletModeCoverWindow *, HWND *))v8)(v18, &v19);
  v6 = CoverWindow;
  if ( CoverWindow < 0 )
  {
    v14 = (unsigned int)CoverWindow;
    v13 = 110LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)v14,
      v15);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this + 5);
  Instance = JointDivider_CreateInstance(v19, v10, this + 5);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v13 = 111LL;
    goto LABEL_20;
  }
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v6;
}

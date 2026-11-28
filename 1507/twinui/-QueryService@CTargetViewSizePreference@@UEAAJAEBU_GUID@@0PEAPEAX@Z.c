/*
 * XREFs of ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180004C90
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchTargetViewSizePreference@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800067C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$Interfac_ea_1800067C0.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTargetViewSizePreference::QueryService(
        CTargetViewSizePreference *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  CWRLObjectWithGITSite *v8; // rbx
  int (*v9)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rsi
  unsigned __int32 Service; // ebx
  __int64 (__fastcall *v12)(char *, const struct _GUID *, void **); // rdi
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority;
  v8 = (CTargetViewSizePreference *)((char *)this - 32);
  if ( v5 )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(punk);
    v9 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v8, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, GUID *, IUnknown **))v9)(
        v8,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(punk);
  }
  else
  {
    v12 = **(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v8;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned __int32)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                                 (char *)this - 32,
                                 a3,
                                 a4);
    else
      return (unsigned __int32)v12((char *)this - 32, a3, a4);
  }
  return Service;
}

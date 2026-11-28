/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800225A0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180006660 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$Interfac_ea_180006660.c)
 *     ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x180022950 (--_ECLauncherOptions@@UEAAPEAXI@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall *v7)(__int64, const GUID *, void **); // rdi
  unsigned __int32 v9; // esi
  int (*v10)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rsi
  HRESULT Service; // eax
  volatile int *v12; // rdx
  volatile signed __int64 *v13; // rbx
  unsigned int (__fastcall *v14)(CLauncherOptions *__hidden); // rdi
  signed __int64 v15; // rax
  unsigned int v16; // ecx
  signed __int64 v17; // rtt
  void *(__fastcall *v18)(CLauncherOptions *__hidden, unsigned int); // rdi
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_LaunchSourceViewSizePreference.Revision
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority )
  {
    v7 = (__int64 (__fastcall *)(__int64, const GUID *, void **))**((_QWORD **)this - 4);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned __int32)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                                 (__int64)this - 32,
                                 a3,
                                 a4);
    else
      return (unsigned __int32)v7((__int64)this - 32, a3, a4);
  }
  else
  {
    punk[0] = 0LL;
    v10 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 4) + 32LL);
    if ( v10 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(
        (CSourceViewSizePreference *)((char *)this - 32),
        &GUID_00000000_0000_0000_c000_000000000046,
        (void **)punk);
    else
      ((void (__fastcall *)(char *, GUID *, IUnknown **))v10)(
        (char *)this - 32,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v13 = (volatile signed __int64 *)punk[0];
    v9 = Service;
    if ( punk[0] )
    {
      punk[0] = 0LL;
      v14 = *(unsigned int (__fastcall **)(CLauncherOptions *__hidden))(*v13 + 16);
      if ( v14 == CLauncherOptions::Release )
      {
        v15 = *((_QWORD *)v13 + 13);
        while ( v15 >= 0 )
        {
          if ( (_DWORD)v15 == 0x7FFFFFFF )
            return v9;
          v16 = v15 - 1;
          v17 = v15;
          v15 = _InterlockedCompareExchange64(v13 + 13, v15 - 1, v15);
          if ( v17 == v15 )
            goto LABEL_19;
        }
        v16 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v12);
LABEL_19:
        if ( !v16 )
        {
          v18 = *(void *(__fastcall **)(CLauncherOptions *__hidden, unsigned int))(*v13 + 152);
          if ( v18 == CLauncherOptions::`vector deleting destructor' )
            CLauncherOptions::`vector deleting destructor'((CLauncherOptions *)v13, 1u);
          else
            v18((CLauncherOptions *)v13, 1u);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        v14((CLauncherOptions *)v13);
      }
    }
  }
  return v9;
}

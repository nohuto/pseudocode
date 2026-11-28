/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007B9E0
 * Callers:
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007B770 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007BC40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList@UISea.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012BA88 (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIServ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  HRESULT Instance; // ebp
  LPVOID *ppv; // rsi
  unsigned int v10; // r15d
  void *v11; // rdx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(char *, const struct _GUID *, void **); // rbx
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  Instance = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v13 )
    {
      v14 = (__int64 (__fastcall *)(char *, const struct _GUID *, void **))**((_QWORD **)this - 5);
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<ISearchPanePreloader,Microsoft::WRL::Details::InterfaceList<IAppVisibilityEvents,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<ISearchPanePreloader,Microsoft::WRL::Details::InterfaceList<IAppVisibilityEvents,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                               (char *)this - 40,
                               a3,
                               a4);
      else
        return (unsigned int)v14((char *)this - 40, a3, a4);
    }
  }
  else
  {
    ppv = (LPVOID *)((char *)this + 56);
    if ( *((_QWORD *)this + 7) )
      goto LABEL_5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 56);
    Instance = CoCreateInstance(&CLSID_SearchServices, 0LL, 1u, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*ppv, *((IUnknown **)this - 1));
      v16 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>((char *)this - 8, &v16);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 32LL))(*ppv, v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( Instance >= 0 )
LABEL_5:
        Instance = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
    }
    v10 = *((_DWORD *)this + 18);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 64);
      *((_DWORD *)this + 18) = 0;
    }
    v11 = (void *)*((_QWORD *)this + 10);
    if ( v11 )
    {
      DeleteTimerQueueTimer(0LL, v11, 0LL);
      *((_QWORD *)this + 10) = 0LL;
    }
  }
  return (unsigned int)Instance;
}

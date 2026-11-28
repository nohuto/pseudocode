/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC
 * Callers:
 *     _lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator() @ 0x1804B8D7C (_lambda_96d96ce8440d4aca05e0152ce8ba2131_--operator().c)
 * Callees:
 *     ??$WrapWithTask@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_98883bfe89a845a563803b6100b94273_@@@Z @ 0x180010B18 (--$WrapWithTask@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_ @ 0x180010D0C (_lambda_98883bfe89a845a563803b6100b94273_--__lambda_98883bfe89a845a563803b6100b94273_.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180010D44 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70 (-InternalRelease@-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ResultFromException@V_lambda_dc91fc03eb1358c968efd92c430c132a_@@@wil@@YAJ$$QEAV_lambda_dc91fc03eb1358c968efd92c430c132a_@@@Z @ 0x180012D4C (--$ResultFromException@V_lambda_dc91fc03eb1358c968efd92c430c132a_@@@wil@@YAJ$$QEAV_lambda_dc91fc.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18001F078 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int Element; // esi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  CAgileObjectContainer *v6; // r14
  unsigned int v7; // ebx
  IUnknown **v8; // rax
  volatile int *v9; // rdx
  DWORD v10; // eax
  IUnknown_vtbl *v11; // r15
  CSplashScreenUIController *v13[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-28h]
  _QWORD v17[2]; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+70h] [rbp-10h]
  CAgileObjectContainer *v19; // [rsp+78h] [rbp-8h]
  DWORD v20; // [rsp+B0h] [rbp+30h] BYREF
  CAgileObjectContainer *v21; // [rsp+C0h] [rbp+40h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v22; // [rsp+C8h] [rbp+48h] BYREF

  v13[1] = (CSplashScreenUIController *)-2LL;
  if ( LODWORD(this[5].__vftable) == -2147024875 )
    LODWORD(this[5].__vftable) = CDUIResourceManager::InitThread(
                                   (__int64)&g_resmgrSplashScreenDUI,
                                   HIDWORD(this[5].__vftable));
  Element = (int)this[5].__vftable;
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(
                ParserForThread,
                L"idImmersiveSplashLayout",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)&this[8]);
    if ( Element >= 0 )
    {
      v21 = 0LL;
      Element = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v21);
      if ( Element < 0 )
      {
        v6 = v21;
        goto LABEL_22;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v15,
        (__int64 *)&this[14]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v17,
        &v15);
      v18 = a2;
      v6 = v21;
      v19 = v21;
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21);
        v6 = v21;
      }
      v7 = (unsigned int)this[22].__vftable;
      v8 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_98883bfe89a845a563803b6100b94273_>(&v22);
      Element = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v7, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v22, v9);
      lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_((__int64)v17);
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        v20 = v10;
      }
      else
      {
        v14[0] = &v20;
        v14[1] = this;
        if ( (int)wil::ResultFromException<_lambda_dc91fc03eb1358c968efd92c430c132a_>((__int64)v14) < 0 )
          goto LABEL_12;
        v10 = v20;
      }
      Element = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v10);
LABEL_12:
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      if ( Element >= 0 )
      {
        v11 = this[8].__vftable;
        if ( (struct IUnknown *)v11[8].QueryInterface != this )
        {
          ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          v13[0] = (CSplashScreenUIController *)v11[8].QueryInterface;
          v11[8].QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))this;
          Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease(v13);
        }
        goto LABEL_17;
      }
LABEL_22:
      DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
      this[8].__vftable = 0LL;
LABEL_17:
      if ( v6 )
      {
        v21 = 0LL;
        CAgileObjectContainer::Release(v6);
      }
    }
  }
  return (unsigned int)Element;
}

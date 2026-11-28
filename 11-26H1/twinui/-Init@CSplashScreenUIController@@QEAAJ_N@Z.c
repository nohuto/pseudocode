/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18034BE64
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x18034B83C (_lambda_67e187164d4efc89ce7ea6d11a014fcb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180033820 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801045FC (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180173324 (-IsHighContrast@@YAHXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18034B098 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x18034B160 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x18034B3A4 (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18034B698 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int inited; // esi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned int v6; // esi
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rcx
  DWORD v10; // eax
  _QWORD *v11; // rax
  IUnknown_vtbl *v12; // rbx
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  char v16; // [rsp+50h] [rbp-10h]
  CAgileObjectContainer *v17; // [rsp+58h] [rbp-8h]
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // [rsp+80h] [rbp+20h] BYREF
  CAgileObjectContainer *v19; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+38h] BYREF

  inited = (int)this[5].__vftable;
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread((__int64)g_resmgrSplashScreenDUI, HIDWORD(this[5].__vftable));
    LODWORD(this[5].__vftable) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrSplashScreenDUI);
    inited = DirectUI::DUIXmlParser::CreateElement(
               ParserForThread,
               L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (struct DirectUI::Element **)&this[8]);
    if ( inited >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
      inited = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v19);
      if ( inited < 0 )
      {
LABEL_18:
        v12 = this[8].__vftable;
        if ( inited < 0 )
        {
          DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
          this[8].__vftable = 0LL;
        }
        else if ( (struct IUnknown *)v12[8].AddRef != this )
        {
          if ( this )
            ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          AddRef = v12[8].AddRef;
          v12[8].AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&AddRef);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
        return (unsigned int)inited;
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v14);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v14,
        &this[10].__vftable);
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v15);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v15,
        v14);
      v16 = a2;
      v17 = v19;
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19);
      v6 = (unsigned int)this[22].__vftable;
      v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
             &v20,
             (__int64)v15);
      v8 = *v7;
      *v7 = 0LL;
      v9 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
      }
      inited = SHTaskPoolQueueTask(3LL, 2LL, v6, 0LL, v8, 0LL);
      if ( v8 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v15);
      LODWORD(AddRef) = 0;
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        LODWORD(AddRef) = v10;
      }
      else
      {
        v11 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                v15,
                (__int64)&AddRef,
                (__int64)this);
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v11) < 0 )
        {
LABEL_17:
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v14);
          goto LABEL_18;
        }
        v10 = (unsigned int)AddRef;
      }
      inited = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v10);
      goto LABEL_17;
    }
  }
  return (unsigned int)inited;
}

/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int lpVtbl; // esi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  unsigned int v7; // esi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  DWORD v11; // eax
  _QWORD *v12; // rax
  IUnknownVtbl *v13; // rbx
  HSTRING_HEADER v15; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+50h] [rbp-10h]
  CAgileObjectContainer *v17; // [rsp+58h] [rbp-8h]
  ULONG (__cdecl *AddRef)(IUnknown *); // [rsp+80h] [rbp+20h] BYREF
  CAgileObjectContainer *v19; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+38h] BYREF

  lpVtbl = (int)this[5].lpVtbl;
  if ( lpVtbl == -2147024875 )
  {
    lpVtbl = CDUIResourceManager::InitThread(
               (__int64)g_resmgrSplashScreenDUI,
               HIDWORD(this[5].lpVtbl),
               (__int64)this[6].lpVtbl & 2);
    LODWORD(this[5].lpVtbl) = lpVtbl;
  }
  if ( lpVtbl >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrSplashScreenDUI);
    lpVtbl = DirectUI::DUIXmlParser::CreateElement(
               (__int64)ParserForThread,
               (__int64)L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (__int64)&this[8]);
    if ( lpVtbl >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
      lpVtbl = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v19);
      if ( lpVtbl < 0 )
      {
LABEL_18:
        v13 = this[8].lpVtbl;
        if ( lpVtbl < 0 )
        {
          LOBYTE(v6) = 1;
          DirectUI::Element::Destroy((__int64)this[8].lpVtbl, v6);
          this[8].lpVtbl = 0LL;
        }
        else if ( (struct IUnknown *)v13[8].AddRef != this )
        {
          if ( this )
          {
            ((void (__fastcall *)(struct IUnknown *))this->lpVtbl->AddRef)(this);
          }
          AddRef = v13[8].AddRef;
          v13[8].AddRef = (ULONG (__cdecl *)(IUnknown *))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&AddRef);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
        return (unsigned int)lpVtbl;
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(&v15);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        &v15,
        &this[10].lpVtbl);
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(&v15.Reserved.Reserved2[16]);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        &v15.Reserved.Reserved2[16],
        &v15);
      v16 = a2;
      v17 = v19;
      if ( v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v19);
      }
      v7 = (unsigned int)this[22].lpVtbl;
      v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
             &v20,
             (__int64)&v15.Reserved.Reserved2[16]);
      v9 = (__int64)*v8;
      *v8 = 0LL;
      v10 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
      }
      lpVtbl = SHTaskPoolQueueTask(3LL, 2LL, v7, 0LL, v9, 0LL);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)&v15.Reserved.Reserved2[16]);
      LODWORD(AddRef) = 0;
      if ( (unsigned int)IsHighContrast() )
      {
        v11 = GetSysColor(5) | 0xFF000000;
        LODWORD(AddRef) = v11;
      }
      else
      {
        v12 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                &v15.Reserved.Reserved2[16],
                (__int64)&AddRef,
                (__int64)this);
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v12) < 0 )
        {
LABEL_17:
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v15);
          goto LABEL_18;
        }
        v11 = (unsigned int)AddRef;
      }
      lpVtbl = DirectUI::Element::SetBackgroundColor((__int64)this[8].lpVtbl, v11);
      goto LABEL_17;
    }
  }
  return (unsigned int)lpVtbl;
}

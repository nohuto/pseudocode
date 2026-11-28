/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18034C3F0
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18034C0C0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18034C7F8 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180033820 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18034B098 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x18034B220 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368.c)
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x18034B6C0 (_lambda_841a6e6400368edc84ed65e73b42ce27_--__lambda_841a6e6400368edc84ed65e73b42ce27_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // esi
  __int64 v3; // r8
  int v4; // r9d
  unsigned int v5; // esi
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  CAgileObjectContainer *v11; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  _QWORD v14[3]; // [rsp+58h] [rbp-18h] BYREF
  CAgileObjectContainer *v15; // [rsp+90h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&this[12].__vftable + SLODWORD(this[9].__vftable)) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v15);
    if ( v2 >= 0 )
    {
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v10);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v10,
        &this[10].__vftable);
      v11 = v15;
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)v15);
      v12 = v4;
      v13 = v3;
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v14);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v14,
        v10);
      v5 = (unsigned int)this[22].__vftable;
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
             &v16,
             (__int64)&v11);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
      }
      v2 = SHTaskPoolQueueTask(3LL, 2LL, v5, 0LL, v7, 0LL);
      if ( v7 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(&v11);
      if ( v2 >= 0 )
        *((_BYTE *)&this[12].__vftable + SLODWORD(this[9].__vftable)) = 1;
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v10);
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
  }
  return (unsigned int)v2;
}

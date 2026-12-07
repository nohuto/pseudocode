/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ
 * Callees:
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // esi
  __int64 v3; // r8
  int v4; // r9d
  unsigned int lpVtbl; // esi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  CAgileObjectContainer *v11; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  _QWORD v14[3]; // [rsp+58h] [rbp-18h] BYREF
  CAgileObjectContainer *v15; // [rsp+90h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v15);
    if ( v2 >= 0 )
    {
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v10);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v10,
        &this[10].lpVtbl);
      v11 = v15;
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v15);
      }
      v12 = v4;
      v13 = v3;
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v14);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v14,
        v10);
      lpVtbl = (unsigned int)this[22].lpVtbl;
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
             &v16,
             (__int64)&v11);
      v7 = (__int64)*v6;
      *v6 = 0LL;
      v8 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
      }
      v2 = SHTaskPoolQueueTask(3LL, 2LL, lpVtbl, 0LL, v7, 0LL);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(&v11);
      if ( v2 >= 0 )
      {
        *((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) = 1;
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v10);
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
  }
  return (unsigned int)v2;
}

/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1803A53C4
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x1803A2D80 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1803A4080 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B22C0 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1801037C4 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e_____lambda_7b0b85b4ff8a2c75a053dae0df721d9e___ @ 0x1803A4944 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7b0b85b4ff8a2.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef_____lambda_deee8152b7769f5e304c76a887ad1fef___ @ 0x1803A4A64 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deee8152b7769.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___ @ 0x1803A4AF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_983deade1ef85b175d24d05d87d8a1b3___ @ 0x1803A4B88 (Windows--Internal--ComTaskPool--QueueTask__lambda_983deade1ef85b175d24d05d87d8a1b3___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostAppEnvironment::Setup(HostAppEnvironment *this)
{
  HANDLE MutexW; // rbx
  HANDLE EventW; // rax
  const char *v4; // r9
  _lambda_aec159daf75c9a566e43618f77172940_ *v6; // rax
  __int64 v7; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v8; // rax
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  DWORD CurrentThreadId; // eax
  _lambda_aec159daf75c9a566e43618f77172940_ *v13; // rax
  volatile signed __int32 **v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rcx
  DWORD v17; // eax
  _lambda_aec159daf75c9a566e43618f77172940_ *v18; // rax
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp+8h] BYREF
  char v22; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 32) )
  {
    MutexW = CreateMutexW(0LL, 1, L"Global\\Windows.User.OOBE");
    if ( MutexW != *((HANDLE *)this + 1) )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
      *((_QWORD *)this + 1) = MutexW;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
      (__int64)this + 16,
      (__int64)EventW);
    if ( !*((_QWORD *)this + 3) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x62,
               (unsigned int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v4);
    v6 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v21,
           this);
    Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___(v7, v6);
    v8 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v22,
           this);
    v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef_____lambda_deee8152b7769f5e304c76a887ad1fef___(
           &v21,
           v8);
    v10 = *v9;
    *v9 = 0LL;
    v11 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v10, 0LL);
    if ( v10 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    v13 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
            (_lambda_aec159daf75c9a566e43618f77172940_ *)&v22,
            this);
    v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e_____lambda_7b0b85b4ff8a2c75a053dae0df721d9e___(
            &v21,
            v13);
    v15 = *v14;
    *v14 = 0LL;
    v16 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v16);
    }
    v17 = GetCurrentThreadId();
    SHTaskPoolQueueTask(0LL, 0LL, v17, 0LL, v15, 0LL);
    if ( v15 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !*((_BYTE *)this + 34) )
    {
      v18 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)&v21,
              this);
      Windows::Internal::ComTaskPool::QueueTask__lambda_983deade1ef85b175d24d05d87d8a1b3___(v19, v18);
    }
    *((_BYTE *)this + 32) = 1;
  }
  return 0LL;
}

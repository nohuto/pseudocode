/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x1803A45D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800FAE60 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e_____lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x1803A06B4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6fe95fbd0e57.c)
 *     ?GetUserOOBEExitReason@@YA?AW4UserOOBEExitReason@@XZ @ 0x1803A267C (-GetUserOOBEExitReason@@YA-AW4UserOOBEExitReason@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  int UserOOBEExitReason; // eax
  void *v3; // rdx
  int v4; // esi
  char v5; // bl
  void *v6; // rdx
  HWND WindowW; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v8; // rbx
  DWORD CurrentThreadId; // edi
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rcx
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+10h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF

  UserOOBEExitReason = GetUserOOBEExitReason();
  v4 = UserOOBEExitReason;
  if ( UserOOBEExitReason )
  {
    if ( (unsigned int)(UserOOBEExitReason - 1) <= 1 )
LABEL_3:
      wil::details::SetEvent(*((wil::details **)this + 4), v3);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, (RTL_SRWLOCK *)this + 2);
    v5 = *((_BYTE *)this + 24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
    if ( v5 )
    {
      wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 2);
      *((_BYTE *)this + 25) = 1;
      wil::details::SetEvent(*((wil::details **)this + 4), v6);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
      goto LABEL_13;
    }
    if ( *((_BYTE *)this + 200) )
      goto LABEL_3;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW || !GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      v8 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
             (_lambda_aec159daf75c9a566e43618f77172940_ *)&v15,
             this);
      CurrentThreadId = GetCurrentThreadId();
      v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e_____lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
              (volatile signed __int32 **)&v14,
              v8);
      v11 = *v10;
      *v10 = 0LL;
      v12 = (volatile signed __int32 *)v14;
      if ( v14 )
      {
        v14 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
      }
      SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v11, 0LL);
      if ( v11 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
LABEL_13:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_2d54a6c807f73a35ff061093f10a537e_Traceguids, v4);
  return 0LL;
}

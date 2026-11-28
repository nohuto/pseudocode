/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1800163C0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180015700 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Desk.c)
 * Callees:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800165C0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x180017190 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800171C4 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        HostedApplicationExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 Parameter; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v21; // [rsp+90h] [rbp+30h] BYREF
  int v22; // [rsp+98h] [rbp+38h] BYREF

  v17[1] = -2LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 443LL;
LABEL_18:
    v13 = (unsigned int)v5;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v13,
      (int)SRWLock);
    return v6;
  }
  if ( !v21 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 448LL;
    goto LABEL_18;
  }
  if ( !v22 )
  {
    v6 = -2147023728;
    v13 = 2147943568LL;
    v12 = 449LL;
    goto LABEL_20;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v7 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
         a2,
         &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
         &v16);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      (int)SRWLock);
  }
  else
  {
    v17[0] = 0LL;
    wil::srwlock::lock_exclusive((char *)this + 128);
    HostedApplicationExperienceManager::GetContextForView(this, &Parameter, v16);
    v8 = Parameter;
    if ( Parameter )
    {
      CMarshaledInterface::operator=(v17, Parameter + 8);
      v9 = *(_QWORD *)(v8 + 48);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v8 + 8);
      *(_QWORD *)(v8 + 48) = 0LL;
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, __int64))(*(_QWORD *)a2 + 72LL))(
        a2,
        v9);
      CRPCTimeout::CRPCTimeout(&Parameter, 0x3E8u);
      SRWLock = 0LL;
      v10 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
              (CMarshaledInterface *)v17,
              (void **)&SRWLock);
      v6 = v10;
      if ( v10 < 0 )
      {
        v14 = 486LL;
      }
      else
      {
        v10 = (*((__int64 (__fastcall **)(PSRWLOCK, _QWORD))SRWLock->Ptr + 10))(SRWLock, v22);
        v6 = v10;
        if ( v10 < 0 )
        {
          v14 = 487LL;
        }
        else
        {
          v10 = (*((__int64 (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 11))(SRWLock);
          v6 = v10;
          if ( v10 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&SRWLock);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v17);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
            return 0LL;
          }
          v14 = 491LL;
        }
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        (int)SRWLock);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&SRWLock);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    else
    {
      v6 = -2147023728;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1CC,
        (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL,
        (int)SRWLock);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v6;
}

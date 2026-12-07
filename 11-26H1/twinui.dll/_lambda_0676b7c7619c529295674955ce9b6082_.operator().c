/*
 * XREFs of _lambda_0676b7c7619c529295674955ce9b6082_::operator()
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z
 * Callees:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V21@@Z
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@QEBAPEAU?$pair@QEAUHWND__@@_K@1@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0676b7c7619c529295674955ce9b6082_::operator()(__int64 a1)
{
  HWND ModernAppWindow; // rsi
  __int64 v3; // r8
  __int64 v4; // rbx
  HWND *v5; // r14
  DWORD dwProcessId[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  void **v11; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[272]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v13; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v14[48]; // [rsp+178h] [rbp+70h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    (__int64)"FindApplicationControllerActivity");
  v11 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::StartActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v11);
  ModernAppWindow = **(HWND **)a1;
  ***(_BYTE ***)(a1 + 8) = 0;
  ***(_QWORD ***)(a1 + 16) = 0LL;
  if ( (unsigned int)IsShellFrameWindow(**(_QWORD **)a1) )
  {
    ModernAppWindow = (HWND)GetModernAppWindow(**(_QWORD **)a1);
  }
  if ( ModernAppWindow )
  {
    dwProcessId[1] = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId[1]) )
    {
      v4 = **(_QWORD **)(*(_QWORD *)(a1 + 24) + 608LL);
LABEL_6:
      v8 = v4;
      while ( v4 != *std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                       (_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL),
                       &v9,
                       v3) )
      {
        dwProcessId[0] = 0;
        v5 = (HWND *)std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>::operator->(&v8);
        if ( !GetWindowThreadProcessId(*v5, dwProcessId) )
        {
          v4 = *std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>,0>(
                  *(_QWORD *)(a1 + 24) + 608LL,
                  &v10,
                  v4);
          goto LABEL_6;
        }
        if ( dwProcessId[1] == dwProcessId[0] )
        {
          ***(_BYTE ***)(a1 + 8) = 1;
          ***(_QWORD ***)(a1 + 16) = *v5;
          break;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v8);
        v4 = v8;
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v11,
    **(const CHAR ***)a1,
    (__int64)ModernAppWindow,
    ***(_BYTE ***)(a1 + 8),
    ***(HWND ***)(a1 + 16));
  v11 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v14);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v13);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  return 0LL;
}

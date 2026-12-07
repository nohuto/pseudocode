/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 *     ?IsInitialized@BackTracker@@AEAA_NXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IApplicationView *a2, int a3)
{
  BackTracker *v3; // r12
  char v8; // r14
  __m128i v9; // xmm6
  _QWORD *v10; // rax
  struct IUnknown *v11; // rbx
  struct wil::details::IFailureCallback *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  BackTracker *v15; // xmm6_8
  BackTracker *v16; // xmm6_8
  struct IUnknown *v17; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v18[3]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v3 = (BackTracker *)(a1 - 96);
  if ( !BackTracker::IsInitialized((BackTracker *)(a1 - 96)) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 342LL, (__int64)&aShellTwinuiShe_3, (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, (struct wil::details::IFailureCallback *)v19);
  if ( !*(_BYTE *)(a1 + 452) )
  {
    BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v19);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v19);
LABEL_16:
    v14 = 0;
    goto LABEL_17;
  }
  v8 = 1;
  v9 = *(__m128i *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                     v18,
                     (__int64)v19,
                     (__int64)v3);
  v10 = wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 464, v18);
  v11 = *(struct IUnknown **)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)v10)
                            + 56);
  v17 = v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v18);
  if ( !(unsigned int)SHIsSameObject((struct IUnknown *)a2, v11) )
  {
    BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)v19, a2);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    if ( v8 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9.m128i_i64[0]);
      v16 = (BackTracker *)_mm_srli_si128(v9, 8).m128i_u64[0];
      BackTracker::ResetInAppBackState(v16);
      *((_BYTE *)v16 + 548) = 0;
    }
    goto LABEL_16;
  }
  if ( !a3 )
  {
    BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)v19, a2);
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 448) != 2 )
  {
    BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v19, a2);
    goto LABEL_13;
  }
  BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v19, a2);
  v12 = BackTelemetry::HandlingInvocation::TransferToMember((__int64)v19, (struct wil::details::IFailureCallback *)v20);
  BackTelemetry::HandlingInvocation::operator=(a1 + 88, (__int64)v12);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v20);
  v13 = BackTracker::InvokeSystemBack(v3);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v8 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 381LL, (__int64)&aShellTwinuiShe_3, (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9.m128i_i64[0]);
  v15 = (BackTracker *)_mm_srli_si128(v9, 8).m128i_u64[0];
  BackTracker::ResetInAppBackState(v15);
  *((_BYTE *)v15 + 548) = 0;
LABEL_17:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v19);
  return v14;
}

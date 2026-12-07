/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  unsigned int v2; // ebx
  __m128i v3; // xmm6
  __int64 v4; // rsi
  struct ITabletModePositioner **v5; // r8
  int TabletModePositioner; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  struct IAppLayoutOperation *v11; // [rsp+40h] [rbp-C8h] BYREF
  struct IUnknown ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  if ( *((_DWORD *)this + 136) != 1 )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(
      (__int64)this + 184,
      (struct wil::details::IFailureCallback *)v14);
    BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)v14);
    v3 = *(__m128i *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                       v13,
                       (__int64)this,
                       (__int64)v14);
    wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock((__int64)this + 560, v13);
    ppvOut.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v4 = v13[0];
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*(IUnknown **)v13[0], &ppvOut, v5);
    v2 = TabletModePositioner;
    if ( TabletModePositioner < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        483LL,
        (__int64)&aShellTwinuiShe_3,
        (const char *)(unsigned int)TabletModePositioner);
LABEL_26:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v13);
      *(_BYTE *)(v3.m128i_i64[0] + 548) = 0;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)_mm_srli_si128(v3, 8).m128i_i64[0]);
      BackTelemetry::HandlingInvocation::~HandlingInvocation(v14);
      return v2;
    }
    LODWORD(v10) = 0;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v7 = BackStack::PopBackActionResult(
           (BackTracker *)((char *)this + 144),
           *(struct IUnknown **)(v4 + 64),
           (struct ITabletModePositioner *)ppvOut.lpVtbl,
           (enum Action *)&v10,
           &v11);
    v2 = v7;
    if ( v7 < 0 )
    {
      v8 = 487LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)&aShellTwinuiShe_3, (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      goto LABEL_26;
    }
    switch ( (_DWORD)v10 )
    {
      case 1:
        LODWORD(v10) = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v4 + 8) + 56LL))(*(_QWORD *)(v4 + 8), &v10) >= 0
          && (_DWORD)v10 )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)v14);
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 8) + 24LL))(*(_QWORD *)(v4 + 8), 13LL);
          v2 = v7;
          if ( v7 < 0 )
          {
            v8 = 497LL;
            goto LABEL_7;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)v14);
        }
        break;
      case 2:
        if ( *((_QWORD *)this + 19) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 8) + 32LL))(*(_QWORD *)(v4 + 8), 3LL);
          v2 = v7;
          if ( v7 < 0 )
          {
            v8 = 508LL;
            goto LABEL_7;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)v14);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)v14);
        }
        break;
      case 3:
        v7 = (*((__int64 (__fastcall **)(IUnknownVtbl *, struct IAppLayoutOperation *))ppvOut.lpVtbl->QueryInterface + 11))(
               ppvOut.lpVtbl,
               v11);
        v2 = v7;
        if ( v7 < 0 )
        {
          v8 = 517LL;
          goto LABEL_7;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)v14);
        break;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v2 = 0;
    goto LABEL_26;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(retaddr, 469LL, (__int64)&aShellTwinuiShe_3, (const char *)0x8007139FLL);
  return v2;
}

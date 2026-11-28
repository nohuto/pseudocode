/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x1800D42E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x180014EAC (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18001518C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4be649b5a03aed2f27b43fb20a33440b___ @ 0x18035F5B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_4be649b5a03aed2f27b43fb20a33440b___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ @ 0x180361F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char *v3; // rbx
  char v4; // r8
  char v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  char *v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v17; // [rsp+80h] [rbp+30h] BYREF
  int v18; // [rsp+90h] [rbp+40h] BYREF
  char *v19; // [rsp+98h] [rbp+48h] BYREF

  v3 = (char *)this - 144;
  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v4 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v4 )
    return 0LL;
  v5 = 1;
  v17 = 1;
  v18 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v17, &v18);
  *((_DWORD *)this + 118) = v17;
  *((_DWORD *)this + 119) = v18;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 452));
  *((_DWORD *)this + 115) = *((_DWORD *)this + 116);
  *((_DWORD *)this + 116) = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 117) = -1;
  if ( TabletModeControllerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v8,
      *((_DWORD *)this + 113),
      *((_DWORD *)this + 114),
      *((_DWORD *)this + 115),
      *((_DWORD *)this + 116),
      *((_DWORD *)this + 117),
      *((_DWORD *)this + 118),
      *((_DWORD *)this + 119));
  }
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v17 != 1 )
      v5 = 0;
    *((_BYTE *)this + 105) = v5;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
    return 0LL;
  v9 = GetSystemMetrics(8195) == 0;
  if ( v9 == *((_DWORD *)this + 12) )
    return 0LL;
  v19 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v14 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  v15 = v9;
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_4be649b5a03aed2f27b43fb20a33440b___(
          v11,
          v10,
          *((unsigned int *)this + 21),
          &v14);
  if ( v14 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v12 >= 0 )
  {
    if ( v3 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25A,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v12);
  if ( v3 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v12;
}

/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18049E580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x18049D8C0 (--1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x18049DDF0 (-StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x18049EB78 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049F118 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1804A25D4 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        CSnapAssistControllerBase *this,
        struct IApplicationView *a2)
{
  struct CSnapComponentTelemetry *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IApplicationView *v9; // rdx
  const struct Geometry::CRect *v10; // r8
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( CSnapAssistControllerBase::_IsTabletMode(this) )
    return 2147947423LL;
  v5 = CSnapComponentTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v16,
    *((_QWORD *)v5 + 1),
    (__int64)"SnapAssistProcessing");
  v16[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistProcessing::StartActivity((CSnapComponentTelemetry::SnapAssistProcessing *)v16);
  v14 = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 88LL))(v14, v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 39LL;
      goto LABEL_13;
    }
    if ( !SnapLayoutHelpers::IsSnappedWindow(a2, v9, v10) )
    {
LABEL_16:
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v16, 0);
      v7 = 0;
      goto LABEL_17;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 11) + 40LL))(
            *((_QWORD *)this + 11),
            a2);
    if ( v11 == 3 )
    {
      v12 = 1;
    }
    else
    {
      v12 = 0;
      if ( v11 == 1 )
      {
        v13 = 2;
LABEL_11:
        v6 = CSnapAssistControllerBase::_SnapAssistTriggered(this, 0LL, v14, 0LL, v13);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 46LL;
          goto LABEL_13;
        }
        goto LABEL_16;
      }
    }
    v13 = v12 & 0xFFFFFFFD;
    goto LABEL_11;
  }
  v8 = 38LL;
LABEL_13:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing(v16);
  return v7;
}

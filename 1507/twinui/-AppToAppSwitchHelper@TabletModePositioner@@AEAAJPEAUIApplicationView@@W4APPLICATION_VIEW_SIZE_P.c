/*
 * XREFs of ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804BCD1C
 * Callers:
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BDE40 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BFB00 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1AppToAppSwitch@TabletModeTelemetry@@QEAA@XZ @ 0x1804BC994 (--1AppToAppSwitch@TabletModeTelemetry@@QEAA@XZ.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BF6F0 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1804BFCFC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@AppToAppSwitch@TabletModeTelemetry@@QEAAXXZ @ 0x1804C11DC (-StartActivity@AppToAppSwitch@TabletModeTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModePositioner::AppToAppSwitchHelper(
        IUnknown *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  struct TabletModeTelemetry *v9; // rax
  int inited; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IUnknown *v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v9 = TabletModeTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v15,
    *((_QWORD *)v9 + 1),
    (__int64)"AppToAppSwitch");
  v15[0] = (volatile signed __int32 *)&TabletModeTelemetry::AppToAppSwitch::`vftable';
  TabletModeTelemetry::AppToAppSwitch::StartActivity((TabletModeTelemetry::AppToAppSwitch *)v15);
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  inited = TabletModePositioner::InitLayoutOperationHelper(
             a1,
             &CLSID_AppSwitchOperation,
             &GUID_a2f706fd_2ec5_47fe_ac04_98c7a336b599,
             (void **)v14);
  v11 = inited;
  if ( inited >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, __int64, int))v14[0]->__vftable[2].QueryInterface)(
               v14[0],
               a2,
               a3,
               a4,
               a5);
    v11 = inited;
    if ( inited >= 0 )
    {
      inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, v14[0]);
      v11 = inited;
      if ( inited >= 0 )
      {
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 2045LL;
    }
    else
    {
      v12 = 2044LL;
    }
  }
  else
  {
    v12 = 2043LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)inited);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  TabletModeTelemetry::AppToAppSwitch::~AppToAppSwitch(v15);
  return v11;
}

/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@Z0@Z @ 0x1803834B8
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180386630 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotif.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x18015C330 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  int CallbackArray; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int i; // esi
  struct IObjectArray *v7; // rdi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF
  struct IObjectArray *v13; // [rsp+68h] [rbp+48h] BYREF

  v12 = a2;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v13);
  CallbackArray = CGITRegistrationList::GetCallbackArray(a1 + 2, &v13);
  v4 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v5 = 75LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)CallbackArray);
    goto LABEL_12;
  }
  CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, __int64 *))v13->lpVtbl->GetCount)(v13, &v12);
  v4 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v5 = 78LL;
    goto LABEL_5;
  }
  for ( i = 0; i < (unsigned int)v12; ++i )
  {
    v11 = 0LL;
    v7 = v13;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    v8 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7->lpVtbl->GetAt)(
           v7,
           i,
           &GUID_c179334c_4295_40d3_bea1_c654d965605a,
           &v11);
    if ( v8 >= 0 )
       IVirtualDesktopNotification::`vcall'{24,{flat}}();
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  v4 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v13);
  return v4;
}

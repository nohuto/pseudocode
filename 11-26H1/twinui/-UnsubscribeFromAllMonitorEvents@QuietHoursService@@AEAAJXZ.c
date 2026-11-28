/*
 * XREFs of ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x1802CF620
 * Callers:
 *     ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CF6B0 (-UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180023544 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180028E4C (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800D37A8 (-clear@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1802CE768 (--1UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x1802CF110 (-StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromAllMonitorEvents(QuietHoursService *this)
{
  DWORD v2; // edx
  volatile signed __int32 *v4[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v4,
    (__int64)"UnsubscribeFromAllMonitorEvents");
  v4[0] = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::`vftable';
  QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::StartActivity((QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents *)v4);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::clear((_QWORD *)this + 50);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v4,
    v2);
  QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::~UnsubscribeFromAllMonitorEvents(v4);
  return 0LL;
}

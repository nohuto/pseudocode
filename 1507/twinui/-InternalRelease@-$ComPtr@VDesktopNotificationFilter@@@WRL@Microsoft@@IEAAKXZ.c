/*
 * XREFs of ?InternalRelease@?$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F10C
 * Callers:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAA@XZ @ 0x1800B8F90 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V-$func.c)
 *     ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x1800BF440 (-s_MTAServerThread@CNotificationManager@@SAKPEAX@Z.c)
 *     ??$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNotificationFilter@@@Z @ 0x1800BFAB8 (--$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNot.c)
 *     ?RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ @ 0x1800BFBD8 (-RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_desktopNotificationFilter__ @ 0x180167BF0 (_dynamic_atexit_destructor_for__g_desktopNotificationFilter__.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationControllerToastFilterSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005F160 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationControllerToastFilterSink@@VNil@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(DesktopNotificationFilter **a1)
{
  DesktopNotificationFilter *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(DesktopNotificationFilter *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(DesktopNotificationFilter *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationControllerToastFilterSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationControllerToastFilterSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}

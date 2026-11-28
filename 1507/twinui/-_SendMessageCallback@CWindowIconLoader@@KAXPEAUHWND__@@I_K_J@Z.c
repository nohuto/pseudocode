/*
 * XREFs of ?_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z @ 0x18007CF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x18007D070 (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CWindowIconLoader::_SendMessageCallback(HWND a1, __int64 a2, CWindowIconLoader **a3, HICON a4)
{
  volatile int *v5; // rdx
  CWindowIconLoader *v6; // rbx
  unsigned int (__fastcall *v7)(LPSTREAM *, volatile int *); // rsi

  CWindowIconLoader::_SendMessageCallback(*a3, (struct CWindowIconLoader::SendMessageCallbackInfo *)a3, a4);
  v6 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    v7 = *(unsigned int (__fastcall **)(LPSTREAM *, volatile int *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (LPSTREAM *)v6,
        v5);
    else
      ((void (__fastcall *)(CWindowIconLoader *))v7)(v6);
  }
  operator delete(a3);
}

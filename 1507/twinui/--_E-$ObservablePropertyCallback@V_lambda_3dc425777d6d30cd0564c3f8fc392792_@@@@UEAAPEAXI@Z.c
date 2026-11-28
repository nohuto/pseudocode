/*
 * XREFs of ??_E?$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAPEAXI@Z @ 0x18007CEE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007CDB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObservablePropertyCallback<_lambda_3dc425777d6d30cd0564c3f8fc392792_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v2; // rdi
  void (__fastcall *v5)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v5(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x180105740
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x18014A6E0 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        volatile int *a2)
{
  char v2; // bp
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 i; // rbx

  v2 = (char)a2;
  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(*((_QWORD *)this + 8) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v4),
      a2);
  v5 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

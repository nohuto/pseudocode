/*
 * XREFs of ??_GCMainWindowHandler@@UEAAPEAXI@Z @ 0x180105390
 * Callers:
 *     ??_ECMainWindowHandler@@WBA@EAAPEAXI@Z @ 0x18014A6A0 (--_ECMainWindowHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CMainWindowHandler *__fastcall CMainWindowHandler::`scalar deleting destructor'(
        CMainWindowHandler *this,
        volatile int *a2)
{
  __int64 v2; // rsi
  char v3; // bp
  __int64 v5; // rcx
  __int64 v6; // rsi

  v2 = *((_QWORD *)this + 6);
  v3 = (char)a2;
  if ( v2 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *((_QWORD *)this + 5);
  if ( v5 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v5),
      a2);
  v6 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}

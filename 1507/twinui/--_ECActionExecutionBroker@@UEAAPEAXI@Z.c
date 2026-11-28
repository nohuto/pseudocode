/*
 * XREFs of ??_ECActionExecutionBroker@@UEAAPEAXI@Z @ 0x180104A60
 * Callers:
 *     ??_ECActionExecutionBroker@@WEA@EAAPEAXI@Z @ 0x18014A4F0 (--_ECActionExecutionBroker@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180036C88 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1801108D4 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

CActionExecutionBroker *__fastcall CActionExecutionBroker::`vector deleting destructor'(
        CActionExecutionBroker *this,
        volatile int *a2)
{
  volatile signed __int64 *v2; // rsi
  char v3; // bp
  unsigned int (__fastcall *v5)(CHostedFlyoutHandler *__hidden); // rbx
  signed __int64 v6; // rax
  unsigned int v7; // ecx
  signed __int64 v8; // rtt
  __int64 v9; // rsi
  __int64 v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // rsi

  v2 = (volatile signed __int64 *)*((_QWORD *)this + 17);
  v3 = (char)a2;
  if ( v2 )
  {
    *((_QWORD *)this + 17) = 0LL;
    v5 = *(unsigned int (__fastcall **)(CHostedFlyoutHandler *__hidden))(*v2 + 16);
    if ( v5 != CHostedFlyoutHandler::Release )
    {
LABEL_12:
      v5((CHostedFlyoutHandler *)v2);
      goto LABEL_13;
    }
    v6 = *((_QWORD *)v2 + 4);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 == 0x7FFFFFFF )
        goto LABEL_13;
      v7 = v6 - 1;
      v8 = v6;
      v6 = _InterlockedCompareExchange64(v2 + 4, v6 - 1, v6);
      if ( v8 == v6 )
        goto LABEL_9;
    }
    v7 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), a2);
LABEL_9:
    if ( !v7 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v2 + 56))(v2, 1LL);
      v2 = (volatile signed __int64 *)Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v5 = *(unsigned int (__fastcall **)(CHostedFlyoutHandler *__hidden))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL);
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  v9 = *((_QWORD *)this + 16);
  if ( v9 )
  {
    *((_QWORD *)this + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 15);
  if ( v10 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v10),
      a2);
  CImmersiveShellComponent::~CImmersiveShellComponent((CActionExecutionBroker *)((char *)this + 64));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CActionExecutionBroker *)((char *)this + 32), v11);
  v12 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}

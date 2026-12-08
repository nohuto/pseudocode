/*
 * XREFs of ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::copy_from_abi(winrt *this, struct IUnknown *a2, void *a3)
{
  struct IUnknown *v5; // rdx

  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)this);
  }
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, void *))a2->lpVtbl->AddRef)(a2, a2, a3);
    *winrt::put_abi(this, v5) = a2;
  }
}

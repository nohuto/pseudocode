/*
 * XREFs of ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AED28
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800897D4 (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800B178C (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x1803A679C (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE96C (-InternalRelease@-$ComPtr@VObservableObjectArrayBeginEndEventRegistration@-A0xe41eed3e@@@WRL@Mic.c)
 *     ?Unregister@ObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAXXZ @ 0x1800AEEA0 (-Unregister@ObservableObjectArrayEventRegistration@-A0xf66ff79d@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister(
        __int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  void (__fastcall *v3)(_anonymous_namespace_::ObservableObjectArrayEventRegistration *__hidden); // rsi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_anonymous_namespace_::ObservableObjectArrayEventRegistration *__hidden))(*(_QWORD *)v2 + 56LL);
    if ( v3 == `anonymous namespace'::ObservableObjectArrayEventRegistration::Unregister )
      `anonymous namespace'::ObservableObjectArrayEventRegistration::Unregister(*(_anonymous_namespace_::ObservableObjectArrayEventRegistration **)(a1 + 8));
    else
      v3(*(_anonymous_namespace_::ObservableObjectArrayEventRegistration **)(a1 + 8));
    return Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease(v1);
  }
  return result;
}

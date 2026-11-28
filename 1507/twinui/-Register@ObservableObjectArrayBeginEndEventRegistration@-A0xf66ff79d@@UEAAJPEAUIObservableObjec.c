/*
 * XREFs of ?Register@ObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AEB50
 * Callers:
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AE8B0 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800AFE00 (-RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration::Register(
        _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration *this,
        struct IObservableObjectArray *a2)
{
  int (*v4)(ObservableObjectArray *__hidden, struct IObservableObjectArrayChangedBeginEnd *, unsigned int *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(int (**)(ObservableObjectArray *__hidden, struct IObservableObjectArrayChangedBeginEnd *, unsigned int *))(*(_QWORD *)a2 + 56LL);
  if ( v4 == ObservableObjectArray::RegisterBeginEndListener )
    v5 = ObservableObjectArray::RegisterBeginEndListener(a2, this, (unsigned int *)this + 6);
  else
    v5 = ((__int64 (__fastcall *)(struct IObservableObjectArray *, _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration *, char *))v4)(
           a2,
           this,
           (char *)this + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableArray.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 32, a2);
    return 0LL;
  }
}

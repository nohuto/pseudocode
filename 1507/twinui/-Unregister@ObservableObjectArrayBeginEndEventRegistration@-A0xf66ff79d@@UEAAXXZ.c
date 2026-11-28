/*
 * XREFs of ?Unregister@ObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@UEAAXXZ @ 0x1800AEAC0
 * Callers:
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AE854 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VOb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800AFE30 (-UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall `anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration::Unregister(
        _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration *this)
{
  __int64 v2; // rdi
  unsigned int v3; // r14d
  int (*v4)(ObservableObjectArray *__hidden, unsigned int); // rbp

  *((_QWORD *)this + 2) = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 6);
    v4 = *(int (**)(ObservableObjectArray *__hidden, unsigned int))(*(_QWORD *)v2 + 64LL);
    if ( v4 == ObservableObjectArray::UnregisterBeginEndListener )
      ObservableObjectArray::UnregisterBeginEndListener(*((ObservableObjectArray **)this + 4), v3);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v4)(*((_QWORD *)this + 4), v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 32);
    *((_DWORD *)this + 6) = 0;
  }
}

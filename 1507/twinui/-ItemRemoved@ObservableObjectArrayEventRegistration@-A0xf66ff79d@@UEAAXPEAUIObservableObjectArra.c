/*
 * XREFs of ?ItemRemoved@ObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18038B440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall `anonymous namespace'::ObservableObjectArrayEventRegistration::ItemRemoved(
        _anonymous_namespace_::ObservableObjectArrayEventRegistration *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, struct IObservableObjectArray *, struct IObservableItem *))(*(_QWORD *)v3 + 32LL))(
      *((_QWORD *)this + 2),
      a2,
      a3);
}

/*
 * XREFs of ?Release@CPersistContact2@@UEAAKXZ @ 0x1803D3CF0
 * Callers:
 *     ?Release@CPersistContact2@@W7EAAKXZ @ 0x180158D10 (-Release@CPersistContact2@@W7EAAKXZ.c)
 *     ?Release@CPersistContact2@@WBI@EAAKXZ @ 0x180158D20 (-Release@CPersistContact2@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPersistContact2::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherKeyStrokeForward,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
           this,
           a2);
}

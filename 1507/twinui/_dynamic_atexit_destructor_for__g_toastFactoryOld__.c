/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactoryOld__ @ 0x180167A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall dynamic_atexit_destructor_for__g_toastFactoryOld__(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(
           (_BYTE **)&g_toastFactoryOld,
           a2);
}

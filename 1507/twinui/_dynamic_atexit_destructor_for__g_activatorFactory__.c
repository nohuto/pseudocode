/*
 * XREFs of _dynamic_atexit_destructor_for__g_activatorFactory__ @ 0x180167C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall dynamic_atexit_destructor_for__g_activatorFactory__(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(
           (_BYTE **)&g_activatorFactory,
           a2);
}

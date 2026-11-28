/*
 * XREFs of sub_1800021A0 @ 0x1800021A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x180155BB8 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 */

int sub_1800021A0()
{
  CEtwProviderT<void>::Register();
  return atexit((void (__cdecl *)())&CEtwProviderT<void>::Unregister);
}

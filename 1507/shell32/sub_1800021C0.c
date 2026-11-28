/*
 * XREFs of sub_1800021C0 @ 0x1800021C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180155D0C (-Init@CETWApiSet@-$CEtwProviderT@X@@AEAAXXZ.c)
 */

int sub_1800021C0()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())sub_180178210);
}

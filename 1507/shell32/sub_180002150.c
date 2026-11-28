/*
 * XREFs of sub_180002150 @ 0x180002150
 * Callers:
 *     <none>
 * Callees:
 *     ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x1800AAF9C (--0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z.c)
 */

int __fastcall sub_180002150(AutoProviderRegistrar *a1, void (*a2)(void), void (*a3)(void))
{
  AutoProviderRegistrar::AutoProviderRegistrar(a1, a2, a3);
  return atexit((void (__cdecl *)())AutoProviderRegistrar::~AutoProviderRegistrar);
}

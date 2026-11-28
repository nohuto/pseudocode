/*
 * XREFs of SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::_scalar_deleting_destructor_ @ 0x1802EFD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &ICommandInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}

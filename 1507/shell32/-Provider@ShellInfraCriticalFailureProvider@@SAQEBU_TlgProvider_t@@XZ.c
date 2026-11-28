/*
 * XREFs of ?Provider@ShellInfraCriticalFailureProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1804BF250
 * Callers:
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804BF1E0 (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804BFEB0 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 */

const struct _TlgProvider_t *ShellInfraCriticalFailureProvider::Provider(void)
{
  if ( (`ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ShellInfraCriticalFailureProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get() + 8);
}

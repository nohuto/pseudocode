/*
 * XREFs of GetSystemDefaultLangID @ 0x1800517B0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 */

LANGID __stdcall GetSystemDefaultLangID()
{
  LANGID *v0; // rax

  v0 = (LANGID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v0 = (LANGID *)gpSysLocHashN;
  }
  return *v0;
}

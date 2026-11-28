/*
 * XREFs of ?IsNoRunEnabled@CAppEnumFilter@@SA_NXZ @ 0x18012C440
 * Callers:
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180138E50 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoRunEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoRun) != 0;
}

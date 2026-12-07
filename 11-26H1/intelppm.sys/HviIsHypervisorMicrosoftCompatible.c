/*
 * XREFs of HviIsHypervisorMicrosoftCompatible
 * Callers:
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     ProcLibGlobalInit
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}

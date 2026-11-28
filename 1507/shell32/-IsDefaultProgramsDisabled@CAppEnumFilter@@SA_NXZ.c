/*
 * XREFs of ?IsDefaultProgramsDisabled@CAppEnumFilter@@SA_NXZ @ 0x18012C600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsDefaultProgramsDisabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoSMConfigurePrograms) != 0;
}

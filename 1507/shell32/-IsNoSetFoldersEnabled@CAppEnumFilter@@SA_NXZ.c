/*
 * XREFs of ?IsNoSetFoldersEnabled@CAppEnumFilter@@SA_NXZ @ 0x18012C630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoSetFoldersEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoSetFolders) != 0;
}

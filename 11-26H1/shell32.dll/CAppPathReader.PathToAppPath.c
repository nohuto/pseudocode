/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 * Callers:
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 */

__int64 __fastcall CAppPathReader::PathToAppPath(HKEY *this, unsigned __int16 *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  if ( (int)CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}

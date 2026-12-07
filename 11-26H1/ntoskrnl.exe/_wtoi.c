/*
 * XREFs of _wtoi
 * Callers:
 *     CmpCloneHwProfile
 *     WmipFindISinGEbyName
 *     WmipPrepareWnodeSI
 * Callees:
 *     _wtol
 */

int __cdecl wtoi(const wchar_t *Str)
{
  return wtol(Str);
}

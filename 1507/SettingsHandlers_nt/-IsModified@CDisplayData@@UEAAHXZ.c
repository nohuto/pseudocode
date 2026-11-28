/*
 * XREFs of ?IsModified@CDisplayData@@UEAAHXZ @ 0x1800CB5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800CFEC4 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 */

__int64 __fastcall CDisplayData::IsModified(CDisplayData *this)
{
  int IsPathModified; // eax
  unsigned int v3; // edx

  IsPathModified = CDisplayData::_IsPathModified(this);
  v3 = 0;
  if ( IsPathModified || *((_BYTE *)this + 21) != *((_BYTE *)this + 22) )
    return 1;
  return v3;
}

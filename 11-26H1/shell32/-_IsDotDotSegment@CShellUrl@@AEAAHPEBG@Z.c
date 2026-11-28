/*
 * XREFs of ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x180097768
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18046C31C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CShellUrl::_IsDotDotSegment(CShellUrl *this, const unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  _BOOL8 result; // rax

  result = 0;
  if ( *a2 == 46 && a2[1] == 46 )
  {
    v2 = a2[2];
    if ( !v2 || v2 == 47 || v2 == 92 )
      return 1;
  }
  return result;
}

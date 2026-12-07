/*
 * XREFs of ?SnapIconSize96@@YAKK@Z
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  signed int i; // edx

  for ( i = 0; (unsigned int)i < 5; ++i )
  {
    if ( a1 <= dword_18064A7B8[i] )
    {
      return (unsigned int)dword_18064A7B8[i];
    }
  }
  return a1;
}

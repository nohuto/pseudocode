/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x180132668
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180131F70 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180132180 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1801325C8 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  signed int i; // edx

  for ( i = 0; (unsigned int)i < 5; ++i )
  {
    if ( a1 <= dword_18064A7B8[i] )
      return (unsigned int)dword_18064A7B8[i];
  }
  return a1;
}

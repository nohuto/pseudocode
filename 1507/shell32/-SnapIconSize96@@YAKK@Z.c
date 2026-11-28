/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x1800ED3F8
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EC9C0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECB20 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800ECE4C (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // r8d
  unsigned int *i; // rdx

  v1 = 0;
  for ( i = (unsigned int *)&unk_18063B6C0; a1 > *i; ++i )
  {
    if ( (unsigned __int64)++v1 >= 5 )
      return a1;
  }
  return *i;
}

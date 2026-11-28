/*
 * XREFs of ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x1800156A0
 * Callers:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001563C (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DefaultBreakSegments(unsigned __int16 *a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v3; // ax
  unsigned int v4; // eax
  unsigned __int16 v5; // ax

  while ( 1 )
  {
    v2 = a1;
    if ( !a1 )
      break;
    v3 = *a1;
    if ( !*a1 )
      goto LABEL_9;
    while ( v3 != 47 )
    {
      v3 = v2[1];
      ++v2;
      if ( !v3 )
        goto LABEL_5;
    }
    ++*((_DWORD *)a2 + 10);
    a1 = v2 + 1;
    *v2 = 0;
  }
LABEL_5:
  if ( !*a1 )
  {
LABEL_9:
    v4 = *((_DWORD *)a2 + 10);
    if ( v4 > 1 )
      *((_DWORD *)a2 + 10) = v4 - 1;
    goto LABEL_11;
  }
  if ( *a1 == 46 )
  {
    v5 = a1[1];
    if ( !v5 || v5 == 46 && !a1[2] )
LABEL_11:
      *(_DWORD *)a2 |= 0x1000u;
  }
}

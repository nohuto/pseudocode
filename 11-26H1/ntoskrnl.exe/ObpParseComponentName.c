/*
 * XREFs of ObpParseComponentName
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     <none>
 */

bool __fastcall ObpParseComponentName(__int16 *a1, _OWORD *a2)
{
  __int16 v2; // r8
  _WORD *v3; // rax
  __int16 v4; // r8
  __int16 v5; // r10
  _WORD *v6; // r9
  __int16 v7; // ax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = (_WORD *)*((_QWORD *)a1 + 1);
    if ( *v3 == 92 )
    {
      *((_QWORD *)a1 + 1) = v3 + 1;
      a1[1] -= 2;
      *a1 = v2 - 2;
    }
  }
  *a2 = *(_OWORD *)a1;
  v4 = *a1;
  if ( *a1 )
  {
    v5 = *a1;
    do
    {
      v6 = (_WORD *)*((_QWORD *)a1 + 1);
      v7 = v5;
      if ( *v6 == 92 )
      {
        break;
      }
      v4 -= 2;
      *((_QWORD *)a1 + 1) = v6 + 1;
      v5 = v4;
      v7 = v4;
      *a1 = v4;
    }
    while ( v4 );
  }
  else
  {
    v7 = 0;
  }
  *(_WORD *)a2 -= v7;
  a1[1] -= *(_WORD *)a2;
  return *(_WORD *)a2 != 0;
}

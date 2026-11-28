/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1804A21D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryVerticalEdge(int a1, int a2, int *a3)
{
  int v3; // r10d

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 != a2 )
  {
    if ( a1 == 1 )
    {
LABEL_9:
      if ( (unsigned int)(a2 - 3) <= 2 )
        v3 = 2;
      goto LABEL_11;
    }
    if ( a1 <= 2 )
      goto LABEL_11;
    if ( a1 > 5 )
    {
      if ( a1 <= 6 || a1 > 8 )
        goto LABEL_11;
      goto LABEL_9;
    }
    if ( a2 == 1 || (unsigned int)(a2 - 7) <= 1 )
      v3 = 3;
  }
LABEL_11:
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}

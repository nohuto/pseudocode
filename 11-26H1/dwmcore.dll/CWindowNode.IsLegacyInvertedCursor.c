/*
 * XREFs of ?IsLegacyInvertedCursor@CWindowNode@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 */

bool __fastcall CWindowNode::IsLegacyInvertedCursor(CWindowNode *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 746) && CWindowNode::HasNonEmptyContent(this) && (*((_DWORD *)this + 24) & 0x4000000) != 0 )
  {
    return *((_DWORD *)this + 50) == 2;
  }
  return v1;
}

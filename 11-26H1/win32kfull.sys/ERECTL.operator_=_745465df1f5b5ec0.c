/*
 * XREFs of ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 * Callers:
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     NtGdiPolyPatBlt
 * Callees:
 *     <none>
 */

__int64 __fastcall ERECTL::operator|=(struct _RECTL *a1, _DWORD *a2)
{
  LONG v2; // eax
  LONG v3; // eax
  __int64 result; // rax

  if ( *a2 < a1->left )
  {
    a1->left = *a2;
  }
  v2 = a2[1];
  if ( v2 < a1->top )
  {
    a1->top = v2;
  }
  v3 = a2[2];
  if ( v3 > a1->right )
  {
    a1->right = v3;
  }
  result = (unsigned int)a2[3];
  if ( (int)result > a1->bottom )
  {
    a1->bottom = result;
  }
  return result;
}

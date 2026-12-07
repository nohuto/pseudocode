/*
 * XREFs of MappingBGRF
 * Callers:
 *     BltDIB_CY
 *     ExpandDIB_CY
 *     ExpandDIB_CY_ExpCX
 *     FastExpAA_CY
 *     GrayExpandDIB_CY
 *     GrayExpandDIB_CY_ExpCX
 *     GrayShrinkDIB_CY
 *     RepDIB_CY
 *     ShrinkDIB_CY
 *     ShrinkDIB_CY_SrkCX
 *     SkipDIB_CY
 *     TileDIB_CY
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall MappingBGRF(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned int v4; // ebx
  unsigned __int8 *v5; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int8 result; // al

  v4 = *a4;
  v5 = a4 + 1;
  do
  {
    v7 = ((__int64)(BGR555Idx[a1[2]] - (unsigned __int64)v4) >> 8) | (4 * (BGR555Idx[*a1] - (_WORD)v4)) & 0x7C00 | (unsigned __int64)(((BGR555Idx[a1[1]] - v4) >> 3) & 0x3E0);
    v8 = a3 + 2 * v7;
    *(_WORD *)a1 = *(_WORD *)(v7 + v8);
    result = *(_BYTE *)(v7 + v8 + 2);
    a1[2] = result;
    v4 = *v5++;
    if ( !v4 )
    {
      v5 -= 66;
      v4 = *v5;
    }
    a1 += 4;
  }
  while ( (unsigned __int64)a1 < a2 );
  return result;
}

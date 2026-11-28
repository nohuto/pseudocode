/*
 * XREFs of ?_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N@Z @ 0x1805CC5F0
 * Callers:
 *     ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805CC208 (-_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV-$CSet@U_.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_GetEmptyAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@AEBUCSize@3@W4DISPLACEMENT_DIRECTION@@@Z @ 0x1805CC7F0 (-_GetEmptyAdjacentSpace@CCompoundDisplacementHandler@@AEAA-AUCRect@Geometry@@AEBU23@AEBUCSize@3@.c)
 */

_OWORD *__fastcall CCompoundDisplacementHandler::_GetAdjacentSpace(
        __int64 a1,
        _OWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        char a7)
{
  _DWORD *v7; // r12
  int v11; // ebx
  int v13; // r11d
  int v14; // r11d
  bool v15; // al
  __int128 v16; // xmm0
  int v17; // eax
  bool v18; // bl
  __int128 v19; // xmm6
  bool v20; // al
  __int128 v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  __int128 v24; // [rsp+50h] [rbp-20h] BYREF

  v7 = a6;
  v11 = a6[1];
  v13 = a5[1];
  LODWORD(a6) = *a5 - *a6;
  v14 = v13 - v11;
  LODWORD(v22) = *a3;
  DWORD2(v22) = a3[2];
  HIDWORD(v22) = v11 + v14;
  HIDWORD(a6) = v14;
  DWORD1(v22) = v11;
  CCompoundDisplacementHandler::_GetEmptyAdjacentSpace(a1, &v23, &v22, &a6, 3);
  LOBYTE(v11) = !Geometry::operator==(&v23, &v22);
  CCompoundDisplacementHandler::_GetEmptyAdjacentSpace(a1, &v24, &v22, &a6, 2);
  v15 = !Geometry::operator==(&v24, &v22);
  *a2 = *(_OWORD *)a3;
  if ( !(_BYTE)v11 )
  {
    if ( !v15 )
    {
      v17 = a3[1];
      LODWORD(v22) = *v7;
      DWORD2(v22) = (_DWORD)a6 + v22;
      DWORD1(v22) = v17;
      HIDWORD(v22) = a3[3];
      CCompoundDisplacementHandler::_GetEmptyAdjacentSpace(a1, &v24, &v22, &a6, 1);
      v18 = !Geometry::operator==(&v24, &v22);
      CCompoundDisplacementHandler::_GetEmptyAdjacentSpace(a1, &v23, &v22, &a6, 0);
      if ( a7 && SDWORD1(v23) < 0 )
      {
        v19 = v22;
        v23 = v22;
      }
      else
      {
        v19 = v23;
      }
      v20 = !Geometry::operator==(&v23, &v22);
      if ( v18 )
      {
        if ( !v20 || a4[2] - *a4 <= 0 || a4[3] - a4[1] <= 0 || !Geometry::operator==(&v23, a4) )
          goto LABEL_17;
      }
      else if ( !v20 )
      {
        return a2;
      }
      *a2 = v19;
      return a2;
    }
LABEL_17:
    v16 = v24;
    goto LABEL_18;
  }
  if ( v15 && a4[2] - *a4 > 0 && a4[3] - a4[1] > 0 && !Geometry::operator==(&v23, a4) )
    goto LABEL_17;
  v16 = v23;
LABEL_18:
  *a2 = v16;
  return a2;
}

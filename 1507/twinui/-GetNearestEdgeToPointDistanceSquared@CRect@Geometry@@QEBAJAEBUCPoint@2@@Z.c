/*
 * XREFs of ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802EDE44
 * Callers:
 *     _lambda_dcef32f6ad71b452256d2656e1d71a03_::operator() @ 0x1802ED5FC (_lambda_dcef32f6ad71b452256d2656e1d71a03_--operator().c)
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180394F70 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ??$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@Z @ 0x180592FA8 (--$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@-$CTileLayoutContainer@VCTileLayoutGroup.c)
 *     _lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator() @ 0x18059362C (_lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_--operator().c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
        Geometry::CRect *this,
        const struct tagPOINT *a2)
{
  bool v2; // al
  int *v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // r10
  int v6; // r9d
  int v7; // r8d
  int v8; // r11d
  signed int v9; // r8d
  signed int v10; // r9d
  int v11; // ecx
  signed int v12; // ecx
  int v13; // r9d
  int v14; // edx
  int v15; // r8d
  int v16; // r11d
  int v17; // r8d
  int v18; // ecx
  int v19; // eax

  v2 = Geometry::CRect::Contains(this, a2);
  v6 = 0;
  if ( !v2 )
  {
    v7 = v3[1];
    v8 = *(_DWORD *)(v4 + 4);
    if ( v7 >= v8 && v7 <= *(_DWORD *)(v4 + 12) )
    {
      v9 = abs32(*v3 - *v5);
      v10 = abs32(*v3 - v5[2]);
      if ( v9 < v10 )
        v10 = v9;
      return (unsigned int)(v10 * v10);
    }
    v11 = *v3;
    if ( *v3 >= *v5 && v11 <= v5[2] )
    {
      v12 = abs32(v7 - v8);
      v10 = abs32(v7 - v5[3]);
      if ( v12 < v10 )
        v10 = v12;
      return (unsigned int)(v10 * v10);
    }
    v13 = (v7 - v8) * (v7 - v8);
    v14 = (v11 - *v5) * (v11 - *v5) + v13;
    v15 = (v7 - v5[3]) * (v7 - v5[3]);
    v6 = (v11 - v5[2]) * (v11 - v5[2]) + v13;
    v16 = (v11 - *v5) * (v11 - *v5) + v15;
    v17 = (v11 - v5[2]) * (v11 - v5[2]) + v15;
    v18 = v6;
    v19 = v17;
    if ( v14 < v6 )
      v18 = v14;
    if ( v16 < v17 )
      v19 = v16;
    if ( v18 >= v19 )
    {
      v6 = v17;
      if ( v16 < v17 )
        return (unsigned int)v16;
    }
    else if ( v14 < v6 )
    {
      return (unsigned int)v14;
    }
  }
  return (unsigned int)v6;
}

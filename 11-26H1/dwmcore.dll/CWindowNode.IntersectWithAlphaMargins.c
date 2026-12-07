/*
 * XREFs of ?IntersectWithAlphaMargins@CWindowNode@@AEBAXPEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetAlphaMarginsRect@CWindowNode@@AEAA_NAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAV2@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 */

bool __fastcall CWindowNode::IntersectWithAlphaMargins(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  int v3; // r10d
  int v4; // ebx
  int v5; // r9d
  int v6; // r11d
  bool result; // al
  _QWORD *v8; // rdx

  v2 = *(_QWORD *)(a1 + 688);
  v3 = *(_QWORD *)(a1 + 696) - *(_DWORD *)(a1 + 676);
  v4 = v2 + *(_DWORD *)(a1 + 672);
  v5 = HIDWORD(*(_QWORD *)(a1 + 696)) - *(_DWORD *)(a1 + 684);
  v6 = HIDWORD(v2) + *(_DWORD *)(a1 + 680);
  if ( v3 <= v4 )
  {
    v3 = v2 + *(_DWORD *)(a1 + 672);
  }
  if ( v5 <= v6 )
  {
    v5 = HIDWORD(v2) + *(_DWORD *)(a1 + 680);
  }
  if ( v4 > *a2 )
  {
    *a2 = v4;
  }
  if ( v6 > a2[1] )
  {
    a2[1] = v6;
  }
  if ( v3 < a2[2] )
  {
    a2[2] = v3;
  }
  if ( v5 < a2[3] )
  {
    a2[3] = v5;
  }
  result = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(a2);
  if ( result )
  {
    v8[1] = 0LL;
    *v8 = 0LL;
  }
  return result;
}

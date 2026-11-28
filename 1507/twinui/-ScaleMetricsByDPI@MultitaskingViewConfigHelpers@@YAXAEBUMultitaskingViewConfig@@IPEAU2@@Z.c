/*
 * XREFs of ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z @ 0x1800A88CC
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ??$_ScaleByDPI@U_MARGINS@@@MultitaskingViewConfigHelpers@@YAXPEAU_MARGINS@@II@Z @ 0x18038C3A0 (--$_ScaleByDPI@U_MARGINS@@@MultitaskingViewConfigHelpers@@YAXPEAU_MARGINS@@II@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::ScaleMetricsByDPI(
        MultitaskingViewConfigHelpers *this,
        const struct MultitaskingViewConfig *a2,
        _DWORD *a3,
        struct MultitaskingViewConfig *a4)
{
  unsigned int v4; // edi
  _OWORD *v6; // r9
  MultitaskingViewConfigHelpers *v7; // rax
  __int64 v8; // r8
  __int128 v9; // xmm1
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx

  v4 = (unsigned int)a2;
  v6 = a3;
  v7 = this;
  v8 = 8LL;
  do
  {
    *v6 = *(_OWORD *)v7;
    v6[1] = *((_OWORD *)v7 + 1);
    v6[2] = *((_OWORD *)v7 + 2);
    v6[3] = *((_OWORD *)v7 + 3);
    v6[4] = *((_OWORD *)v7 + 4);
    v6[5] = *((_OWORD *)v7 + 5);
    v6[6] = *((_OWORD *)v7 + 6);
    v6 += 8;
    v9 = *((_OWORD *)v7 + 7);
    v7 = (MultitaskingViewConfigHelpers *)((char *)v7 + 128);
    *(v6 - 1) = v9;
    --v8;
  }
  while ( v8 );
  *v6 = *(_OWORD *)v7;
  v6[1] = *((_OWORD *)v7 + 1);
  v6[2] = *((_OWORD *)v7 + 2);
  v6[3] = *((_OWORD *)v7 + 3);
  v6[4] = *((_OWORD *)v7 + 4);
  v6[5] = *((_OWORD *)v7 + 5);
  *((_QWORD *)v6 + 12) = *((_QWORD *)v7 + 12);
  v10 = *((_DWORD *)this + 1);
  if ( (_DWORD)a2 != v10 )
  {
    a3[1] = (_DWORD)a2;
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 2, (unsigned int)a2, v10);
    a3[14] = MulDiv(a3[14], v4, v10);
    a3[15] = MulDiv(a3[15], v4, v10);
    a3[18] = MulDiv(a3[18], v4, v10);
    a3[22] = MulDiv(a3[22], v4, v10);
    a3[26] = MulDiv(a3[26], v4, v10);
    v11 = MulDiv(a3[30], v4, v10);
    v12 = a3[31];
    a3[30] = v11;
    a3[31] = MulDiv(v12, v4, v10);
    v13 = MulDiv(a3[32], v4, v10);
    v14 = a3[33];
    a3[32] = v13;
    a3[33] = MulDiv(v14, v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 34, v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 38, v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 42, v4, v10);
    a3[46] = MulDiv(a3[46], v4, v10);
    a3[47] = MulDiv(a3[47], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 52, v4, v10);
    a3[56] = MulDiv(a3[56], v4, v10);
    a3[57] = MulDiv(a3[57], v4, v10);
    a3[58] = MulDiv(a3[58], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 93, v4, v10);
    a3[92] = MulDiv(a3[92], v4, v10);
    a3[97] = MulDiv(a3[97], v4, v10);
    v15 = MulDiv(a3[98], v4, v10);
    v16 = a3[99];
    a3[98] = v15;
    a3[99] = MulDiv(v16, v4, v10);
    a3[100] = MulDiv(a3[100], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 162, v4, v10);
    a3[167] = MulDiv(a3[167], v4, v10);
    a3[166] = MulDiv(a3[166], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 168, v4, v10);
    a3[182] = MulDiv(a3[182], v4, v10);
    a3[183] = MulDiv(a3[183], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 190, v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 199, v4, v10);
    a3[198] = MulDiv(a3[198], v4, v10);
    a3[203] = MulDiv(a3[203], v4, v10);
    v17 = MulDiv(a3[204], v4, v10);
    v18 = a3[205];
    a3[204] = v17;
    a3[205] = MulDiv(v18, v4, v10);
    a3[206] = MulDiv(a3[206], v4, v10);
    a3[237] = MulDiv(a3[237], v4, v10);
    a3[244] = MulDiv(a3[244], v4, v10);
    a3[245] = MulDiv(a3[245], v4, v10);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(a3 + 246, v4, v10);
    v19 = MulDiv(a3[250], v4, v10);
    v20 = a3[251];
    a3[250] = v19;
    a3[251] = MulDiv(v20, v4, v10);
    a3[252] = MulDiv(a3[252], v4, v10);
    v21 = MulDiv(a3[138], v4, v10);
    v22 = a3[139];
    a3[138] = v21;
    a3[139] = MulDiv(v22, v4, v10);
    a3[143] = MulDiv(a3[143], v4, v10);
    a3[146] = MulDiv(a3[146], v4, v10);
    a3[147] = MulDiv(a3[147], v4, v10);
    a3[148] = MulDiv(a3[148], v4, v10);
  }
}

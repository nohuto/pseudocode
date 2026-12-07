/*
 * XREFs of ?Convert3dTo2dMatrix@CPalmRejectZoneInfo@@AEAAJPEBUtagINPUT_TRANSFORM@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPalmRejectZoneInfo::Convert3dTo2dMatrix(
        CPalmRejectZoneInfo *this,
        const struct tagINPUT_TRANSFORM *a2,
        struct D2D_MATRIX_3X2_F *a3)
{
  float _44; // xmm2_4
  __int64 result; // rax
  float v5; // xmm1_4
  float _21; // xmm0_4
  float v7; // xmm1_4
  float _41; // xmm0_4
  float v9; // xmm1_4

  if ( a2->_14 != 0.0 )
  {
    return 2151677959LL;
  }
  if ( a2->_24 != 0.0 )
  {
    return 2151677959LL;
  }
  if ( a2->_34 != 0.0 )
  {
    return 2151677959LL;
  }
  _44 = a2->_44;
  if ( _44 == 0.0 )
  {
    return 2151677959LL;
  }
  result = 0LL;
  v5 = a2->_12 / _44;
  *(float *)a3 = a2->_11 / _44;
  _21 = a2->_21;
  *((float *)a3 + 1) = v5;
  v7 = a2->_22 / _44;
  *((float *)a3 + 2) = _21 / _44;
  _41 = a2->_41;
  *((float *)a3 + 3) = v7;
  v9 = a2->_42 / _44;
  *((float *)a3 + 4) = _41 / _44;
  *((float *)a3 + 5) = v9;
  return result;
}

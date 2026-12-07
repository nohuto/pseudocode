/*
 * XREFs of ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 * Callers:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     ?Convert3dTo2dMatrix@CPalmRejectZoneInfo@@AEAAJPEBUtagINPUT_TRANSFORM@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?TransformRect@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@U2@PEAUD2D_MATRIX_3X2_F@@@Z
 */

struct tagRECT *__fastcall CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(
        CPalmRejectZoneInfo *this,
        struct tagRECT *__return_ptr retstr,
        const struct CompositionInputObject *a3,
        struct tagRECT *a4)
{
  CPalmRejectZoneInfo *v6; // rcx
  struct tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  __m128i si128; // [rsp+30h] [rbp-9h] BYREF
  __int64 v10; // [rsp+40h] [rbp+7h]
  tagINPUT_TRANSFORM v11; // [rsp+50h] [rbp+17h] BYREF

  v11._11 = 1.0;
  v11._22 = 1.0;
  v11._33 = 1.0;
  v11._44 = 1.0;
  *(_OWORD *)&v11.m[0][1] = 0LL;
  *(_OWORD *)&v11.m[1][2] = 0LL;
  *(_OWORD *)&v11.m[2][3] = 0LL;
  if ( a3 )
  {
    CompositionInputObject::QueryTransform(a3, &v11);
  }
  v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  CPalmRejectZoneInfo::Convert3dTo2dMatrix(this, &v11, (struct D2D_MATRIX_3X2_F *)&si128);
  v8 = *a4;
  CPalmRejectZoneInfo::TransformRect(v6, retstr, &v8, (struct D2D_MATRIX_3X2_F *)&si128);
  return retstr;
}

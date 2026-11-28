/*
 * XREFs of ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804BA81C
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x180592A9C (--0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z.c)
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x180592D44 (-GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x180592D70 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 */

void __fastcall CAutoColorization::_ConstrainHSB(CAutoColorization *this)
{
  int v1; // ebx
  double *HSBColor; // rax
  double v4; // xmm8_8
  double v5; // xmm1_8
  __int64 v6; // rax
  double v7; // xmm7_8
  double v8; // xmm1_8
  __int64 v9; // rax
  double v10; // xmm6_8
  double v11; // xmm1_8
  char BitOffsetForColorValueType; // al
  _QWORD v13[3]; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v16[72]; // [rsp+70h] [rbp+Fh] BYREF
  int v17; // [rsp+C8h] [rbp+67h] BYREF

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this != *((_DWORD *)this + 1) )
  {
    v17 = *(_DWORD *)this;
    HSBColor = (double *)CColorizationColor::GetHSBColor(&v17, v13);
    v4 = CAutoColorization::s_dHueLow;
    if ( *HSBColor <= CAutoColorization::s_dHueLow )
      v5 = CAutoColorization::s_dHueLow;
    else
      v5 = *(double *)CColorizationColor::GetHSBColor(&v17, v14);
    if ( CAutoColorization::s_dHueHigh <= v5 )
    {
      v4 = CAutoColorization::s_dHueHigh;
    }
    else if ( *(double *)CColorizationColor::GetHSBColor(&v17, v15) > v4 )
    {
      v4 = *(double *)CColorizationColor::GetHSBColor(&v17, v16);
    }
    v6 = CColorizationColor::GetHSBColor(&v17, v16);
    v7 = CAutoColorization::s_dSaturationLow;
    if ( *(double *)(v6 + 8) <= CAutoColorization::s_dSaturationLow )
      v8 = CAutoColorization::s_dSaturationLow;
    else
      v8 = *(double *)(CColorizationColor::GetHSBColor(&v17, v15) + 8);
    if ( CAutoColorization::s_dSaturationHigh <= v8 )
    {
      v7 = CAutoColorization::s_dSaturationHigh;
    }
    else if ( *(double *)(CColorizationColor::GetHSBColor(&v17, v14) + 8) > v7 )
    {
      v7 = *(double *)(CColorizationColor::GetHSBColor(&v17, v13) + 8);
    }
    v9 = CColorizationColor::GetHSBColor(&v17, v16);
    v10 = CAutoColorization::s_dBrightnessLow;
    if ( *(double *)(v9 + 16) <= CAutoColorization::s_dBrightnessLow )
      v11 = CAutoColorization::s_dBrightnessLow;
    else
      v11 = *(double *)(CColorizationColor::GetHSBColor(&v17, v15) + 16);
    if ( CAutoColorization::s_dBrightnessHigh <= v11 )
    {
      v10 = CAutoColorization::s_dBrightnessHigh;
    }
    else if ( *(double *)(CColorizationColor::GetHSBColor(&v17, v14) + 16) > v10 )
    {
      v10 = *(double *)(CColorizationColor::GetHSBColor(&v17, v13) + 16);
    }
    *(double *)v13 = v4;
    *(double *)&v13[1] = v7;
    *(double *)&v13[2] = v10;
    BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType(0LL);
    CColorizationColor::CColorizationColor(
      (CColorizationColor *)&v17,
      (double)(int)((v1 & (unsigned int)(255 << BitOffsetForColorValueType)) >> BitOffsetForColorValueType) / 255.0,
      (const struct CHSBColor *)v13);
    *(_DWORD *)this = v17;
  }
}

/*
 * XREFs of ?EstablishPixelAlignedScale@CWindowData@@QEAAXPEA_N@Z
 * Callers:
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     PixelAligningFactor
 */

void __fastcall CWindowData::EstablishPixelAlignedScale(CWindowData *this, bool *a2)
{
  __int64 v2; // xmm10_8
  bool v3; // di
  double v5; // xmm6_8
  float v7; // xmm1_4
  double v8; // xmm8_8
  _DWORD *v9; // rax
  int v10; // ebp
  int v11; // r14d
  int v12; // r14d
  int v13; // ebp
  __int64 v14; // rcx
  float *v15; // rax
  __int32 v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  double v19; // xmm0_8
  __int64 v20; // [rsp+20h] [rbp-78h]
  double v21; // [rsp+A0h] [rbp+8h] BYREF
  double v22; // [rsp+A8h] [rbp+10h] BYREF
  double v23; // [rsp+B0h] [rbp+18h] BYREF
  double v24; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0;
  v5 = *((double *)this + 42);
  v7 = v5;
  v8 = v5;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 83) - v7) & _xmm) > 0.0000011920929 )
  {
    *((float *)this + 83) = v7;
    v3 = 1;
  }
  if ( v5 == 1.0 )
  {
    if ( *((float *)this + 53) == 1.0 )
    {
      v9 = (_DWORD *)((char *)this + 216);
      if ( *((float *)this + 54) == 1.0 )
      {
        *a2 = v3;
        return;
      }
    }
    else
    {
      v9 = (_DWORD *)((char *)this + 216);
    }
    *v9 = 1065353216;
    *((_DWORD *)this + 53) = 1065353216;
    *a2 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    if ( *((_DWORD *)this + 57) - *((_DWORD *)this + 55) >= 0 )
    {
      v11 = *((_DWORD *)this + 57) - *((_DWORD *)this + 55);
    }
    v12 = v11 - *((_DWORD *)this + 68) - *((_DWORD *)this + 67);
    if ( *((_DWORD *)this + 58) - *((_DWORD *)this + 56) >= 0 )
    {
      v10 = *((_DWORD *)this + 58) - *((_DWORD *)this + 56);
    }
    v13 = v10 - *((_DWORD *)this + 70) - *((_DWORD *)this + 69);
    if ( v13 && v12 )
    {
      v23 = 0.0;
      v24 = 0.0;
      v21 = 0.0;
      v22 = 0.0;
      PixelAligningFactor((__int64)this, v12, &v23, &v21, v2);
      PixelAligningFactor(v14, v13, &v24, &v22, v20);
      if ( v21 <= 0.02 && v22 <= 0.02 )
      {
        v19 = ((double)v12 / (double)v13 - v23 / v24) / ((double)v12 / (double)v13);
        if ( v19 < 0.0 )
        {
          *(_QWORD *)&v19 ^= _xmm;
        }
        if ( v19 <= 0.02 )
        {
          v8 = v5;
        }
      }
      v15 = (float *)((char *)this + 216);
      COERCE_FLOAT(v16 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
      v17 = v5;
      v18 = v8;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 53) - v17) & v16) > 0.0000011920929
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*v15 - v18) & v16) > 0.0000011920929 )
      {
        *((float *)this + 53) = v17;
        *v15 = v18;
        *a2 = 1;
      }
      else
      {
        *a2 = v3;
      }
    }
    else
    {
      *a2 = v3;
    }
  }
}

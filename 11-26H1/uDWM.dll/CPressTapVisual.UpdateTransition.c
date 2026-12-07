/*
 * XREFs of ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 */

__int64 __fastcall CPressTapVisual::UpdateTransition(CPressTapVisual *this)
{
  float v1; // xmm0_4
  __int64 v3; // rax
  float v4; // xmm7_4
  float v5; // xmm7_4
  float v6; // xmm2_4
  int v7; // esi
  LONG v8; // edi
  int v9; // ebp
  CVisual *v10; // rcx
  LONG v11; // ebx
  CVisual *v12; // rcx
  float v13; // xmm8_4
  float v14; // xmm1_4
  float v15; // xmm7_4
  float v16; // xmm2_4
  float v17; // xmm6_4
  __m128i v18; // xmm0
  CVisual *v19; // rcx
  LONG v20; // edi
  LONG v21; // ebx
  struct tagSIZE v23; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((float *)this + 73);
  v3 = *((_QWORD *)this + 41);
  v23 = 0LL;
  v4 = *(double *)(v3 + 48);
  if ( v1 < v4 )
  {
    v14 = (float)*((int *)this + 65);
    v15 = (float)(v4 - v1) / *((float *)this + 74);
    v16 = (float)((float)(*((float *)this + 76) - *((float *)this + 75)) * v15) + *((float *)this + 75);
    v17 = (float)(1.0 - *((float *)this + 80)) * v15;
    v18 = _mm_cvtsi32_si128(*((_DWORD *)this + 64));
    v19 = (CVisual *)*((_QWORD *)this + 34);
    v20 = (int)(float)(v14 * v16);
    v21 = (int)(float)(_mm_cvtepi32_ps(v18).m128_f32[0] * v16);
    if ( v21 < 1 )
    {
      v21 = 1;
    }
    v23.cx = v21;
    if ( v20 < 1 )
    {
      v20 = 1;
    }
    v23.cy = v20;
    CVisual::SetSize(v19, &v23);
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 34), *((_DWORD *)this + 58) - v21 / 2);
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 34), *((_DWORD *)this + 59) - v20 / 2);
    CVisual::Hide(*((CVisual **)this + 35));
    v12 = (CVisual *)*((_QWORD *)this + 34);
    v13 = 1.0 - v17;
  }
  else
  {
    v5 = v4 / v1;
    v6 = (float)((float)(*((float *)this + 78) - *((float *)this + 77)) * v5) + *((float *)this + 77);
    v7 = *((_DWORD *)this + 60) + (int)(float)((float)(*((_DWORD *)this + 62) - *((_DWORD *)this + 60)) * v5);
    v8 = (int)(float)((float)*((int *)this + 67) * v6);
    v9 = *((_DWORD *)this + 61) + (int)(float)((float)(*((_DWORD *)this + 63) - *((_DWORD *)this + 61)) * v5);
    v10 = (CVisual *)*((_QWORD *)this + 35);
    v11 = (int)(float)((float)*((int *)this + 66) * v6);
    if ( v11 < 1 )
    {
      v11 = 1;
    }
    v23.cx = v11;
    if ( v8 < 1 )
    {
      v8 = 1;
    }
    v23.cy = v8;
    CVisual::SetSize(v10, &v23);
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 35), v7 - v11 / 2);
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 35), v9 - v8 / 2);
    v12 = (CVisual *)*((_QWORD *)this + 35);
    v13 = 1.0 - (float)((float)(1.0 - *((float *)this + 79)) * v5);
  }
  CVisual::SetOpacity(v12, v13);
  if ( *(_BYTE *)(*((_QWORD *)this + 41) + 72LL) )
  {
    CPressTapVisual::Stop((CTimelineBase **)this);
  }
  return 0LL;
}

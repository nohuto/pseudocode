/*
 * XREFs of ?GetDefaultColorSpaceTransform@DXGGLOBAL@@QEAAPEBUDXGK_GAMMA_RAMP@@XZ
 * Callers:
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

const struct DXGK_GAMMA_RAMP *__fastcall DXGGLOBAL::GetDefaultColorSpaceTransform(DXGGLOBAL *this)
{
  _WORD *v2; // rax
  int v3; // eax
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __m128i v8; // xmm0

  if ( !*((_QWORD *)this + 38151) )
  {
    v2 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v2 )
    {
LABEL_5:
      *((_QWORD *)this + 38151) = 0LL;
      return (const struct DXGK_GAMMA_RAMP *)*((_QWORD *)this + 38151);
    }
    v2[20] = 0;
    *((_DWORD *)v2 + 4) = 1;
    *(_QWORD *)v2 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *((_DWORD *)v2 + 2) = 1;
    *(_QWORD *)v2 = &DXGK_GAMMA_RAMP::`vftable';
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)this + 38151) = v2;
    v3 = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v2, D3DDDI_GAMMARAMP_MATRIX_3x4, 0LL);
    if ( v3 < 0 )
    {
      v4 = v3;
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 7551;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initialize the 3X4 type of gamma ramp (Status = 0x%I64x).",
        v4,
        0LL,
        0LL,
        0LL,
        0LL);
      ReferenceCounted::Release(*((ReferenceCounted **)this + 38151));
      goto LABEL_5;
    }
    memset(*(void **)(*((_QWORD *)this + 38151) + 32LL), 0, 0xC034uLL);
    v6 = 0LL;
    **(_DWORD **)(*((_QWORD *)this + 38151) + 32LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 20LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 40LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 48LL) = 1065353216;
    do
    {
      v7 = 3 * v6;
      v8 = _mm_cvtsi32_si128(v6);
      v6 = (unsigned int)(v6 + 1);
      *(float *)v8.m128i_i32 = _mm_cvtepi32_ps(v8).m128_f32[0] / 4095.0;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 4 * v7 + 52) = v8.m128i_i32[0];
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 4 * v7 + 56) = v8.m128i_i32[0];
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38151) + 32LL) + 4 * v7 + 60) = v8.m128i_i32[0];
    }
    while ( (int)v6 < 4096 );
  }
  return (const struct DXGK_GAMMA_RAMP *)*((_QWORD *)this + 38151);
}

/*
 * XREFs of TryFillRenderState
 * Callers:
 *     ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall TryFillRenderState(CDrawingContext *this, unsigned __int8 a2, int a3, int a4, __int64 a5)
{
  float v5; // xmm6_4
  int v7; // esi
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8
  int v9; // r10d
  int v10; // xmm0_4
  int v11; // xmm1_4
  float v12; // xmm2_4
  int v13; // xmm3_4
  __int32 v14; // xmm4_4
  __int32 v15; // xmm5_4
  int v16; // eax
  float v17; // xmm0_4
  __int64 v18; // rax
  BOOL IsHDRTarget; // ecx
  char result; // al
  bool v21; // al
  __m128 v22; // [rsp+28h] [rbp-21h] BYREF
  int v23; // [rsp+38h] [rbp-11h]
  float v24; // [rsp+3Ch] [rbp-Dh]
  __int64 v25; // [rsp+58h] [rbp+Fh]
  int v26; // [rsp+68h] [rbp+1Fh]

  v5 = FLOAT_1_0;
  v25 = 0LL;
  v7 = a2;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = v25;
  if ( a3 == a4 )
  {
    v10 = 0;
    v11 = 0;
    v12 = FLOAT_1_0;
    v13 = 0;
    v14 = 0;
    v15 = LODWORD(FLOAT_1_0);
  }
  else
  {
    v26 = 0;
    CMatrixStack::Top((CDrawingContext *)((char *)this + 280), (struct CMILMatrix *)&v22);
    if ( !v9 )
    {
      v21 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v22, &v22, v8);
      LOWORD(v26) = v26 & 0xC003;
      if ( !v21 )
      {
        return 0;
      }
    }
    if ( !CMILMatrix::Is2DAffine<1>((__int64)&v22, 1) )
    {
      return 0;
    }
    v10 = HIDWORD(v25);
    v11 = v25;
    v12 = v24;
    v13 = v23;
    v14 = v22.m128_i32[1];
    v15 = v22.m128_i32[0];
  }
  *(_DWORD *)a5 = v15;
  *(_DWORD *)(a5 + 4) = v14;
  *(_DWORD *)(a5 + 8) = v13;
  *(float *)(a5 + 12) = v12;
  *(_DWORD *)(a5 + 16) = v11;
  *(_DWORD *)(a5 + 20) = v10;
  v16 = *((_DWORD *)this + 790);
  if ( v16 )
  {
    v17 = *(float *)(*((_QWORD *)this + 394) + 4LL * (unsigned int)(v16 - 1));
  }
  else
  {
    v17 = FLOAT_1_0;
  }
  *(float *)(a5 + 24) = v17;
  v18 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 16LL))((char *)this + 16);
  if ( *(float *)(v18 + 16) != 0.0 )
  {
    v5 = *(float *)(v18 + 16);
  }
  *(float *)(a5 + 44) = v5;
  IsHDRTarget = CDrawingContext::IsHDRTarget(this);
  result = 1;
  *(_DWORD *)(a5 + 48) = IsHDRTarget;
  *(_DWORD *)(a5 + 52) = v7;
  return result;
}

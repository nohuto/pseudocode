/*
 * XREFs of ?GetTargetTime@CTargetStats@@QEAA_K_K0@Z
 * Callers:
 *     ?GetTargetTime@CDDisplayRenderTarget@@UEAA_K_K0@Z
 *     ?GetTargetTime@CLegacyRenderTarget@@UEAA_K_K0@Z
 * Callees:
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 *     McTemplateU0nxnnn_EventWriteTransfer
 */

unsigned __int64 __fastcall CTargetStats::GetTargetTime(__m128i *this, unsigned __int64 a2, LARGE_INTEGER a3)
{
  __int64 v3; // rdi
  __m128i *v7; // r14
  __int64 v8; // xmm1_8
  unsigned int v9; // ecx
  __int64 v10; // rax
  LARGE_INTEGER v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int8 *v15; // rsi
  __int64 v16; // rdx
  unsigned __int64 v18; // r10
  __int32 v19; // r9d
  unsigned __int64 v20; // rcx
  unsigned __int32 v21; // r9d
  __m128i v22; // xmm0
  __int64 v23; // xmm1_8
  unsigned __int64 v24; // rtt
  int v25; // [rsp+28h] [rbp-70h]
  int v26; // [rsp+38h] [rbp-60h]
  int v27; // [rsp+48h] [rbp-50h]
  __m128i v28; // [rsp+60h] [rbp-38h]
  __int64 v29; // [rsp+70h] [rbp-28h]
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( !this[2].m128i_i64[0] )
  {
    return 0LL;
  }
  if ( a3.QuadPart > (unsigned __int64)this[8].m128i_i64[0] )
  {
    CTargetStats::UpdatePresentStats(this);
  }
  v7 = this + 9;
  if ( this[8].m128i_i64[0] )
  {
    v8 = this[10].m128i_i64[0];
    v9 = this[15].m128i_i32[3] + 1;
    this[12] = *v7;
    this[13].m128i_i64[0] = v8;
    v10 = this[12].m128i_i64[1] * v9;
    this[13].m128i_i32[0] += v9;
    this[12].m128i_i64[0] += v10;
    v11 = a3;
    PerformanceCount = a3;
    if ( !a3.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v11 = PerformanceCount;
    }
    v12 = this[12].m128i_i64[0];
    v13 = this[12].m128i_u64[1];
    if ( v13 + v12 < v11.QuadPart )
    {
      this[13].m128i_i32[0] += (v11.QuadPart - v12) / v13;
      this[12].m128i_i64[0] = v12 + v13 * ((v11.QuadPart - v12) / v13);
    }
  }
  v14 = v7->m128i_i64[0];
  if ( !v7->m128i_i64[0]
    || v14 < a3.QuadPart && (unsigned int)((a3.QuadPart - v14) / this[9].m128i_i64[1]) > 3
    || this[7].m128i_i64[0] == 0xFFFFFFFFLL )
  {
    v15 = &this[13].m128i_i8[8];
    v16 = 0LL;
    this[13].m128i_i64[1] = 0LL;
    this[14].m128i_i32[2] = 0;
    this[14].m128i_i64[0] = 0LL;
  }
  else
  {
    v18 = this[9].m128i_u64[1];
    v19 = this[10].m128i_i32[0];
    v20 = a2 + (v18 >> 1);
    if ( v20 < v14 )
    {
      v24 = v14 - v20;
      v14 -= v18 * ((unsigned int)((v14 - v20) / v18) + 1);
      v28.m128i_i64[0] = v14;
      v21 = v19 - (v24 / v18 + 1);
    }
    else
    {
      v28.m128i_i64[0] = v14 + v18 * (unsigned int)((v20 - v14) / v18);
      v21 = (v20 - v14) / v18 + v19;
    }
    LODWORD(v29) = v21;
    if ( v21 >= this[13].m128i_i32[0] )
    {
      v23 = v29;
      v28.m128i_i64[1] = this[9].m128i_i64[1];
      v22 = v28;
    }
    else
    {
      v22 = this[12];
      v23 = this[13].m128i_i64[0];
    }
    v15 = &this[13].m128i_i8[8];
    *(__m128i *)((char *)this + 216) = v22;
    this[14].m128i_i64[1] = v23;
    v16 = a2 - this[13].m128i_i64[1];
    if ( this[13].m128i_i64[1] >= a2 )
    {
      v16 = this[13].m128i_i64[1] - a2;
    }
  }
  this[15].m128i_i64[0] = v16;
  if ( g_pComposition )
  {
    v3 = *((_QWORD *)g_pComposition + 115);
  }
  this[17].m128i_i64[0] = v3;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0nxnnn_EventWriteTransfer(
      (__int64)this[12].m128i_i64,
      v16,
      v14,
      (__int64)this,
      v16,
      v25,
      (__int64)v15,
      v26,
      (__int64)this[12].m128i_i64,
      v27,
      (__int64)this[9].m128i_i64);
  }
  return *(_QWORD *)v15;
}

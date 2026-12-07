/*
 * XREFs of ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIK@Z
 *     ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIKK@Z
 *     ?OnOutputColorspaceUpdated@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 * Callees:
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(__m128i *this, char a2)
{
  __int64 v3; // rax
  __m128i v5; // xmm6
  __m128i v6; // xmm7
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int32 v10; // r15d
  __int32 v11; // r14d
  __int32 v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edi
  __int64 *v18; // r9
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(__int64 *, _BYTE *, _QWORD); // rax
  int v21; // eax
  __int64 v22; // rdi
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  DxgMonitor::MonitorColorState *v25; // rcx
  _BYTE v26[36]; // [rsp+20h] [rbp-39h] BYREF
  __int32 v27; // [rsp+44h] [rbp-15h]
  __int32 v28; // [rsp+48h] [rbp-11h]
  __int64 v29; // [rsp+4Ch] [rbp-Dh]

  if ( a2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 32LL))(this->m128i_i64[0]);
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3) < 2500 )
    {
      return 0LL;
    }
  }
  v5 = _mm_srli_epi32(_mm_loadu_si128(this + 15), 0xAu);
  v6 = _mm_srli_epi32(_mm_loadu_si128(this + 16), 0xAu);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 56LL))(this->m128i_i64[0]) )
  {
    v7 = 24LL;
    v8 = 95LL;
    v9 = 97LL;
  }
  else
  {
    v7 = 23LL;
    v8 = 91LL;
    v9 = 93LL;
  }
  v10 = this[v7].m128i_i32[0];
  v11 = this->m128i_i32[v8];
  v12 = this->m128i_i32[v9];
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 112LL))(this->m128i_i64[0]);
  if ( v13 && ((v14 = v13 - 12) == 0 || (v15 = v14 - 18) != 0 && (v16 = v15 - 1) != 0 && (unsigned int)(v16 - 1) <= 1) )
  {
    v17 = this[29].m128i_i32[3];
  }
  else
  {
    v17 = 1000;
  }
  v18 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 24LL))(this->m128i_i64[0]);
  *(__m128i *)v26 = v5;
  *(__m128i *)&v26[16] = v6;
  v19 = *v18;
  *(_DWORD *)&v26[32] = v11;
  v27 = v10;
  v20 = *(__int64 (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v19 + 88);
  v28 = v12;
  v29 = 0LL;
  v21 = v20(v18, v26, 80 * v17 / 0x3E8u);
  v22 = v21;
  if ( v21 < 0 )
  {
    *(_WORD *)&v26[1] = 0;
    *(_OWORD *)&v26[4] = 0LL;
    this[14].m128i_i8[12] = 0;
    *(__int16 *)((char *)&this[22].m128i_i16[4] + 1) = 0;
    *(_OWORD *)&v26[20] = 0LL;
    this[22].m128i_i8[11] = 0;
    v23 = *(__m128i *)&v26[17];
    *(__int64 *)((char *)&this[22].m128i_i64[1] + 4) = 0LL;
    this[23].m128i_i32[1] = 0;
    v26[3] = 0;
    v24 = *(__m128i *)&v26[1];
    this[22].m128i_i8[8] = 0;
    *(__m128i *)((char *)this + 237) = v24;
    *(__m128i *)((char *)this + 253) = v23;
    this[16].m128i_i32[3] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709((DxgMonitor::MonitorColorState *)this);
    DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(v25);
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 1177;
  }
  return (unsigned int)v22;
}

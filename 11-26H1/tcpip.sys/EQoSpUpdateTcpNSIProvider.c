/*
 * XREFs of EQoSpUpdateTcpNSIProvider
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_d
 */

__int64 EQoSpUpdateTcpNSIProvider()
{
  __m128i si128; // xmm0
  int v1; // r9d
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-60h]
  __int64 v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+38h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-50h]
  __int16 v7; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v8[2]; // [rsp+48h] [rbp-40h] BYREF
  __m128i v9; // [rsp+68h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LODWORD(v5) = 48;
  v9 = si128;
  v9.m128i_i32[1] = EQoSpPolicyTcpAutoTuningSetting;
  v7 = 2;
  LODWORD(v3) = 2;
  v8[0] = si128;
  v8[1] = si128;
  v1 = NsiSetAllParameters(1LL, 0LL, (__int64)&NPI_MS_TCP_MODULEID, 0LL, (__int64)&v7, v3, (__int64)v8, v5);
  if ( v1 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids, v1);
  }
  LODWORD(v6) = 48;
  v7 = 23;
  LODWORD(v4) = 2;
  result = NsiSetAllParameters(1LL, 0LL, (__int64)&NPI_MS_TCP_MODULEID, 0LL, (__int64)&v7, v4, (__int64)v8, v6);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    return WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids, result);
  }
  return result;
}

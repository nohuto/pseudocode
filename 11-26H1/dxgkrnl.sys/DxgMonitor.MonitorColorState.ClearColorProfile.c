/*
 * XREFs of ?ClearColorProfile@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 */

__int64 __fastcall DxgMonitor::MonitorColorState::ClearColorProfile(DxgMonitor::MonitorColorState *this)
{
  _OWORD v2[3]; // [rsp+21h] [rbp-37h] BYREF

  memset(v2, 0, 35);
  *(_WORD *)((char *)this + 345) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_BYTE *)this + 344) = 0;
  *(_OWORD *)((char *)this + 201) = v2[0];
  *((_BYTE *)this + 347) = 0;
  *(_OWORD *)((char *)this + 217) = v2[1];
  *(_QWORD *)((char *)this + 348) = 0LL;
  *((_DWORD *)this + 58) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  *((_DWORD *)this + 89) = 0;
  return (unsigned __int8)-(DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(this) == 0);
}

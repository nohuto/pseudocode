/*
 * XREFs of ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     __security_check_cookie
 *     _o_ceilf_0
 *     floorf
 */

void __fastcall KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal(
        KeyboardHosting::MonitorInformation *this)
{
  HMONITOR v2; // rcx
  int ScaleFactorForMonitor; // eax
  RECT rcMonitor; // xmm1
  int v5; // r8d
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  unsigned int v9; // xmm8_4
  unsigned int v10; // xmm7_4
  float v11; // xmm6_4
  float *v12; // rax
  unsigned int v13; // xmm5_4
  __int128 v14; // xmm0
  int v15; // r8d
  float v16; // xmm8_4
  float v17; // xmm7_4
  float v18; // xmm6_4
  __int128 v19; // [rsp+28h] [rbp-29h] BYREF
  float v20[4]; // [rsp+38h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v2 = (HMONITOR)*((_QWORD *)this + 1);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v2, &mi) )
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(*((_QWORD *)this + 1), (__int64)this + 16);
    if ( ScaleFactorForMonitor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        131LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\monitorinformation.cpp",
        (const char *)(unsigned int)ScaleFactorForMonitor);
    }
    rcMonitor = mi.rcMonitor;
    v5 = *((_DWORD *)this + 4);
    v6 = _mm_cvtsi128_si32((__m128i)mi.rcMonitor);
    v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 4));
    v8 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8));
    *(RECT *)((char *)this + 20) = mi.rcMonitor;
    *(float *)&v9 = (float)v6;
    *(float *)&v19 = (float)v6;
    *(float *)&v10 = (float)v7;
    v11 = (float)(v8 - v6);
    *((float *)&v19 + 1) = (float)v7;
    *((float *)&v19 + 2) = v11;
    *((float *)&v19 + 3) = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12)) - v7);
    v12 = KeyboardHosting::ScalingHelper::PhysicalRectToRelative(v20, (float *)&v19, v5);
    *(_QWORD *)&v19 = __PAIR64__(v10, v9);
    *((_QWORD *)&v19 + 1) = __PAIR64__(v13, LODWORD(v11));
    v14 = v19;
    *(__m128i *)((char *)this + 36) = _mm_loadu_si128((const __m128i *)v12);
    v19 = v14;
    *(__m128i *)((char *)this + 52) = _mm_loadu_si128((const __m128i *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
                                                                         v20,
                                                                         (float *)&v19,
                                                                         v15));
    v16 = floorf(*((float *)this + 14));
    v17 = o_ceilf_0(*((float *)this + 15));
    v18 = o_ceilf_0(*((float *)this + 16));
    *((float *)this + 17) = floorf(*((float *)this + 13));
    *((float *)this + 18) = v16;
    *((float *)this + 19) = v17;
    *((float *)this + 20) = v18;
  }
}

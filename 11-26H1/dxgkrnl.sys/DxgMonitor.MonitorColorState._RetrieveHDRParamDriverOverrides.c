/*
 * XREFs of ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorColorState::_RetrieveHDRParamDriverOverrides(DxgMonitor::MonitorColorState *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edi
  unsigned int v8; // edx
  unsigned __int8 v9; // cl
  char v10; // cl
  int v11; // eax
  _BYTE v13[48]; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+50h] [rbp-10h]

  memset(&v13[1], 0, 19);
  v2 = *(_OWORD *)&v13[1];
  *((_BYTE *)this + 52) = 0;
  memset(&v13[1], 0, 35);
  *(_OWORD *)((char *)this + 53) = v2;
  *(_WORD *)((char *)this + 313) = 0;
  v3 = *(_OWORD *)&v13[1];
  *((_BYTE *)this + 315) = 0;
  *(_OWORD *)((char *)this + 68) = 0u;
  *(_QWORD *)((char *)this + 316) = 0LL;
  v4 = *(_OWORD *)&v13[17];
  *((_DWORD *)this + 81) = 0;
  v5 = *(_QWORD *)this;
  *(_OWORD *)((char *)this + 165) = v3;
  *(_WORD *)((char *)this + 85) = 0;
  *((_BYTE *)this + 84) = 0;
  *(_OWORD *)((char *)this + 181) = v4;
  *((_BYTE *)this + 164) = 0;
  *((_BYTE *)this + 312) = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0LL;
  *((_BYTE *)this + 87) = 0;
  memset(&v13[16], 0, 32);
  *((_DWORD *)this + 49) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v13);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)&v13[44];
    v9 = v13[44];
    *((_BYTE *)this + 52) = 1;
    *((_DWORD *)this + 14) = v9 >> 2;
    *((_DWORD *)this + 16) = (v8 >> 14) & 0x3F;
    *((_DWORD *)this + 15) = (v8 >> 8) & 0x3F;
    v10 = v14;
    *((_DWORD *)this + 17) = (v8 >> 20) & 0x3F;
    *((_BYTE *)this + 82) = v14 & 1;
    *((_BYTE *)this + 83) = (v10 & 2) != 0;
    *((_DWORD *)this + 42) = *(_DWORD *)v13 << 10;
    *((_DWORD *)this + 43) = *(_DWORD *)&v13[4] << 10;
    *((_DWORD *)this + 44) = *(_DWORD *)&v13[8] << 10;
    *((_DWORD *)this + 45) = *(_DWORD *)&v13[12] << 10;
    *((_DWORD *)this + 46) = *(_DWORD *)&v13[16] << 10;
    *((_DWORD *)this + 47) = *(_DWORD *)&v13[20] << 10;
    *((_DWORD *)this + 48) = *(_DWORD *)&v13[24] << 10;
    *((_DWORD *)this + 49) = *(_DWORD *)&v13[28] << 10;
    *((_DWORD *)this + 80) = *(_DWORD *)&v13[36];
    *((_DWORD *)this + 79) = *(_DWORD *)&v13[32];
    v11 = *(_DWORD *)&v13[40];
    *((_BYTE *)this + 84) = (v10 & 4) != 0;
    *((_DWORD *)this + 81) = v11;
    *((_QWORD *)this + 9) = v8 >> 26;
    *((_WORD *)this + 40) = 0;
    *((_BYTE *)this + 164) = 1;
    *((_BYTE *)this + 312) = 1;
    DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(this);
  }
  return (unsigned int)v7;
}

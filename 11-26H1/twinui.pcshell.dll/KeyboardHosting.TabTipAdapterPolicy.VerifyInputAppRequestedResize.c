/*
 * XREFs of ?VerifyInputAppRequestedResize@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIUSize@Foundation@Windows@@URect@45@EPEAU645@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::VerifyInputAppRequestedResize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        char a5,
        __int64 a6,
        _BYTE *a7)
{
  float v7; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  LONG v12; // eax
  float v13; // xmm1_4
  LONG v14; // eax
  float v15; // xmm2_4
  HMONITOR v16; // rax
  HMONITOR v17; // rdi
  KeyboardHosting::MonitorInformation *v19; // rax
  int v20; // r8d
  LONG v21; // r9d
  int v22; // r15d
  int v23; // edx
  float v24; // xmm2_4
  int v25; // r12d
  float v26; // xmm6_4
  LONG top; // ecx
  LONG v28; // eax
  LONG left; // edx
  _DWORD v30[3]; // [rsp+38h] [rbp-D0h] BYREF
  LONG v31; // [rsp+44h] [rbp-C4h]
  LONG v32; // [rsp+48h] [rbp-C0h]
  int v33; // [rsp+4Ch] [rbp-BCh]
  LONG v34; // [rsp+50h] [rbp-B8h]
  RECT rc; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v36[96]; // [rsp+98h] [rbp-70h] BYREF

  v7 = *a4;
  v9 = a4[1];
  *(_QWORD *)&rc.left = a3;
  v10 = *(float *)&a3;
  v11 = *((float *)&a3 + 1);
  v12 = (int)v7;
  *a7 = 0;
  v13 = v7 + a4[2];
  rc.left = v12;
  v14 = (int)v9;
  v15 = v9 + a4[3];
  rc.top = v14;
  *(_OWORD *)a6 = 0LL;
  rc.right = (int)v13;
  rc.bottom = (int)v15;
  v16 = MonitorFromRect(&rc, 0);
  v17 = v16;
  if ( !v16 )
  {
    return 2147549183LL;
  }
  v19 = KeyboardHosting::MonitorInformation::MonitorInformation((KeyboardHosting::MonitorInformation *)v36, v16);
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)v19, (__int64)v30);
  v20 = v33;
  v21 = v34;
  v22 = _mm_cvtsi128_si32((__m128i)rc);
  v23 = v31 - v33;
  v24 = (float)v30[2];
  if ( v31 - v33 < 0 )
  {
    v23 = v33 - v31;
  }
  v25 = v32 - v34;
  if ( v32 - v34 < 0 )
  {
    v25 = v34 - v32;
  }
  v26 = (float)(v11 * v24) / 100.0;
  if ( (int)(float)((float)(v24 * v10) / 100.0) < v23 )
  {
    v23 = (int)(float)((float)(v24 * v10) / 100.0);
  }
  if ( (int)v26 < v25 )
  {
    v25 = (int)v26;
  }
  if ( v22 + v23 < v33 )
  {
    v20 = v22 + v23;
  }
  if ( v25 + rc.top < v34 )
  {
    v21 = v25 + rc.top;
  }
  top = rc.top;
  if ( a5 )
  {
    left = rc.left;
  }
  else
  {
    v28 = v20 - v23;
    left = rc.left;
    if ( v22 >= v28 )
    {
      left = v28;
    }
    if ( rc.top >= v21 - v25 )
    {
      top = v21 - v25;
    }
  }
  if ( left <= v31 )
  {
    left = v31;
  }
  if ( top <= v32 )
  {
    top = v32;
  }
  if ( left != v22
    || v20 != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8))
    || top != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 4))
    || v21 != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 12)) )
  {
    *a7 = 1;
    *(float *)a6 = (float)left;
    *(float *)(a6 + 4) = (float)top;
    *(float *)(a6 + 8) = (float)(v20 - left);
    *(float *)(a6 + 12) = (float)(v21 - top);
    if ( KeyboardHosting::MonitorInformation::GetMonitorHandle((RTL_SRWLOCK *)(a1 + 232)) != v17 )
    {
      KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 232), v17);
      *(_BYTE *)(a1 + 568) = 1;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEditControlPositionChanged@AEAMAEAMAEAMAEAMIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000$$QEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 *     ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?IsRectEqual@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@0@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlPositionChanged(
        __int64 a1,
        float *a2,
        int *a3)
{
  __m128i v3; // xmm0
  HMONITOR CurrentMonitorWithRect; // rax
  const struct Windows::Foundation::Rect *v8; // r8
  const struct Windows::Foundation::Rect *v9; // rdx
  const struct Windows::Foundation::Rect *v10; // r8
  int *v11; // r10
  __int128 v12; // xmm4
  __m128i v13; // xmm1
  float v14; // xmm0_4
  float v15; // xmm0_4
  KeyboardHosting *v16; // rcx
  __m128i v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  unsigned int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  int v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[96]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *(__m128i *)a2;
  *a3 = 0;
  v18 = v3;
  CurrentMonitorWithRect = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect((float *)v18.m128i_i32);
  KeyboardHosting::MonitorInformation::MonitorInformation(
    (KeyboardHosting::MonitorInformation *)v26,
    CurrentMonitorWithRect);
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)v26, (__int64)v20);
  v18 = _mm_loadu_si128((const __m128i *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
                                           (float *)v18.m128i_i32,
                                           a2,
                                           v21));
  if ( !KeyboardHosting::IsRectEqual((KeyboardHosting *)&v18, (const struct Windows::Foundation::Rect *)(a1 + 176), v8) )
  {
    v13 = _mm_cvtsi32_si128(v23);
    v14 = (float)v22;
    *(_BYTE *)(a1 + 580) = 0;
    *(float *)v18.m128i_i32 = v14;
    v18.m128i_i32[1] = _mm_cvtepi32_ps(v13).m128_u32[0];
    *(float *)&v18.m128i_i32[2] = (float)(v24 - v22);
    v15 = (float)(int)(v25 - v23);
    *(_OWORD *)v11 = v12;
    *(float *)&v18.m128i_i32[3] = v15;
    if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a2, v9)
      && !KeyboardHosting::IsRectEqual(v16, (const struct Windows::Foundation::Rect *)&v18, v10) )
    {
      *a3 = 3;
    }
  }
  v19[0] = (int)v10;
  TouchKeyboardExperienceTelemetryLogger::HandleEditControlPositionChanged<float &,float &,float &,float &,unsigned int,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    v11,
    v11 + 1,
    v11 + 2,
    v11 + 3,
    v19,
    a3);
  return 0LL;
}

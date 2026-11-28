/*
 * XREFs of ?_FireAnimation@CAccentBackground@@AEAAJW4TA_TRANSFORM_TYPE@@KKKMM@Z @ 0x180299CC0
 * Callers:
 *     ?SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z @ 0x180299584 (-SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTimingCurveControlPoints@CAccentBackground@@AEAAJKPEAM000@Z @ 0x18029A008 (-_GetTimingCurveControlPoints@CAccentBackground@@AEAAJKPEAM000@Z.c)
 */

__int64 __fastcall CAccentBackground::_FireAnimation(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  int TimingCurveControlPoints; // esi
  __int64 v8; // rdi
  __int64 v9; // rdx
  CAccentBackground *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  float v16; // [rsp+48h] [rbp-71h] BYREF
  float v17; // [rsp+4Ch] [rbp-6Dh] BYREF
  float v18; // [rsp+50h] [rbp-69h] BYREF
  __int64 v19; // [rsp+58h] [rbp-61h] BYREF
  __int64 v20; // [rsp+60h] [rbp-59h] BYREF
  __int64 v21; // [rsp+68h] [rbp-51h] BYREF
  __int64 v22; // [rsp+108h] [rbp+4Fh] BYREF

  v3 = a1[25];
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v20);
  if ( TimingCurveControlPoints >= 0 )
  {
    v19 = 0LL;
    v8 = a1[25];
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v19);
    TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(
                                 v8,
                                 v9,
                                 &v19);
    if ( TimingCurveControlPoints >= 0 )
    {
      TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 192LL))(
                                   v19,
                                   0LL,
                                   a2);
      if ( TimingCurveControlPoints >= 0 )
      {
        TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 224LL))(v19, a1[30]);
        if ( TimingCurveControlPoints >= 0 )
        {
          TimingCurveControlPoints = CAccentBackground::_GetTimingCurveControlPoints(
                                       v10,
                                       a3,
                                       &v18,
                                       &v17,
                                       &v16,
                                       (float *)&v22);
          if ( TimingCurveControlPoints >= 0 )
          {
            v21 = 0LL;
            v11 = a1[26];
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 160LL))(v11);
            if ( TimingCurveControlPoints >= 0 )
            {
              TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v20 + 32LL))(
                                           v20,
                                           -1LL,
                                           v12,
                                           &v22);
              if ( TimingCurveControlPoints >= 0 )
              {
                TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v20 + 48LL))(
                                             v20,
                                             v19,
                                             v21,
                                             v22);
                if ( TimingCurveControlPoints >= 0 )
                {
                  TimingCurveControlPoints = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)a1[25]
                                                                                                + 72LL))(
                                               a1[25],
                                               v13,
                                               0LL);
                  if ( TimingCurveControlPoints >= 0 )
                  {
                    TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 96LL))(
                                                 v20,
                                                 v14,
                                                 0LL);
                    if ( TimingCurveControlPoints >= 0 )
                      TimingCurveControlPoints = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 192LL))(
                                                   v19,
                                                   0LL,
                                                   0xFFFFFFFFLL);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 120LL))(v20);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)TimingCurveControlPoints;
}

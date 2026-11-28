/*
 * XREFs of ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x1803AD580
 * Callers:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x180053D30 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForHighScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        unsigned int *a3)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  COverrideScaling *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v10 = this;
  v11 = 0LL;
  *a3 = 100;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 56LL))(
                            a2,
                            &v11);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 164LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    goto LABEL_11;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v12);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 167LL;
    goto LABEL_7;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v12, &v10);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 170LL;
    goto LABEL_7;
  }
  if ( (int)v10 >= 225 )
    *a3 = (int)(float)((float)((float)(int)v10 / 180.0) * 100.0);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v6;
}

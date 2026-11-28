/*
 * XREFs of ?SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z @ 0x1801129B0
 * Callers:
 *     ?OnTileCountAvailable@CTileController@@UEAAJ_K@Z @ 0x180117010 (-OnTileCountAvailable@CTileController@@UEAAJ_K@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_ShouldSQMView@CGridSQMRecorder@@AEAA_NPEBGAEBU_FILETIME@@PEAU2@@Z @ 0x180112904 (-_ShouldSQMView@CGridSQMRecorder@@AEAA_NPEBGAEBU_FILETIME@@PEAU2@@Z.c)
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridSQMRecorder::SQMCurrentView(
        CGridSQMRecorder *this,
        struct IGridLayout *a2,
        struct ITileModel *a3,
        struct ITileView *a4,
        unsigned int a5)
{
  CGridSQMRecorder *v7; // rcx
  CGridSQMRecorder *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rax
  void (__fastcall *v11)(struct IGridLayout *, __int64 (__fastcall *)(unsigned __int64), _OWORD *); // rbx
  __int64 v12; // rcx
  unsigned int ScaleFactorForPart; // eax
  int *v14; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  int v16; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-D4h]
  int v18; // [rsp+38h] [rbp-D0h]
  __int128 v19; // [rsp+40h] [rbp-C8h]
  __int128 v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v22[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[20]; // [rsp+88h] [rbp-80h] BYREF
  int v24; // [rsp+9Ch] [rbp-6Ch]
  int v25; // [rsp+178h] [rbp+70h] BYREF
  struct IGridLayout *v26; // [rsp+180h] [rbp+78h] BYREF
  struct ITileModel *v27; // [rsp+188h] [rbp+80h] BYREF

  v27 = a3;
  v26 = a2;
  if ( *((_DWORD *)this + 148) == 3 )
    CGridSQMRecorder::SetValue(this, 7, a5);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *((_DWORD *)this + 148) == 2 )
  {
    WinSqmSetDWORD(0LL, 8440LL, a5);
    if ( CGridSQMRecorder::_ShouldSQMView(
           v8,
           (const WCHAR *)L"ImmersiveLauncherGridAllAppsViewSQM",
           &SystemTimeAsFileTime,
           (struct _FILETIME *)((char *)this + 548)) )
    {
      v9 = (*(__int64 (__fastcall **)(struct ITileModel *))(*(_QWORD *)v27 + 360LL))(v27);
      WinSqmSetDWORD(0LL, 11947LL, v9);
      *(_FILETIME *)((char *)this + 548) = SystemTimeAsFileTime;
    }
  }
  if ( *((_DWORD *)this + 148) == 1 )
  {
    if ( CGridSQMRecorder::_ShouldSQMView(
           v7,
           (const WCHAR *)L"ImmersiveLauncherGridStartViewSQM",
           &SystemTimeAsFileTime,
           (struct _FILETIME *)((char *)this + 540)) )
    {
      *((_QWORD *)&v19 + 1) = &v25;
      *(_QWORD *)&v20 = &v26;
      *((_QWORD *)&v20 + 1) = &v27;
      v25 = 1;
      v10 = *(_QWORD *)v26;
      *(_QWORD *)&v19 = this;
      v11 = *(void (__fastcall **)(struct IGridLayout *, __int64 (__fastcall *)(unsigned __int64), _OWORD *))(v10 + 184);
      v22[0] = v19;
      v22[1] = v20;
      v11(
        v26,
        CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_f2d54902cd6e4c6674690fbf5433378e_>,
        v22);
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, 1);
      CTileLayoutMetrics::CreateApplicationLayoutMetrics(v23, ScaleFactorForPart);
      v14 = (int *)(*(__int64 (__fastcall **)(struct ITileView *, __int64 *))(*(_QWORD *)a4 + 112LL))(a4, &v21);
      WinSqmSetDWORD(0LL, 8436LL, (unsigned int)(int)(float)((float)((float)*v14 * 10.0) / (float)v24));
      v16 = 0;
      v17 = 0;
      v18 = 0;
      (*(void (__fastcall **)(struct IGridLayout *, int *))(*(_QWORD *)v26 + 288LL))(v26, &v16);
      WinSqmSetDWORD(0LL, 8437LL, v17);
      *(_FILETIME *)((char *)this + 540) = SystemTimeAsFileTime;
    }
  }
}

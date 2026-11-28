/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BB100
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18000C358 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x18000DB54 (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA-AV01@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EA60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180046B08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006AD10 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006D78C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x1800BC028 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BC5E0 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800BDF48 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1801F6244 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r12
  __int64 v6; // r8
  int updated; // ebx
  void *v8; // rcx
  void *v9; // rcx
  int v11; // esi
  int i; // r8d
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  void *v19; // rcx
  bool v20; // zf
  _BYTE v21[16]; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-C0h]
  struct tagLVWORKAREAWITHDPI *v23; // [rsp+48h] [rbp-B8h] BYREF
  char v24; // [rsp+50h] [rbp-B0h]
  void *lpMem; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[336]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    0LL);
  LOBYTE(v6) = 2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    v6);
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v23 = 0LL;
  v24 = 1;
  updated = WorkAreasToLVWorkAreaWithDPI(a2, v3, &v23);
  if ( v24 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v23;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C7,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
LABEL_6:
    v9 = lpMem;
    lpMem = 0LL;
    if ( v9 )
      CZeroInitNew::operator delete(v9);
    return (unsigned int)updated;
  }
  v11 = 0;
  for ( i = 0; i < (int)v3; ++i )
  {
    v13 = *((_DWORD *)lpMem + 5 * (unsigned int)i + 4);
    if ( v11 > v13 )
      v13 = v11;
    v11 = v13;
  }
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(this - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v3) )
  {
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v21,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 136) >> 64)),
      1);
    v26[0] = 0LL;
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 776);
    v15 = **v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    updated = v15(v14, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, v26);
    if ( updated < 0 )
    {
      v16 = 733LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)updated);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
      BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21);
      goto LABEL_6;
    }
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26[0] + 1184LL))(v26[0], 0LL);
    if ( updated < 0 )
    {
      v16 = 735LL;
      goto LABEL_16;
    }
    updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26[0] + 1192LL))(v26[0], 3LL);
    if ( updated < 0 )
    {
      v16 = 736LL;
      goto LABEL_16;
    }
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v26[0] + 1152LL))(
                v26[0],
                (unsigned int)v3,
                lpMem);
    if ( updated < 0 )
    {
      v16 = 737LL;
      goto LABEL_16;
    }
    CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 136));
    *(_DWORD *)(this + 660) = v11;
    *(_BYTE *)(this + 664) = 1;
    updated = CListViewHost::ReloadImageServices((CListViewHost *)(this - 136));
    if ( (int)(updated + 0x80000000) >= 0 && updated != -2147024875 )
    {
      v16 = 757LL;
      goto LABEL_16;
    }
    updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(this - 136));
    if ( updated < 0 )
    {
      v16 = 762LL;
      goto LABEL_16;
    }
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
    v17 = IconLayoutEngine::UpdateWorkAreaGrid(
            (IconLayoutEngine *)(this + 80),
            a2,
            v3,
            (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
    updated = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FF,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v17);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
      goto LABEL_17;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      0LL);
    LOBYTE(v18) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      v18);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21);
  }
  v19 = lpMem;
  v20 = lpMem == 0LL;
  lpMem = 0LL;
  if ( !v20 )
    CZeroInitNew::operator delete(v19);
  return 0LL;
}

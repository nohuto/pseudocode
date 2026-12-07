/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  volatile signed __int32 *v27[42]; // [rsp+70h] [rbp-90h] BYREF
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
    {
      CZeroInitNew::operator delete(v8);
    }
  }
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      711LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
LABEL_6:
    v9 = lpMem;
    lpMem = 0LL;
    if ( v9 )
    {
      CZeroInitNew::operator delete(v9);
    }
    return (unsigned int)updated;
  }
  v11 = 0;
  for ( i = 0; i < (int)v3; ++i )
  {
    v13 = *((_DWORD *)lpMem + 5 * (unsigned int)i + 4);
    if ( v11 > v13 )
    {
      v13 = v11;
    }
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
        v16,
        (__int64)"shell\\shell32\\listviewhost.cpp",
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
        767LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v17);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v27);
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
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21);
  }
  v19 = lpMem;
  v20 = lpMem == 0LL;
  lpMem = 0LL;
  if ( !v20 )
  {
    CZeroInitNew::operator delete(v19);
  }
  return 0LL;
}

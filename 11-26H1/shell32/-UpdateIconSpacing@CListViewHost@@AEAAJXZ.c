/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BB100 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BE2F8 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF16C (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x1804896EC (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BBE0C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BC1A0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800BC410 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BC4E4 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?CalculateOptimalSpacingForPrimaryMonitor@@YAXPEBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PEAU2@@Z @ 0x1800BC538 (-CalculateOptimalSpacingForPrimaryMonitor@@YAXPEBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PEAU2@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801EA608 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1802120F0 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     ??$UpdateIconSpacing@AEBHAEBMAEAHAEAHAEAH@DesktopIconLayoutTelemetry@@SAXAEBHAEBMAEAH22@Z @ 0x1802419D8 (--$UpdateIconSpacing@AEBHAEBMAEAHAEAHAEAH@DesktopIconLayoutTelemetry@@SAXAEBHAEBMAEAH22@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r12d
  unsigned int v3; // r13d
  LONG v4; // r14d
  LONG cy; // edi
  HWND v6; // rcx
  __int64 v7; // rdx
  unsigned int updated; // ebx
  void *v10; // rbx
  AccessibilityHelpers *v11; // rcx
  const struct tagLOGFONTW *v12; // r8
  int v13; // r15d
  int SystemMetrics; // ebx
  int v15; // r15d
  HDC DC; // rax
  HDC v17; // rbx
  int DeviceCaps; // edi
  int v19; // edi
  int v20; // ebx
  CListViewHost *v21; // rcx
  bool v22; // bl
  void *v23; // rax
  LONG cx; // ebx
  int v25; // ecx
  void *v26; // rcx
  int OptimalSpacing; // eax
  void *v28; // rcx
  int nDenominator; // [rsp+30h] [rbp-A9h] BYREF
  struct tagSIZE v30; // [rsp+38h] [rbp-A1h]
  int nNumber; // [rsp+40h] [rbp-99h] BYREF
  struct tagSIZE v32; // [rsp+48h] [rbp-91h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-89h] BYREF
  void **v34; // [rsp+58h] [rbp-81h]
  struct tagLVWORKAREAWITHDPI *v35; // [rsp+60h] [rbp-79h] BYREF
  char v36; // [rsp+68h] [rbp-71h]
  void *lpMem[2]; // [rsp+70h] [rbp-69h] BYREF
  struct HWND__ pv[24]; // [rsp+80h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  if ( LogicalViewModeFromViewMode(*((enum FOLDERVIEWMODE *)this + 259)) != FLVM_ICONS )
    goto LABEL_35;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, 96);
  v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI;
  v4 = v3 + 6;
  v30.cx = v3 + 6;
  v30.cy = v3 + 6;
  if ( (*((_DWORD *)this + 258) & 0x20000) != 0 )
  {
    cy = v3 + 6;
    goto LABEL_21;
  }
  v6 = (HWND)*((_QWORD *)this + 109);
  if ( !v6 )
  {
    v7 = 4244LL;
LABEL_6:
    updated = -2147019873;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)updated);
    return updated;
  }
  v10 = (void *)SendMessageW(v6, 0x31u, 0LL, 0LL);
  if ( !v10 )
  {
    v7 = 4246LL;
    goto LABEL_6;
  }
  memset_0(pv, 0, 0x5CuLL);
  if ( !GetObjectW(v10, 92, pv) )
  {
    v7 = 4249LL;
    goto LABEL_6;
  }
  *(float *)&v32.cx = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v11) / 100.0;
  LODWORD(lpMem[0]) = AccessibilityHelpers::CalculateTextHeightFromFont(*((HWND *)this + 109), pv, v12);
  nNumber = GetSystemMetrics(38);
  v13 = 2 * LODWORD(lpMem[0]);
  SystemMetrics = GetSystemMetrics(12);
  if ( 2 * LODWORD(lpMem[0]) <= GetSystemMetrics(39) - SystemMetrics )
  {
    v15 = GetSystemMetrics(39);
    v13 = v15 - GetSystemMetrics(12);
  }
  LODWORD(v33) = v13;
  DC = GetDC(0LL);
  v17 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    nDenominator = GetDeviceCaps(v17, 90);
    ReleaseDC(0LL, v17);
  }
  else
  {
    DeviceCaps = 96;
    nDenominator = 96;
  }
  v19 = MulDiv(nNumber, 96, DeviceCaps);
  v20 = MulDiv(v13, 96, nDenominator);
  nNumber = v20;
  nDenominator = 0;
  SHComputeDPI(*((HWND *)this + 109), &nDenominator, 0LL);
  DesktopIconLayoutTelemetry::UpdateIconSpacing<int const &,float const &,int &,int &,int &>(
    (unsigned int)lpMem,
    (unsigned int)&v32,
    (unsigned int)&nDenominator,
    (unsigned int)&nNumber,
    (__int64)&v33);
  if ( v4 <= v19 )
    v4 = v19;
  v30.cx = v4;
  v3 += v20;
  cy = v3 + 6;
  v30.cy = v3 + 6;
LABEL_21:
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v33 = 0LL;
    lpMem[0] = 0LL;
    v34 = lpMem;
    v35 = 0LL;
    v36 = 1;
    v22 = (int)CListViewHost::GetWorkAreasWithDPI(v21, &v33, &v35) >= 0;
    if ( v36 )
    {
      v23 = *v34;
      *v34 = v35;
      if ( v23 )
        CZeroInitNew::operator delete(v23);
    }
    if ( v22 )
    {
      v32 = 0LL;
      if ( v33 == 1 )
      {
        CalculateOptimalSpacingForPrimaryMonitor((const struct tagLVWORKAREAWITHDPI *)lpMem[0], v30, &v32);
      }
      else
      {
        OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem[0], v33, v30, &v32);
        updated = OptimalSpacing;
        if ( OptimalSpacing < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10CB,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)OptimalSpacing);
          v28 = lpMem[0];
          lpMem[0] = 0LL;
          if ( v28 )
            CZeroInitNew::operator delete(v28);
          return updated;
        }
      }
      cx = v32.cx;
      v30 = v32;
      nDenominator = 0;
      SHComputeDPI(*((HWND *)this + 109), &nDenominator, 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 320LL))(
        *((_QWORD *)this + 114),
        (unsigned int)(nDenominator * cx / 96),
        (unsigned int)(nDenominator * v32.cy / 96),
        0LL,
        0LL);
      cy = v30.cy;
      v4 = v30.cx;
    }
    v25 = *((_DWORD *)this + 226);
    *((_QWORD *)this + 47) = *((_QWORD *)this + 46);
    *((_DWORD *)this + 92) = v4;
    *((_DWORD *)this + 93) = cy;
    *((_DWORD *)this + 96) = v25;
    *((_DWORD *)this + 97) = PhysicalIconSizeAdjustedForDPI;
    v26 = lpMem[0];
    lpMem[0] = 0LL;
    if ( v26 )
      CZeroInitNew::operator delete(v26);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 320LL))(
      *((_QWORD *)this + 114),
      (unsigned int)v4,
      v3 + 6,
      0LL,
      0LL);
  }
LABEL_35:
  updated = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( (updated & 0x80000000) != 0 )
  {
    v7 = 4318LL;
    goto LABEL_7;
  }
  return 0LL;
}

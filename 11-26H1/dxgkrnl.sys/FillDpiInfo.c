/*
 * XREFs of ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?FindPlateauIndexForScaleFactor@DpiInternal@@YAIIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?GetOptimalZoomPercentage@DpiInternal@@YA?AUtagSIZE@@IAEBU2@JPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?RoundToNearestScaleFactor@@YAKIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?SatisfyMinResolutionBarForScaleIdx@DpiInternal@@YAKHHUtagSIZE@@QEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall FillDpiInfo(
        const struct tagSIZE *a1,
        struct tagSIZE *this,
        struct tagSIZE *a3,
        DpiInternal *a4,
        DpiInternal *a5,
        unsigned int a6,
        unsigned int a7,
        struct _DPI_INFORMATION *a8)
{
  unsigned int v8; // ebp
  struct tagSIZE v12; // rax
  const struct tagSIZE *v13; // r8
  struct tagSIZE OptimalZoomPercentage; // rax
  const struct _DPI_SCALE_FACTOR_COLLECTION *v15; // r8
  unsigned __int32 v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rt2
  unsigned __int32 cx; // r15d
  const struct _DPI_SCALE_FACTOR_COLLECTION *v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int PlateauIndexForScaleFactor; // eax
  struct _DPI_SCALE_FACTOR_COLLECTION *v24; // [rsp+20h] [rbp-68h]

  v8 = (unsigned int)a4;
  *((struct tagSIZE *)a8 + 3) = *a1;
  *((struct tagSIZE *)a8 + 4) = *this;
  if ( a1->cx && a1->cy )
  {
    *((struct tagSIZE *)a8 + 5) = DpiInternal::CalcDpi((DpiInternal *)this, a1, a3);
  }
  v12 = DpiInternal::CalcDpiOverride((DpiInternal *)this, a1, a3);
  if ( !v12.cx || !v12.cy )
  {
    v12 = (struct tagSIZE)*((_QWORD *)a8 + 5);
  }
  v13 = (const struct tagSIZE *)*((unsigned int *)a8 + 9);
  *((struct tagSIZE *)a8 + 6) = v12;
  *((_DWORD *)a8 + 16) = v8;
  OptimalZoomPercentage = DpiInternal::GetOptimalZoomPercentage((DpiInternal *)v8, (_DWORD *)a8 + 10, v13, (__int64)a3);
  *((struct tagSIZE *)a8 + 7) = OptimalZoomPercentage;
  v16 = (OptimalZoomPercentage.cy + OptimalZoomPercentage.cx) >> 31;
  OptimalZoomPercentage.cx += OptimalZoomPercentage.cy;
  v17 = v16;
  v18 = __SPAIR64__(v16, OptimalZoomPercentage.cx) % 2;
  OptimalZoomPercentage.cx = __SPAIR64__(v16, OptimalZoomPercentage.cx) / 2;
  LODWORD(v17) = v18;
  cx = OptimalZoomPercentage.cx;
  if ( !a7 )
  {
    v20 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3;
    if ( a6 )
    {
      v21 = RoundToNearestScaleFactor(a6, (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3);
LABEL_20:
      v22 = v21;
      goto LABEL_21;
    }
LABEL_19:
    PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)cx, (__int64)v20, v15);
    LODWORD(v24) = 0;
    v21 = DpiInternal::SatisfyMinResolutionBarForScaleIdx(
            (DpiInternal *)PlateauIndexForScaleFactor,
            0,
            (__int64)*this,
            (struct tagSIZE)a3,
            v24);
    goto LABEL_20;
  }
  if ( (_DWORD)a5 )
  {
    if ( !a6 )
    {
      goto LABEL_15;
    }
  }
  else if ( a6 )
  {
    goto LABEL_17;
  }
  WdLogSingleEntry0(1LL, v17);
  WdLogGlobalForLineNumber = 903;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"((Win8StyleDpiOverride != 0) && (PreferredScaleFactor == 0)) || ((Win8StyleDpiOverride == 0) && (PreferredScaleFactor != 0))",
    903LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( !(_DWORD)a5 )
  {
    if ( !a6 )
    {
      v20 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3;
      goto LABEL_19;
    }
LABEL_17:
    v21 = RoundToNearestScaleFactor(a6, (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3);
    *((_DWORD *)a8 + 15) = a6;
    *((_DWORD *)a8 + 14) = a6;
    goto LABEL_20;
  }
LABEL_15:
  v22 = (100 * (int)a5 + 48) / 0x60u;
LABEL_21:
  *((_DWORD *)a8 + 3) = v22;
  LODWORD(v24) = a6 != 0;
  DpiInternal::FillOverridesAndAdjustedScaleFactor((DpiInternal *)(unsigned int)a5, a7, (int *)a3, a8, v24);
}

/*
 * XREFs of ?FillDpiInfo@Win81@@YAXAEBUtagSIZE@@0IIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?CalcDpi@Win81@@YAIII@Z
 *     ?FillOverridesAndAdjustedScaleFactor@Win81@@YAXIHPEAU_DPI_INFORMATION@@@Z
 *     ?SatisfyMinResolutionBarForScaleIdx@Win81@@YAKHUtagSIZE@@QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 */

void __fastcall Win81::FillDpiInfo(
        Win81 *this,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  int v8; // r15d
  int v10; // ebx
  int v11; // eax
  int v12; // r15d
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  Win81 *v16; // rcx
  __int64 v17; // rdx
  struct _DPI_INFORMATION *v18; // r9

  v8 = (int)a3;
  *(_QWORD *)(a6 + 24) = *(_QWORD *)this;
  *(struct tagSIZE *)(a6 + 32) = *a2;
  if ( *(_DWORD *)this && *((_DWORD *)this + 1) )
  {
    v10 = Win81::CalcDpi((Win81 *)(unsigned int)a2->cx, *(_DWORD *)this);
    *(_DWORD *)(a6 + 44) = Win81::CalcDpi((Win81 *)(unsigned int)a2->cy, *((_DWORD *)this + 1));
    *(_DWORD *)(a6 + 40) = v10;
  }
  *(_DWORD *)(a6 + 64) = v8;
  v11 = *(_DWORD *)(a6 + 40) * v8;
  v12 = *(_DWORD *)(a6 + 44) * v8;
  v13 = 100 * v11 / 0x6900u;
  *(_DWORD *)(a6 + 56) = v13;
  v14 = 100 * v12 / 0x6900u;
  *(_DWORD *)(a6 + 60) = v14;
  v15 = (int)(v14 + v13) / 2;
  v16 = 0LL;
  do
  {
    if ( v15 < dword_14010D178[(_QWORD)v16 + 6] )
    {
      break;
    }
    v16 = (Win81 *)(unsigned int)((_DWORD)v16 + 1);
  }
  while ( (unsigned int)v16 < 4 );
  *(_DWORD *)(a6 + 12) = Win81::SatisfyMinResolutionBarForScaleIdx(
                           v16,
                           (__int64)*a2,
                           (struct tagSIZE)0x14010D190LL,
                           (const struct Win81::DPI_SCALE_FACTOR_COLLECTION *const)0x38138139);
  Win81::FillOverridesAndAdjustedScaleFactor((Win81 *)a4, v17, a6, v18);
}

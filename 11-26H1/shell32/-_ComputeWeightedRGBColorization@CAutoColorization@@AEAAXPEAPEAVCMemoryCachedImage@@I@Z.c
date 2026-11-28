/*
 * XREFs of ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18023F948
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801ED9A8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CAutoColorization::_ComputeWeightedRGBColorization(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  __int64 v6; // rbx
  double v7; // xmm6_8
  double i; // xmm7_8
  volatile signed __int32 **v9; // rcx
  int ImageColorizationData; // eax
  CAutoColorImageData *v11; // rcx
  unsigned int j; // edx
  __int64 v13; // rax
  _QWORD *v14; // r8
  char *v15; // r9
  __int64 k; // rax
  unsigned int v17; // edx
  unsigned int m; // r8d
  double v19; // xmm4_8
  double v20; // xmm0_8
  double v21; // xmm1_8
  double v22; // xmm2_8
  unsigned __int8 v23; // dl
  CAutoColorImageData *v24; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v25[16]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(v25, 0, 0x60uLL);
  v6 = 0LL;
  v7 = 0.0;
  for ( i = 0.0; (unsigned int)v6 < a3; v6 = (unsigned int)(v6 + 1) )
  {
    v9 = (volatile signed __int32 **)a2[v6];
    v24 = 0LL;
    if ( v9 )
    {
      ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(v9, &v24);
      if ( ImageColorizationData >= 0 )
      {
        v11 = v24;
        for ( j = 0; j < 3; ++j )
        {
          v13 = 4LL * j;
          v14 = &v25[v13];
          v15 = (char *)v11 + v13 * 8;
          for ( k = 0LL; k != 4; ++k )
            *(double *)&v14[k] = *(double *)&v15[8 * k + 40] + *(double *)&v14[k];
        }
        v7 = v7 + *((double *)v11 + 3);
        i = i + (double)*((int *)v11 + 8);
        CAutoColorImageData::Release(v11, j);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1734,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageColorizationData);
      }
    }
  }
  v17 = 0;
  for ( m = 1; m < 3; ++m )
  {
    if ( *(double *)&v25[4 * m + 3] > *(double *)&v25[4 * v17 + 3] )
      v17 = m;
  }
  v19 = *(double *)&v25[4 * v17 + 3];
  if ( v19 > 0.0 )
  {
    v20 = DOUBLE_255_0;
    v21 = *(double *)&v25[4 * v17] / v19 * 255.0;
    if ( v21 > 255.0 )
      v21 = DOUBLE_255_0;
    v22 = *(double *)&v25[4 * v17 + 1] / v19 * 255.0;
    if ( v22 > 255.0 )
      v22 = DOUBLE_255_0;
    if ( *(double *)&v25[4 * v17 + 2] / v19 * 255.0 <= 255.0 )
      v20 = *(double *)&v25[4 * v17 + 2] / v19 * 255.0;
    v23 = CAutoColorization::s_uAlphaHigh;
    if ( i > 0.0 && CAutoColorization::s_uAlphaHigh >= CAutoColorization::s_uAlphaLow + (int)(v7 / i) )
      v23 = CAutoColorization::s_uAlphaLow + (int)(v7 / i);
    *(_DWORD *)this = (unsigned __int8)(int)v20 | (((unsigned __int8)(int)v22 | (((unsigned __int8)(int)v21 | (v23 << 8)) << 8)) << 8);
  }
}

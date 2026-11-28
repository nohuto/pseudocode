/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180197F60
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18013619C (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1801981E4 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801ED9A8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x180504038 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeMultiImageColorStartMenu(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  struct CMemoryCachedImage **v3; // r14
  unsigned int v4; // r12d
  unsigned int v5; // ebx
  signed int v6; // eax
  struct CPixelBucket **v7; // rsi
  unsigned int i; // edi
  _QWORD *v9; // rax
  struct CPixelBucket *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int k; // edi
  CPixelBucket *v14; // rcx
  int ImageColorizationData; // eax
  CAutoColorImageData *v16; // r14
  unsigned int v17; // r13d
  int v18; // r15d
  __int64 v19; // r14
  __int64 v20; // rdi
  unsigned int v21; // r12d
  bool v22; // al
  struct CPixelBucket *v23; // rcx
  __int64 v24; // rax
  double v25; // xmm1_8
  double v26; // xmm0_8
  unsigned int j; // ebp
  volatile signed __int32 **v28; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v30; // [rsp+28h] [rbp-60h]
  struct CMemoryCachedImage **v31; // [rsp+30h] [rbp-58h]
  CAutoColorization *v32; // [rsp+38h] [rbp-50h]
  _QWORD *v33; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v32 = this;
  v3 = a2;
  v31 = a2;
  v4 = a3;
  v30 = a3;
  hMem = 0LL;
  v5 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  if ( !is_mul_ok(v5, 8uLL) )
  {
    v6 = -2147024362;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1681,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    return;
  }
  v6 = CTLocalAllocPolicy::Alloc(
         (void *)(CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets),
         64,
         8LL * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
         &hMem);
  if ( v6 < 0 )
    goto LABEL_3;
  v7 = (struct CPixelBucket **)hMem;
  for ( i = 0; ; ++i )
  {
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1683,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_12;
    }
    if ( i >= v5 )
      break;
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v33 = v9;
    v10 = (struct CPixelBucket *)v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      *((_DWORD *)v9 + 6) = 0;
      *((_BYTE *)v9 + 28) = 1;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = i;
    v7[v11] = v10;
    v6 = v10 == 0LL ? 0x8007000E : 0;
  }
  v18 = 0;
  for ( j = 0; j < v4; ++j )
  {
    hMem = 0LL;
    v28 = (volatile signed __int32 **)v3[j];
    if ( v28 )
    {
      ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(v28, (struct CAutoColorImageData **)&hMem);
      if ( ImageColorizationData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x168F,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageColorizationData);
      }
      else
      {
        v16 = (CAutoColorImageData *)hMem;
        v17 = *((_DWORD *)hMem + 4);
        v18 += v17;
        if ( v5 )
        {
          v19 = *((_QWORD *)hMem + 1);
          v20 = 0LL;
          v21 = v5;
          do
          {
            if ( *((_BYTE *)v7[v20] + 28) )
            {
              v22 = CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)(v19 + 8 * v20), v17);
              v23 = v7[v20];
              if ( v22 )
              {
                v24 = *(_QWORD *)(v19 + 8 * v20);
                v25 = *((double *)v23 + 1);
                *(double *)v23 = *(double *)v23 + *(double *)v24;
                v26 = *((double *)v23 + 2);
                *((double *)v23 + 1) = v25 + *(double *)(v24 + 8);
                *((double *)v23 + 2) = v26 + *(double *)(v24 + 16);
                *((_DWORD *)v23 + 6) += *(_DWORD *)(v24 + 24);
              }
              else
              {
                *((_BYTE *)v23 + 28) = 0;
              }
            }
            ++v20;
            --v21;
          }
          while ( v21 );
          v16 = (CAutoColorImageData *)hMem;
          v4 = v30;
        }
        CAutoColorImageData::Release(v16);
        v3 = v31;
      }
    }
  }
  CAutoColorization::_ComputeColorAlgorithm(v32, v7, v5, v18);
LABEL_12:
  for ( k = 0; k < v5; ++k )
  {
    v14 = v7[k];
    if ( v14 )
      CPixelBucket::`scalar deleting destructor'(v14, v12);
  }
  LocalFree(v7);
}

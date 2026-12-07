/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPixelBucket@@QEAAPEAXI@Z
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z
 *     __security_check_cookie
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
  unsigned int k; // edi
  CPixelBucket *v13; // rcx
  int ImageColorizationData; // eax
  CAutoColorImageData *v15; // r14
  int v16; // r13d
  int v17; // r15d
  __int64 v18; // r14
  __int64 v19; // rdi
  unsigned int v20; // r12d
  bool v21; // al
  struct CPixelBucket *v22; // rcx
  __int64 v23; // rax
  double v24; // xmm1_8
  double v25; // xmm0_8
  unsigned int j; // ebp
  volatile signed __int32 **v27; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-60h]
  struct CMemoryCachedImage **v30; // [rsp+30h] [rbp-58h]
  CAutoColorization *v31; // [rsp+38h] [rbp-50h]
  _QWORD *v32; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v31 = this;
  v3 = a2;
  v30 = a2;
  v4 = a3;
  v29 = a3;
  hMem = 0LL;
  v5 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  if ( !is_mul_ok(v5, 8uLL) )
  {
    v6 = -2147024362;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5761LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    return;
  }
  v6 = CTLocalAllocPolicy::Alloc(
         (void *)(CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets),
         64,
         8LL * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
         &hMem);
  if ( v6 < 0 )
  {
    goto LABEL_3;
  }
  v7 = (struct CPixelBucket **)hMem;
  for ( i = 0; ; ++i )
  {
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5763LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_12;
    }
    if ( i >= v5 )
    {
      break;
    }
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v9;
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
  v17 = 0;
  for ( j = 0; j < v4; ++j )
  {
    hMem = 0LL;
    v27 = (volatile signed __int32 **)v3[j];
    if ( v27 )
    {
      ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(v27, (struct CAutoColorImageData **)&hMem);
      if ( ImageColorizationData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5775LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageColorizationData);
      }
      else
      {
        v15 = (CAutoColorImageData *)hMem;
        v16 = *((_DWORD *)hMem + 4);
        v17 += v16;
        if ( v5 )
        {
          v18 = *((_QWORD *)hMem + 1);
          v19 = 0LL;
          v20 = v5;
          do
          {
            if ( *((_BYTE *)v7[v19] + 28) )
            {
              v21 = CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)(v18 + 8 * v19), v16);
              v22 = v7[v19];
              if ( v21 )
              {
                v23 = *(_QWORD *)(v18 + 8 * v19);
                v24 = *((double *)v22 + 1);
                *(double *)v22 = *(double *)v22 + *(double *)v23;
                v25 = *((double *)v22 + 2);
                *((double *)v22 + 1) = v24 + *(double *)(v23 + 8);
                *((double *)v22 + 2) = v25 + *(double *)(v23 + 16);
                *((_DWORD *)v22 + 6) += *(_DWORD *)(v23 + 24);
              }
              else
              {
                *((_BYTE *)v22 + 28) = 0;
              }
            }
            ++v19;
            --v20;
          }
          while ( v20 );
          v15 = (CAutoColorImageData *)hMem;
          v4 = v29;
        }
        CAutoColorImageData::Release(v15);
        v3 = v30;
      }
    }
  }
  CAutoColorization::_ComputeColorAlgorithm(v31, v7, v5, v17);
LABEL_12:
  for ( k = 0; k < v5; ++k )
  {
    v13 = v7[k];
    if ( v13 )
    {
      CPixelBucket::`scalar deleting destructor'(v13);
    }
  }
  LocalFree(v7);
}

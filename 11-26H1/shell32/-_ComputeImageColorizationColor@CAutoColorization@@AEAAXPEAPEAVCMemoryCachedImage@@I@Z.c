/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EAD74 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18013619C (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18013633C (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180165B14 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180197F60 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801ED9A8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1801F3368 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18023F948 (-_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECPixelBucket@@QEAAPEAXI@Z @ 0x1804FF590 (--_ECPixelBucket@@QEAAPEAXI@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x180504038 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x18058FE20 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x18058FEDC (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        volatile signed __int32 ***a2,
        __int64 a3)
{
  unsigned int v3; // r15d
  volatile signed __int32 ***v4; // r13
  CAutoColorization *v5; // rdi
  int ImageColorizationData; // eax
  __int64 v7; // rdx
  char IsEnabled; // al
  CAutoColorImageData *v9; // r14
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // r15
  unsigned int v15; // r14d
  unsigned int v16; // edx
  double v17; // xmm6_8
  __int64 v18; // rdx
  DWORD SysColor; // eax
  int v20; // eax
  void *v21; // rsi
  _QWORD *v22; // rdx
  unsigned int v23; // r12d
  __int64 v24; // rax
  bool v25; // cf
  unsigned __int64 v26; // rax
  _QWORD *v27; // rax
  CPixelBucket *v28; // rsi
  double v29; // xmm7_8
  __int64 v30; // r14
  unsigned int v31; // edi
  volatile signed __int32 **v32; // rcx
  int v33; // eax
  CAutoColorImageData *v34; // rcx
  __int64 v35; // rax
  unsigned int v36; // edi
  __int64 v37; // r15
  __int64 v38; // r14
  __int64 v39; // rax
  struct CPixelBucket *v40; // r14
  unsigned int v41; // r15d
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // edx
  unsigned int SimilarContrastColor; // eax
  unsigned int v46; // edx
  unsigned int v47; // eax
  float v48; // [rsp+28h] [rbp-79h]
  float v49; // [rsp+30h] [rbp-71h]
  unsigned int v50; // [rsp+38h] [rbp-69h]
  int v51; // [rsp+3Ch] [rbp-65h]
  int v52; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v53; // [rsp+48h] [rbp-59h] BYREF
  CAutoColorImageData *v54; // [rsp+58h] [rbp-49h] BYREF
  CAutoColorization *v55; // [rsp+60h] [rbp-41h]
  double v56[3]; // [rsp+68h] [rbp-39h] BYREF
  int v57; // [rsp+80h] [rbp-21h]
  char v58; // [rsp+84h] [rbp-1Dh]
  LPVOID pv; // [rsp+88h] [rbp-19h] BYREF
  __int64 v60; // [rsp+90h] [rbp-11h]
  __int64 v61; // [rsp+98h] [rbp-9h]
  __int64 v62; // [rsp+A0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = a3;
  LODWORD(v53) = a3;
  v4 = a2;
  v5 = this;
  v55 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoColorization_Analysis_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  if ( v3 == 1 )
  {
    v53 = 0LL;
    if ( !*v4 )
      goto LABEL_65;
    ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*v4, &v53);
    if ( ImageColorizationData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x176C,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageColorizationData);
      goto LABEL_65;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                  &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                  v7);
    v9 = v53;
    if ( IsEnabled )
    {
      CAutoColorization::_ComputeWeightedRGBColorization(v5, (struct CMemoryCachedImage **)v4, 1u);
    }
    else
    {
      v10 = *((_QWORD *)v53 + 1);
      v11 = 0LL;
      v12 = CAutoColorization::s_uBuckets;
      v13 = v12 * v12 * v12;
      v14 = 0LL;
      if ( !v13 )
      {
LABEL_19:
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *((struct CPixelBucket ***)v9 + 1),
          v12 * v12 * v12,
          *((_DWORD *)v9 + 4));
        CAutoColorImageData::Release(v9);
        goto LABEL_65;
      }
      v15 = *((_DWORD *)v53 + 4);
      do
      {
        if ( CAutoColorization::s_IsBrighterBucket(
               *(struct CPixelBucket **)(v10 + 8 * v14),
               (struct CPixelBucket *)v11,
               v15) )
        {
          v11 = *(_QWORD *)(v10 + 8 * v14);
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < v13 );
      v9 = v53;
      if ( v11 )
      {
        *(_DWORD *)v5 = (unsigned __int8)(int)(*(double *)(v11 + 16) / (double)*(int *)(v11 + 24)) | ((((unsigned __int8)(int)(*(double *)v11 / (double)*(int *)(v11 + 24)) << 8) | (unsigned __int8)(int)(*(double *)(v11 + 8) / (double)*(int *)(v11 + 24))) << 8);
        v16 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v9 + 3) / (double)*((int *)v9 + 8));
        if ( CAutoColorization::s_uAlphaHigh < v16 )
          LOBYTE(v16) = CAutoColorization::s_uAlphaHigh;
        *((_BYTE *)v5 + 3) = v16;
      }
    }
    v12 = CAutoColorization::s_uBuckets;
    goto LABEL_19;
  }
  v17 = 0.0;
  if ( v3 )
  {
    CAutoColorization::_ComputeMultiImageColorStartMenu(v5, (struct CMemoryCachedImage **)v4, v3);
  }
  else
  {
    SysColor = GetSysColor(1);
    v58 = 1;
    v56[0] = (double)(unsigned __int8)SysColor + 0.0;
    v56[1] = (double)BYTE1(SysColor) + 0.0;
    v56[2] = (double)BYTE2(SysColor) + 0.0;
    v57 = 1;
    pv = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v20 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64 *)&pv,
            1uLL);
    v21 = pv;
    if ( v20 >= 0 )
    {
      ++v60;
      v22 = (char *)pv + 8 * v60 - 8;
      if ( v22 )
        *v22 = v56;
    }
    if ( v20 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets(v5, &pv);
      v21 = pv;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17A7,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v20);
    }
    if ( v21 )
      CoTaskMemFree(v21);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                          v18) )
  {
    CAutoColorization::_ComputeWeightedRGBColorization(v5, (struct CMemoryCachedImage **)v4, v3);
  }
  else
  {
    v23 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v24 = 32LL * v23;
    if ( !is_mul_ok(v23, 0x20uLL) )
      v24 = -1LL;
    v25 = __CFADD__(v24, 8LL);
    v26 = v24 + 8;
    if ( v25 )
      v26 = -1LL;
    v27 = operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
    pv = v27;
    if ( v27 )
    {
      *v27 = v23;
      v28 = (CPixelBucket *)(v27 + 1);
      `eh vector constructor iterator'(
        v27 + 1,
        0x20uLL,
        v23,
        (void (*)(void *))CPixelBucket::CPixelBucket,
        (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
      if ( v28 )
      {
        v29 = 0.0;
        v50 = 0;
        v30 = 0LL;
        v51 = 0;
        if ( v3 )
        {
          v31 = 0;
          do
          {
            v54 = 0LL;
            v32 = v4[v30];
            if ( v32 )
            {
              v33 = CMemoryCachedImage::GetImageColorizationData(v32, &v54);
              if ( v33 >= 0 )
              {
                v34 = v54;
                v31 += *((_DWORD *)v54 + 4);
                v50 = v31;
                v17 = v17 + (double)*((int *)v54 + 8);
                v29 = v29 + *((double *)v54 + 3);
                v35 = 0LL;
                v52 = 0;
                if ( v23 )
                {
                  v36 = *((_DWORD *)v54 + 4);
                  v37 = *((_QWORD *)v54 + 1);
                  do
                  {
                    pv = (LPVOID)(unsigned int)v35;
                    v38 = 32LL * (unsigned int)v35;
                    if ( *((_BYTE *)v28 + v38 + 28) )
                    {
                      if ( CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)(v37 + 8 * v35), v36) )
                      {
                        v39 = *(_QWORD *)(v37 + 8LL * (_QWORD)pv);
                        *(double *)((char *)v28 + v38) = *(double *)v39 + *(double *)((char *)v28 + v38);
                        *(double *)((char *)v28 + v38 + 8) = *(double *)(v39 + 8) + *(double *)((char *)v28 + v38 + 8);
                        *(double *)((char *)v28 + v38 + 16) = *(double *)(v39 + 16)
                                                            + *(double *)((char *)v28 + v38 + 16);
                        *(_DWORD *)((char *)v28 + v38 + 24) += *(_DWORD *)(v39 + 24);
                      }
                      else
                      {
                        *((_BYTE *)v28 + v38 + 28) = 0;
                      }
                      LODWORD(v35) = v52;
                    }
                    v35 = (unsigned int)(v35 + 1);
                    v52 = v35;
                  }
                  while ( (unsigned int)v35 < v23 );
                  v3 = (unsigned int)v53;
                  v34 = v54;
                  LODWORD(v30) = v51;
                  v31 = v50;
                }
                CAutoColorImageData::Release(v34);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x17C0,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v33);
              }
            }
            v30 = (unsigned int)(v30 + 1);
            v51 = v30;
          }
          while ( (unsigned int)v30 < v3 );
          v5 = v55;
        }
        v40 = 0LL;
        v41 = 0;
        if ( v23 )
        {
          do
          {
            if ( *((_BYTE *)v28 + 32 * v41 + 28)
              && CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v28 + 32 * v41), v40, v50) )
            {
              v40 = (CPixelBucket *)((char *)v28 + 32 * v41);
            }
            ++v41;
          }
          while ( v41 < v23 );
          v5 = v55;
          if ( v40 )
          {
            *(_DWORD *)v55 = (unsigned __int8)(int)(*((double *)v40 + 2) / (double)*((int *)v40 + 6)) | ((((unsigned __int8)(int)(*(double *)v40 / (double)*((int *)v40 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v40 + 1) / (double)*((int *)v40 + 6))) << 8);
            LODWORD(a2) = CAutoColorization::s_uAlphaLow + (int)(v29 / v17);
            if ( CAutoColorization::s_uAlphaHigh < (unsigned int)a2 )
              LODWORD(a2) = CAutoColorization::s_uAlphaHigh;
            *((_BYTE *)v5 + 3) = (_BYTE)a2;
          }
        }
        CPixelBucket::`vector deleting destructor'(v28, (unsigned int)a2);
      }
    }
  }
LABEL_65:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                          a2) )
  {
    if ( *(_DWORD *)v5 != *((_DWORD *)v5 + 1) )
    {
      v44 = (*(unsigned __int8 *)v5 << 16) | (*((unsigned __int8 *)v5 + 1) << 8);
      SimilarContrastColor = StartMenuColor::GetSimilarContrastColor(
                               (StartMenuColor *)(v44 | *((unsigned __int8 *)v5 + 2)),
                               v44,
                               v43,
                               1.4,
                               3.2,
                               v49);
      v47 = StartMenuColor::LimitBrightness((StartMenuColor *)SimilarContrastColor, v46, 0.44999999, 0.0, v48);
      *((_BYTE *)v5 + 2) = v47;
      v42 = (unsigned __int16)v47;
      LOWORD(v42) = BYTE1(v47);
      *((_BYTE *)v5 + 1) = BYTE1(v47);
      *(_BYTE *)v5 = BYTE2(v47);
    }
  }
  else
  {
    CAutoColorization::_ConstrainHSB(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v42,
      &Shell32_AutoColorization_Analysis_Stop,
      v43,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
}

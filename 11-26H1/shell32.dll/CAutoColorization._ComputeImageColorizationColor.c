/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ??_ECPixelBucket@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r15d
  CAutoColorization *v6; // rdi
  int ImageColorizationData; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 IsEnabled; // al
  CAutoColorImageData *v12; // r14
  __int64 v13; // r13
  __int64 v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // r15
  int v18; // r14d
  unsigned int v19; // edx
  double v20; // xmm6_8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  DWORD SysColor; // eax
  int v25; // eax
  void *Ptr; // rsi
  _QWORD *v27; // rdx
  unsigned int v28; // r12d
  __int64 v29; // rax
  bool v30; // cf
  SIZE_T v31; // rax
  char *v32; // rax
  CPixelBucket *v33; // rsi
  double v34; // xmm7_8
  __int64 v35; // r14
  unsigned int v36; // edi
  volatile signed __int32 **v37; // rcx
  int v38; // eax
  CAutoColorImageData *v39; // rcx
  __int64 v40; // rax
  int v41; // edi
  __int64 v42; // r15
  __int64 v43; // r14
  __int64 v44; // rax
  struct CPixelBucket *v45; // r14
  unsigned int v46; // r15d
  unsigned int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  COLORREF SimilarContrastColor; // eax
  int v52; // eax
  unsigned int v53; // [rsp+38h] [rbp-69h]
  int v54; // [rsp+3Ch] [rbp-65h]
  int v55; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v56; // [rsp+48h] [rbp-59h] BYREF
  CAutoColorImageData *v57; // [rsp+58h] [rbp-49h] BYREF
  CAutoColorization *v58; // [rsp+60h] [rbp-41h]
  double v59[3]; // [rsp+68h] [rbp-39h] BYREF
  int v60; // [rsp+80h] [rbp-21h]
  char v61; // [rsp+84h] [rbp-1Dh]
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+88h] [rbp-19h] BYREF
  __int64 v63; // [rsp+98h] [rbp-9h]
  __int64 v64; // [rsp+A0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v4 = a3;
  LODWORD(v56) = a3;
  v6 = this;
  v58 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoColorization_Analysis_Start, a3, 1u, &pv);
  }
  if ( v4 == 1 )
  {
    v56 = 0LL;
    if ( !*a2 )
    {
      goto LABEL_65;
    }
    ImageColorizationData = CMemoryCachedImage::GetImageColorizationData((volatile signed __int32 **)*a2, &v56);
    if ( ImageColorizationData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5996LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageColorizationData);
      goto LABEL_65;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                  v8,
                  v9,
                  v10);
    v12 = v56;
    if ( IsEnabled )
    {
      CAutoColorization::_ComputeWeightedRGBColorization(v6, a2, 1u);
    }
    else
    {
      v13 = *((_QWORD *)v56 + 1);
      v14 = 0LL;
      v15 = CAutoColorization::s_uBuckets;
      v16 = v15 * v15 * v15;
      v17 = 0LL;
      if ( !v16 )
      {
LABEL_19:
        CAutoColorization::_ComputeColorAlgorithm(
          v6,
          *((struct CPixelBucket ***)v12 + 1),
          v15 * v15 * v15,
          *((_DWORD *)v12 + 4));
        CAutoColorImageData::Release(v12);
        goto LABEL_65;
      }
      v18 = *((_DWORD *)v56 + 4);
      do
      {
        if ( CAutoColorization::s_IsBrighterBucket(
               *(struct CPixelBucket **)(v13 + 8 * v17),
               (struct CPixelBucket *)v14,
               v18) )
        {
          v14 = *(_QWORD *)(v13 + 8 * v17);
        }
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (unsigned int)v17 < v16 );
      v12 = v56;
      if ( v14 )
      {
        *(_DWORD *)v6 = (unsigned __int8)(int)(*(double *)(v14 + 16) / (double)*(int *)(v14 + 24)) | ((((unsigned __int8)(int)(*(double *)v14 / (double)*(int *)(v14 + 24)) << 8) | (unsigned __int8)(int)(*(double *)(v14 + 8) / (double)*(int *)(v14 + 24))) << 8);
        v19 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v12 + 3) / (double)*((int *)v12 + 8));
        if ( CAutoColorization::s_uAlphaHigh < v19 )
        {
          LOBYTE(v19) = CAutoColorization::s_uAlphaHigh;
        }
        *((_BYTE *)v6 + 3) = v19;
      }
    }
    v15 = CAutoColorization::s_uBuckets;
    goto LABEL_19;
  }
  v20 = 0.0;
  if ( v4 )
  {
    CAutoColorization::_ComputeMultiImageColorStartMenu(v6, a2, v4);
  }
  else
  {
    SysColor = GetSysColor(1);
    v61 = 1;
    v59[0] = (double)(unsigned __int8)SysColor + 0.0;
    v59[1] = (double)BYTE1(SysColor) + 0.0;
    v59[2] = (double)BYTE2(SysColor) + 0.0;
    v60 = 1;
    pv.Ptr = 0LL;
    *(_QWORD *)&pv.Size = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    v25 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL);
    Ptr = (void *)pv.Ptr;
    if ( v25 >= 0 )
    {
      ++*(_QWORD *)&pv.Size;
      v27 = (_QWORD *)(pv.Ptr - 8 + 8LL * *(_QWORD *)&pv.Size);
      if ( v27 )
      {
        *v27 = v59;
      }
    }
    if ( v25 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets((__int64)v6, &pv);
      Ptr = (void *)pv.Ptr;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6055LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v25);
    }
    if ( Ptr )
    {
      CoTaskMemFree(Ptr);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
         v21,
         v22,
         v23) )
  {
    CAutoColorization::_ComputeWeightedRGBColorization(v6, a2, v4);
  }
  else
  {
    v28 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v29 = 32LL * v28;
    if ( !is_mul_ok(v28, 0x20uLL) )
    {
      v29 = -1LL;
    }
    v30 = __CFADD__(v29, 8LL);
    v31 = v29 + 8;
    if ( v30 )
    {
      v31 = -1LL;
    }
    v32 = (char *)operator new[](v31, (const struct std::nothrow_t *)&std::nothrow);
    pv.Ptr = (ULONGLONG)v32;
    if ( v32 )
    {
      *(_QWORD *)v32 = v28;
      v33 = (CPixelBucket *)(v32 + 8);
      `eh vector constructor iterator'(v32 + 8, 32LL, v28, (void (__fastcall *)(char *))CPixelBucket::CPixelBucket);
      if ( v33 )
      {
        v34 = 0.0;
        v53 = 0;
        v35 = 0LL;
        v54 = 0;
        if ( v4 )
        {
          v36 = 0;
          do
          {
            v57 = 0LL;
            v37 = (volatile signed __int32 **)a2[v35];
            if ( v37 )
            {
              v38 = CMemoryCachedImage::GetImageColorizationData(v37, &v57);
              if ( v38 >= 0 )
              {
                v39 = v57;
                v36 += *((_DWORD *)v57 + 4);
                v53 = v36;
                v20 = v20 + (double)*((int *)v57 + 8);
                v34 = v34 + *((double *)v57 + 3);
                v40 = 0LL;
                v55 = 0;
                if ( v28 )
                {
                  v41 = *((_DWORD *)v57 + 4);
                  v42 = *((_QWORD *)v57 + 1);
                  do
                  {
                    pv.Ptr = (unsigned int)v40;
                    v43 = 32LL * (unsigned int)v40;
                    if ( *((_BYTE *)v33 + v43 + 28) )
                    {
                      if ( CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)(v42 + 8 * v40), v41) )
                      {
                        v44 = *(_QWORD *)(v42 + 8 * pv.Ptr);
                        *(double *)((char *)v33 + v43) = *(double *)v44 + *(double *)((char *)v33 + v43);
                        *(double *)((char *)v33 + v43 + 8) = *(double *)(v44 + 8) + *(double *)((char *)v33 + v43 + 8);
                        *(double *)((char *)v33 + v43 + 16) = *(double *)(v44 + 16)
                                                            + *(double *)((char *)v33 + v43 + 16);
                        *(_DWORD *)((char *)v33 + v43 + 24) += *(_DWORD *)(v44 + 24);
                      }
                      else
                      {
                        *((_BYTE *)v33 + v43 + 28) = 0;
                      }
                      LODWORD(v40) = v55;
                    }
                    v40 = (unsigned int)(v40 + 1);
                    v55 = v40;
                  }
                  while ( (unsigned int)v40 < v28 );
                  v4 = (unsigned int)v56;
                  v39 = v57;
                  LODWORD(v35) = v54;
                  v36 = v53;
                }
                CAutoColorImageData::Release(v39);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  6080LL,
                  (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v38);
              }
            }
            v35 = (unsigned int)(v35 + 1);
            v54 = v35;
          }
          while ( (unsigned int)v35 < v4 );
          v6 = v58;
        }
        v45 = 0LL;
        v46 = 0;
        if ( v28 )
        {
          do
          {
            if ( *((_BYTE *)v33 + 32 * v46 + 28)
              && CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v33 + 32 * v46), v45, v53) )
            {
              v45 = (CPixelBucket *)((char *)v33 + 32 * v46);
            }
            ++v46;
          }
          while ( v46 < v28 );
          v6 = v58;
          if ( v45 )
          {
            *(_DWORD *)v58 = (unsigned __int8)(int)(*((double *)v45 + 2) / (double)*((int *)v45 + 6)) | ((((unsigned __int8)(int)(*(double *)v45 / (double)*((int *)v45 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v45 + 1) / (double)*((int *)v45 + 6))) << 8);
            v47 = CAutoColorization::s_uAlphaLow + (int)(v34 / v20);
            if ( CAutoColorization::s_uAlphaHigh < v47 )
            {
              LOBYTE(v47) = CAutoColorization::s_uAlphaHigh;
            }
            *((_BYTE *)v6 + 3) = v47;
          }
        }
        CPixelBucket::`vector deleting destructor'(v33);
      }
    }
  }
LABEL_65:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    if ( *(_DWORD *)v6 != *((_DWORD *)v6 + 1) )
    {
      v50 = (*(unsigned __int8 *)v6 << 16) | (*((unsigned __int8 *)v6 + 1) << 8);
      SimilarContrastColor = StartMenuColor::GetSimilarContrastColor(
                               (StartMenuColor *)((unsigned int)v50 | *((unsigned __int8 *)v6 + 2)),
                               v50,
                               0.60000002,
                               1.4,
                               3.2);
      v52 = StartMenuColor::LimitBrightness((StartMenuColor *)SimilarContrastColor, 0.30000001, 0.44999999, 0.0);
      *((_BYTE *)v6 + 2) = v52;
      v48 = (unsigned __int16)v52;
      LOWORD(v48) = BYTE1(v52);
      *((_BYTE *)v6 + 1) = BYTE1(v52);
      *(_BYTE *)v6 = BYTE2(v52);
    }
  }
  else
  {
    CAutoColorization::_ConstrainHSB(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v48, &Shell32_AutoColorization_Analysis_Stop, v49, 1u, &pv);
  }
}

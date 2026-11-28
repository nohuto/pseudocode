/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B9520 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804B84E4 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B9214 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804B9FB0 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA630 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804BA81C (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804BBB44 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BC35C (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804BC54C (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  CAutoColorImageData *v3; // rbx
  CAutoColorization *v5; // r12
  struct CPixelBucket *v6; // r14
  CAutoColorImageData *v7; // rbx
  struct CPixelBucket **v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // ecx
  __int64 v11; // r15
  unsigned int v12; // edx
  unsigned int v13; // edx
  double v14; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // rax
  bool v19; // cf
  __int64 v20; // rax
  char *v21; // rax
  char *v22; // rsi
  unsigned int v23; // ecx
  double v24; // xmm7_8
  unsigned int v25; // edx
  CAutoColorImageData *v26; // r15
  unsigned int v27; // eax
  struct CPixelBucket **v28; // r12
  unsigned int v29; // r15d
  char *v30; // rbx
  __int64 v31; // rax
  struct CPixelBucket *v32; // rax
  char *v33; // r14
  unsigned int v34; // r15d
  _BYTE *v35; // r12
  unsigned int v36; // r8d
  CAutoColorImageData *v37; // [rsp+28h] [rbp-79h] BYREF
  CAutoColorization *v38; // [rsp+30h] [rbp-71h]
  unsigned int v39; // [rsp+38h] [rbp-69h]
  __int64 v40; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v41; // [rsp+48h] [rbp-59h] BYREF
  int v42; // [rsp+50h] [rbp-51h]
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v44; // [rsp+60h] [rbp-41h]
  __int64 v45; // [rsp+68h] [rbp-39h]
  __int64 v46; // [rsp+70h] [rbp-31h]
  double v47[3]; // [rsp+78h] [rbp-29h] BYREF
  int v48; // [rsp+90h] [rbp-11h]
  char v49; // [rsp+94h] [rbp-Dh]

  v3 = (CAutoColorImageData *)a3;
  v5 = this;
  v38 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoColorization_Analysis_Start);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v37) >= 0 )
    {
      v6 = 0LL;
      v7 = v37;
      v8 = (struct CPixelBucket **)*((_QWORD *)v37 + 1);
      v9 = *((_DWORD *)v37 + 4);
      v10 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
      if ( v10 )
      {
        v11 = v10;
        do
        {
          if ( CAutoColorization::s_IsBrighterBucket(*v8, v6, v9) )
            v6 = *v8;
          ++v8;
          --v11;
        }
        while ( v11 );
        if ( v6 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v6 + 2) / (double)*((int *)v6 + 6)) | ((((unsigned __int8)(int)(*(double *)v6 / (double)*((int *)v6 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v6 + 1) / (double)*((int *)v6 + 6))) << 8);
          v12 = (int)(*((double *)v7 + 3) / (double)*((int *)v7 + 8)) + CAutoColorization::s_uAlphaLow;
          if ( CAutoColorization::s_uAlphaHigh < v12 )
            LOBYTE(v12) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v12;
        }
      }
      if ( IsStartMenuEnabled() )
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *((struct CPixelBucket ***)v7 + 1),
          CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
          *((_DWORD *)v7 + 4));
      CAutoColorImageData::Release(v7, v13);
    }
  }
  else
  {
    v14 = 0.0;
    if ( IsStartMenuEnabled() && (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, (unsigned int)v3);
    }
    else if ( IsStartMenuEnabled() )
    {
      SysColor = GetSysColor(1);
      pv = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v49 = 1;
      v48 = 1;
      v42 = BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8);
      v47[0] = (double)BYTE2(v42) + 0.0;
      v47[1] = (double)BYTE1(SysColor) + 0.0;
      v47[2] = (double)BYTE2(SysColor) + 0.0;
      if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                  &pv,
                  1LL) >= 0 )
      {
        ++v44;
        v16 = (char *)pv + 8 * v44 - 8;
        if ( v16 )
          *v16 = v47;
        CAutoColorization::_ProcessColorBuckets(v5, &pv);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v17 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v18 = 32LL * v17;
    if ( !is_mul_ok(v17, 0x20uLL) )
      v18 = -1LL;
    v19 = __CFADD__(v18, 8LL);
    v20 = v18 + 8;
    if ( v19 )
      v20 = -1LL;
    v21 = (char *)operator new((DirectUI *)v20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v21 )
    {
      v22 = v21 + 8;
      *(_DWORD *)v21 = v17;
      `vector constructor iterator'(v21 + 8, 32LL, v17, (void (__fastcall *)(char *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v23 = 0;
      v24 = 0.0;
      v42 = 0;
      if ( (_DWORD)v3 )
      {
        v37 = v3;
        do
        {
          if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v41) >= 0 )
          {
            v26 = v41;
            v27 = *((_DWORD *)v41 + 4);
            v42 += v27;
            v28 = (struct CPixelBucket **)*((_QWORD *)v41 + 1);
            v39 = v27;
            v24 = v24 + *((double *)v41 + 3);
            v14 = v14 + (double)*((int *)v41 + 8);
            if ( v17 )
            {
              v29 = v39;
              v30 = v22 + 16;
              v31 = v17;
              v40 = v17;
              do
              {
                if ( v30[12] )
                {
                  if ( CAutoColorization::s_MeetsPixelThreshold(*v28, v29) )
                  {
                    v32 = *v28;
                    *((double *)v30 - 2) = *(double *)*v28 + *((double *)v30 - 2);
                    *((double *)v30 - 1) = *((double *)v32 + 1) + *((double *)v30 - 1);
                    *(double *)v30 = *((double *)v32 + 2) + *(double *)v30;
                    *((_DWORD *)v30 + 2) += *((_DWORD *)v32 + 6);
                  }
                  else
                  {
                    v30[12] = 0;
                  }
                  v31 = v40;
                }
                ++v28;
                v30 += 32;
                v40 = --v31;
              }
              while ( v31 );
              v26 = v41;
              v3 = v37;
            }
            CAutoColorImageData::Release(v26, v25);
          }
          ++a2;
          v3 = (CAutoColorImageData *)((char *)v3 - 1);
          v37 = v3;
        }
        while ( v3 );
        v5 = v38;
        v23 = v42;
      }
      v33 = 0LL;
      v34 = 0;
      if ( v17 )
      {
        v35 = v22 + 28;
        do
        {
          if ( *v35
            && CAutoColorization::s_IsBrighterBucket(
                 (struct CPixelBucket *)&v22[32 * v34],
                 (struct CPixelBucket *)v33,
                 v23) )
          {
            v33 = &v22[32 * v34];
          }
          v23 = v42;
          ++v34;
          v35 += 32;
        }
        while ( v34 < v17 );
        v5 = v38;
        if ( v33 )
        {
          *(_DWORD *)v38 = (unsigned __int8)(int)(*((double *)v33 + 2) / (double)*((int *)v33 + 6)) | ((((unsigned __int8)(int)(*(double *)v33 / (double)*((int *)v33 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v33 + 1) / (double)*((int *)v33 + 6))) << 8);
          v36 = CAutoColorization::s_uAlphaLow + (int)(v24 / v14);
          if ( CAutoColorization::s_uAlphaHigh < v36 )
            LOBYTE(v36) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v36;
        }
      }
      `vector destructor iterator'(
        v22,
        32LL,
        *((_DWORD *)v22 - 2),
        (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
      CZeroInitNew::operator delete(v22 - 8);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoColorization_Analysis_Stop);
}

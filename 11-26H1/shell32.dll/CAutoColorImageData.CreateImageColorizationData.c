/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPixelBucket@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // rsi
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r15d
  signed int v9; // r13d
  unsigned int v10; // r15d
  int v11; // eax
  int v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // r13d
  __int64 v15; // r9
  unsigned int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  unsigned __int8 v20; // r10
  unsigned __int8 v21; // cl
  bool v22; // cc
  __m128i v23; // xmm0
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int8 *v27; // rbx
  unsigned __int8 v28; // al
  unsigned int v29; // ecx
  unsigned int v30; // r12d
  float v31; // xmm5_4
  float v32; // xmm6_4
  float v33; // xmm7_4
  float v34; // xmm3_4
  float v35; // xmm2_4
  float v36; // xmm4_4
  __int64 v37; // rax
  __int64 v38; // rcx
  double v39; // xmm0_8
  __int64 (__fastcall *v40)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD); // rax
  int v41; // eax
  int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rdx
  unsigned int v46; // edi
  _QWORD *v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rdx
  __int64 v50; // rdx
  unsigned int v51; // edi
  unsigned __int8 IsEnabled; // al
  unsigned int i; // ebx
  CPixelBucket *v54; // rcx
  unsigned int v55; // [rsp+48h] [rbp-59h]
  int v56; // [rsp+48h] [rbp-59h]
  int v57; // [rsp+4Ch] [rbp-55h]
  unsigned int v58; // [rsp+50h] [rbp-51h]
  unsigned int v59; // [rsp+54h] [rbp-4Dh]
  HDC hdc; // [rsp+58h] [rbp-49h]
  HANDLE h; // [rsp+60h] [rbp-41h] BYREF
  __int128 pv; // [rsp+68h] [rbp-39h] BYREF
  __int128 v63; // [rsp+78h] [rbp-29h]
  unsigned int v64; // [rsp+88h] [rbp-19h] BYREF
  unsigned int v65; // [rsp+8Ch] [rbp-15h] BYREF
  _QWORD *v66; // [rsp+90h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v6 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v55 = CAutoColorization::s_uBuckets;
  *((_QWORD *)this + 1) = 0LL;
  v64 = 0;
  v9 = -2147467259;
  v65 = 0;
  v10 = v2 * v6;
  v59 = v10;
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 32LL))(
          a2,
          &v64,
          &v65);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6213LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    if ( !v4 || v4 > v64 )
    {
      v4 = v64;
    }
    if ( !v5 || v5 > v65 )
    {
      v5 = v65;
    }
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    v40 = *(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD))(*(_QWORD *)a2 + 40LL);
    h = 0LL;
    v41 = v40(a2, hdc, v4, v5, 1, &h, 0);
    v30 = 0;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6227LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v41);
LABEL_50:
      DeleteDC(hdc);
      if ( v9 >= 0 )
      {
        return (unsigned int)v9;
      }
      goto LABEL_72;
    }
    pv = 0LL;
    v63 = 0LL;
    if ( GetObjectW(h, 32, &pv) != 32 )
    {
LABEL_49:
      DeleteObject(h);
      goto LABEL_50;
    }
    *v3 = 0LL;
    v66 = 0LL;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v27 = (unsigned __int8 *)*((_QWORD *)&v63 + 1);
      v42 = CTLocalAllocPolicy::Alloc((void *)v10, 64, 8LL * v10, v3);
      if ( v42 >= 0 )
      {
        v58 = 0;
        v9 = 0;
        v46 = 0;
        if ( !v10 )
        {
          goto LABEL_61;
        }
        do
        {
          if ( v9 >= 0
            && (v47 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow), v66 = v47, (v49 = v47) != 0LL) )
          {
            *v47 = 0LL;
            v47[1] = 0LL;
            v47[2] = 0LL;
            *((_DWORD *)v47 + 6) = 0;
            *((_BYTE *)v47 + 28) = 1;
          }
          else
          {
            v49 = 0LL;
          }
          *((_QWORD *)*v3 + v46) = v49;
          v50 = *((_QWORD *)*v3 + v46++);
          v43 = v50 == 0 ? 0x80004005 : 0;
          v9 = v50 == 0 ? 0x80004005 : 0;
        }
        while ( v46 < v10 );
        v58 = v50 == 0 ? 0x80004005 : 0;
        if ( v50 )
        {
LABEL_61:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v51 = 1;
          LODWORD(v66) = 0xFF / v55 + 1;
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                        0xFF % v55,
                        v48,
                        v43);
          v25 = DWORD2(pv);
          v26 = DWORD1(pv);
          if ( IsEnabled )
          {
            v24 = 1LL;
            v51 = DWORD1(pv) * DWORD2(pv) / 0xFAu;
            if ( !v51 )
            {
              v51 = 1;
            }
          }
          else
          {
            v24 = 1LL;
          }
          v12 = 0;
          v57 = 0;
          if ( SDWORD2(pv) > 0 )
          {
            v13 = v55;
            v14 = (unsigned int)v66;
            do
            {
              v56 = 0;
              if ( (int)v26 > 0 )
              {
                do
                {
                  if ( v27[3] )
                  {
                    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                            1LL,
                            v25,
                            v26) )
                    {
                      v16 = v27[3];
                      v27[2] = 255 * (unsigned int)v27[2] / v16;
                      v27[1] = 255 * (unsigned int)v27[1] / v16;
                      *v27 = 255 * (unsigned int)*v27 / v16;
                    }
                    v17 = *v27;
                    v18 = v27[1];
                    LOBYTE(v15) = v27[2];
                    v19 = v27[1];
                    if ( (unsigned __int8)v18 <= (unsigned __int8)v17 )
                    {
                      v19 = *v27;
                    }
                    if ( (unsigned __int8)v15 <= v19 )
                    {
                      v20 = *v27;
                      if ( (unsigned __int8)v18 > (unsigned __int8)v17 )
                      {
                        v20 = v27[1];
                      }
                    }
                    else
                    {
                      v20 = v27[2];
                    }
                    v21 = v27[1];
                    if ( (unsigned __int8)v18 >= (unsigned __int8)v17 )
                    {
                      v21 = *v27;
                    }
                    if ( (unsigned __int8)v15 >= v21 )
                    {
                      v15 = *v27;
                      if ( (unsigned __int8)v18 < (unsigned __int8)v17 )
                      {
                        v15 = v27[1];
                      }
                    }
                    v22 = v20 - (unsigned int)(unsigned __int8)v15 <= CAutoColorization::s_uGrayThreshold;
                    *((double *)this + 3) = (double)(v20 - (unsigned __int8)v15) + *((double *)this + 3);
                    if ( !v22 )
                    {
                      v17 = v27[2];
                      v18 = *((_QWORD *)*v3 + *v27 / v14 + v13 * (v27[1] / v14 + v13 * (v27[2] / v14)));
                      *(double *)v18 = (double)v27[2] + *(double *)v18;
                      *(double *)(v18 + 8) = (double)v27[1] + *(double *)(v18 + 8);
                      v23 = _mm_cvtsi32_si128(*v27);
                      ++*(_DWORD *)(v18 + 24);
                      *(double *)(v18 + 16) = _mm_cvtepi32_pd(v23).m128d_f64[0] + *(double *)(v18 + 16);
                      ++*((_DWORD *)this + 4);
                    }
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                           v18,
                           v17,
                           v15) )
                    {
                      v24 = v30 % v51;
                      if ( !(v30 % v51) )
                      {
                        v31 = (float)v27[2] / 255.0;
                        v32 = (float)v27[1] / 255.0;
                        v33 = (float)*v27 / 255.0;
                        v34 = fmaxf(v32, v33);
                        if ( v31 > v34 )
                        {
                          v34 = (float)v27[2] / 255.0;
                        }
                        v35 = fmaxf(
                                (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(v34 - v32) & _xmm)
                                      + COERCE_FLOAT(COERCE_UNSIGNED_INT(v34 - v31) & _xmm))
                              + COERCE_FLOAT(COERCE_UNSIGNED_INT(v34 - v33) & _xmm),
                                0.0099999998);
                        v36 = (float)((float)((float)(v32 + v31) + v33) * v35) + (float)(v35 + v35);
                        if ( v31 == v34 )
                        {
                          v37 = 40LL;
                          v38 = 48LL;
                          v24 = 56LL;
                          v25 = 64LL;
                        }
                        else if ( v32 == v34 )
                        {
                          v37 = 72LL;
                          v38 = 80LL;
                          v24 = 88LL;
                          v25 = 96LL;
                        }
                        else
                        {
                          v37 = 104LL;
                          v38 = 112LL;
                          v24 = 120LL;
                          v25 = 128LL;
                        }
                        *(double *)((char *)this + v37) = (float)(v36 * v31) + *(double *)((char *)this + v37);
                        *(double *)((char *)this + v38) = (float)(v36 * v32) + *(double *)((char *)this + v38);
                        v39 = v36 + *(double *)((char *)this + v25);
                        *(double *)((char *)this + v24) = (float)(v36 * v33) + *(double *)((char *)this + v24);
                        *(double *)((char *)this + v25) = v39;
                      }
                    }
                  }
                  v27 += 4;
                  v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                          v24,
                          v25,
                          v26);
                  v26 = DWORD1(pv);
                  v29 = v30 + 1;
                  v24 = 1LL;
                  if ( !v28 )
                  {
                    v29 = v30;
                  }
                  v30 = v29;
                  ++v56;
                }
                while ( v56 < SDWORD1(pv) );
                v25 = DWORD2(pv);
                v12 = v57;
              }
              v57 = ++v12;
            }
            while ( v12 < (int)v25 );
            v10 = v59;
            v9 = v58;
          }
          goto LABEL_49;
        }
        v44 = 6246LL;
        goto LABEL_48;
      }
    }
    else
    {
      v42 = -2147024362;
    }
    v43 = (unsigned int)v42;
    v44 = 6236LL;
LABEL_48:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v44,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v43);
    goto LABEL_49;
  }
LABEL_72:
  if ( *v3 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v54 = (CPixelBucket *)*((_QWORD *)*v3 + i);
      if ( v54 )
      {
        CPixelBucket::`scalar deleting destructor'(v54);
      }
    }
    LocalFree(*v3);
    *v3 = 0LL;
  }
  return (unsigned int)v9;
}

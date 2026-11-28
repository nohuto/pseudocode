/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1800E9AE4
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1801981E4 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v12; // edx
  int v13; // eax
  unsigned int v14; // r15d
  unsigned int v15; // r13d
  unsigned int v16; // ecx
  unsigned __int8 v17; // r8
  __int64 v18; // rdx
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // al
  unsigned __int8 v21; // r10
  unsigned __int8 v22; // cl
  bool v23; // cc
  __m128i v24; // xmm0
  __int64 v25; // rdx
  unsigned __int8 *v26; // rbx
  char v27; // al
  int v28; // r9d
  unsigned int v29; // ecx
  unsigned int v30; // r12d
  int v31; // r8d
  float v32; // xmm5_4
  float v33; // xmm6_4
  float v34; // xmm7_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  double v41; // xmm0_8
  __int64 (__fastcall *v42)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD); // rax
  int v43; // eax
  int v44; // eax
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  unsigned int v48; // edi
  _QWORD *v49; // rax
  _QWORD *v50; // rdx
  __int64 v51; // rdx
  unsigned int v52; // edi
  char IsEnabled; // al
  unsigned int i; // ebx
  CPixelBucket *v55; // rcx
  unsigned int v56; // [rsp+48h] [rbp-59h]
  int v57; // [rsp+48h] [rbp-59h]
  int v58; // [rsp+4Ch] [rbp-55h]
  unsigned int v59; // [rsp+50h] [rbp-51h]
  unsigned int v60; // [rsp+54h] [rbp-4Dh]
  HDC hdc; // [rsp+58h] [rbp-49h]
  HANDLE h; // [rsp+60h] [rbp-41h] BYREF
  __int128 pv; // [rsp+68h] [rbp-39h] BYREF
  __int128 v64; // [rsp+78h] [rbp-29h]
  unsigned int v65; // [rsp+88h] [rbp-19h] BYREF
  unsigned int v66; // [rsp+8Ch] [rbp-15h] BYREF
  _QWORD *v67; // [rsp+90h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v6 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v56 = CAutoColorization::s_uBuckets;
  *((_QWORD *)this + 1) = 0LL;
  v65 = 0;
  v9 = -2147467259;
  v66 = 0;
  v10 = v2 * v6;
  v60 = v10;
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 32LL))(
          a2,
          &v65,
          &v66);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1845,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    if ( !v4 || v4 > v65 )
      v4 = v65;
    if ( !v5 || v5 > v66 )
      v5 = v66;
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    v42 = *(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD))(*(_QWORD *)a2 + 40LL);
    h = 0LL;
    v43 = v42(a2, hdc, v4, v5, 1, &h, 0);
    v30 = 0;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1853,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v43);
LABEL_50:
      DeleteDC(hdc);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      goto LABEL_72;
    }
    pv = 0LL;
    v64 = 0LL;
    if ( GetObjectW(h, 32, &pv) != 32 )
    {
LABEL_49:
      DeleteObject(h);
      goto LABEL_50;
    }
    *v3 = 0LL;
    v67 = 0LL;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v26 = (unsigned __int8 *)*((_QWORD *)&v64 + 1);
      v44 = CTLocalAllocPolicy::Alloc((void *)v10, 64, 8LL * v10, v3);
      if ( v44 >= 0 )
      {
        v59 = 0;
        v9 = 0;
        v48 = 0;
        if ( !v10 )
          goto LABEL_61;
        do
        {
          if ( v9 >= 0
            && (v49 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow), v67 = v49, (v50 = v49) != 0LL) )
          {
            *v49 = 0LL;
            v49[1] = 0LL;
            v49[2] = 0LL;
            *((_DWORD *)v49 + 6) = 0;
            *((_BYTE *)v49 + 28) = 1;
          }
          else
          {
            v50 = 0LL;
          }
          *((_QWORD *)*v3 + v48) = v50;
          v51 = *((_QWORD *)*v3 + v48++);
          v45 = v51 == 0 ? 0x80004005 : 0;
          v9 = v51 == 0 ? 0x80004005 : 0;
        }
        while ( v48 < v10 );
        v59 = v51 == 0 ? 0x80004005 : 0;
        if ( v51 )
        {
LABEL_61:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v52 = 1;
          LODWORD(v67) = 0xFF / v56 + 1;
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                        &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                        0xFF % v56);
          v31 = DWORD2(pv);
          v28 = DWORD1(pv);
          if ( IsEnabled )
          {
            v25 = 1LL;
            v52 = DWORD1(pv) * DWORD2(pv) / 0xFAu;
            if ( !v52 )
              v52 = 1;
          }
          else
          {
            v25 = 1LL;
          }
          v13 = 0;
          v58 = 0;
          if ( SDWORD2(pv) > 0 )
          {
            v14 = v56;
            v15 = (unsigned int)v67;
            do
            {
              v57 = 0;
              if ( v28 > 0 )
              {
                do
                {
                  if ( v26[3] )
                  {
                    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                                             &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                                             1LL) )
                    {
                      v16 = v26[3];
                      v26[2] = 255 * (unsigned int)v26[2] / v16;
                      v26[1] = 255 * (unsigned int)v26[1] / v16;
                      *v26 = 255 * (unsigned int)*v26 / v16;
                    }
                    v17 = *v26;
                    v18 = v26[1];
                    v19 = v26[2];
                    v20 = v26[1];
                    if ( (unsigned __int8)v18 <= *v26 )
                      v20 = *v26;
                    if ( v19 <= v20 )
                    {
                      v21 = *v26;
                      if ( (unsigned __int8)v18 > v17 )
                        v21 = v26[1];
                    }
                    else
                    {
                      v21 = v26[2];
                    }
                    v22 = v26[1];
                    if ( (unsigned __int8)v18 >= v17 )
                      v22 = *v26;
                    if ( v19 >= v22 )
                    {
                      v19 = *v26;
                      if ( (unsigned __int8)v18 < v17 )
                        v19 = v26[1];
                    }
                    v23 = v21 - (unsigned int)v19 <= CAutoColorization::s_uGrayThreshold;
                    *((double *)this + 3) = (double)(v21 - v19) + *((double *)this + 3);
                    if ( !v23 )
                    {
                      v18 = *((_QWORD *)*v3 + *v26 / v15 + v14 * (v26[1] / v15 + v14 * (v26[2] / v15)));
                      *(double *)v18 = (double)v26[2] + *(double *)v18;
                      *(double *)(v18 + 8) = (double)v26[1] + *(double *)(v18 + 8);
                      v24 = _mm_cvtsi32_si128(*v26);
                      ++*(_DWORD *)(v18 + 24);
                      *(double *)(v18 + 16) = _mm_cvtepi32_pd(v24).m128d_f64[0] + *(double *)(v18 + 16);
                      ++*((_DWORD *)this + 4);
                    }
                    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                                            &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                                            v18) )
                    {
                      v25 = v30 % v52;
                      if ( !(v30 % v52) )
                      {
                        v32 = (float)v26[2] / 255.0;
                        v33 = (float)v26[1] / 255.0;
                        v34 = (float)*v26 / 255.0;
                        v35 = fmaxf(v33, v34);
                        if ( v32 > v35 )
                          v35 = (float)v26[2] / 255.0;
                        v36 = fmaxf(
                                (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(v35 - v33) & _xmm)
                                      + COERCE_FLOAT(COERCE_UNSIGNED_INT(v35 - v32) & _xmm))
                              + COERCE_FLOAT(COERCE_UNSIGNED_INT(v35 - v34) & _xmm),
                                0.0099999998);
                        v37 = (float)((float)((float)(v33 + v32) + v34) * v36) + (float)(v36 + v36);
                        if ( v32 == v35 )
                        {
                          v38 = 40LL;
                          v39 = 48LL;
                          v25 = 56LL;
                          v40 = 64LL;
                        }
                        else if ( v33 == v35 )
                        {
                          v38 = 72LL;
                          v39 = 80LL;
                          v25 = 88LL;
                          v40 = 96LL;
                        }
                        else
                        {
                          v38 = 104LL;
                          v39 = 112LL;
                          v25 = 120LL;
                          v40 = 128LL;
                        }
                        *(double *)((char *)this + v38) = (float)(v37 * v32) + *(double *)((char *)this + v38);
                        *(double *)((char *)this + v39) = (float)(v37 * v33) + *(double *)((char *)this + v39);
                        v41 = v37 + *(double *)((char *)this + v40);
                        *(double *)((char *)this + v25) = (float)(v37 * v34) + *(double *)((char *)this + v25);
                        *(double *)((char *)this + v40) = v41;
                      }
                    }
                  }
                  v26 += 4;
                  v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
                          v25);
                  v28 = DWORD1(pv);
                  v29 = v30 + 1;
                  v25 = 1LL;
                  if ( !v27 )
                    v29 = v30;
                  v30 = v29;
                  ++v57;
                }
                while ( v57 < SDWORD1(pv) );
                v31 = DWORD2(pv);
                v13 = v58;
              }
              v58 = ++v13;
            }
            while ( v13 < v31 );
            v10 = v60;
            v9 = v59;
          }
          goto LABEL_49;
        }
        v46 = 6246LL;
        goto LABEL_48;
      }
    }
    else
    {
      v44 = -2147024362;
    }
    v45 = (unsigned int)v44;
    v46 = 6236LL;
LABEL_48:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v46,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v45);
    goto LABEL_49;
  }
LABEL_72:
  if ( *v3 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v55 = (CPixelBucket *)*((_QWORD *)*v3 + i);
      if ( v55 )
        CPixelBucket::`scalar deleting destructor'(v55, v12);
    }
    LocalFree(*v3);
    *v3 = 0LL;
  }
  return (unsigned int)v9;
}

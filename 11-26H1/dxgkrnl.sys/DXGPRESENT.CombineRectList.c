/*
 * XREFs of ?CombineRectList@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@QEAUHDC__@@PEBVDXGDEVICE@@II@Z
 * Callers:
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ClipRects@DXGPRESENT@@SAHPEAUtagRECT@@0PEBU2@1@Z
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?XformRect@DXGPRESENT@@SAXPEBUtagRECT@@0PEAU2@0II@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPRESENT::CombineRectList(
        DXGPRESENT *this,
        const struct _D3DKMT_PRESENT *a2,
        HDC a3,
        const struct DXGDEVICE *a4,
        unsigned int a5,
        unsigned int a6)
{
  struct tagRECT *v6; // r12
  LONG v7; // r15d
  unsigned __int64 v8; // xmm1_8
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // eax
  struct tagRECT *v12; // rcx
  __m128i v13; // xmm2
  unsigned __int64 v14; // xmm1_8
  unsigned int j; // edx
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned __int64 v20; // rdi
  unsigned int k; // r14d
  unsigned int v22; // ecx
  int *v23; // rsi
  int v24; // r11d
  int v25; // r10d
  int v26; // edi
  int v27; // r9d
  LONG left; // edx
  int v29; // r8d
  LONG v30; // esi
  LONG v31; // r14d
  unsigned int v32; // eax
  const struct tagRECT *v33; // rdi
  __int64 v34; // rcx
  LONG v35; // r8d
  LONG v36; // r9d
  LONG v37; // r10d
  LONG v38; // r11d
  __int64 v39; // rdx
  LONG v40; // eax
  LONG v41; // eax
  LONG v42; // eax
  LONG v43; // eax
  LONG right; // edi
  LONG top; // ecx
  LONG bottom; // eax
  __int64 v47; // r9
  unsigned int v48; // edx
  LONG v49; // r12d
  int v50; // ecx
  __int64 v51; // rax
  LONG *v52; // rcx
  LONG *v53; // rdx
  LONG *v54; // r8
  LONG *v55; // r10
  LONG v56; // r11d
  LONG v57; // eax
  LONG v58; // r9d
  LONG v59; // eax
  LONG v60; // r10d
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v61; // eax
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v66; // rcx
  int v67; // r8d
  __int64 v68; // kr00_8
  LONG v69; // ecx
  LONG v70; // eax
  LONG v71; // ecx
  LONG v72; // eax
  __int64 v73; // r9
  __int64 v74; // rax
  int v75; // edi
  __int64 v76; // rdx
  int v77; // eax
  SIZE_T v78; // rax
  PVOID v79; // rax
  __m128i v80; // xmm0
  int v81; // eax
  unsigned int v82; // edi
  const struct DXGDEVICE *v83; // r12
  __int64 v84; // rax
  __int64 v85; // rsi
  __int64 v86; // r8
  __int64 v87; // rsi
  struct tagRECT *v88; // rsi
  _DWORD *v89; // r8
  __int64 v90; // rdx
  __int64 v91; // rcx
  ADAPTER_DISPLAY *v92; // rcx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  __int64 i; // rcx
  char v95; // [rsp+50h] [rbp-99h]
  __int64 v96; // [rsp+58h] [rbp-91h] BYREF
  int v97; // [rsp+60h] [rbp-89h]
  LONG v98; // [rsp+64h] [rbp-85h]
  LONG v99; // [rsp+68h] [rbp-81h]
  LONG v100; // [rsp+6Ch] [rbp-7Dh]
  LONG v101; // [rsp+70h] [rbp-79h]
  __int128 v102; // [rsp+78h] [rbp-71h] BYREF
  struct tagRECT v103; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v104; // [rsp+98h] [rbp-51h]
  unsigned int v105; // [rsp+9Ch] [rbp-4Dh]
  LONG v106; // [rsp+A0h] [rbp-49h]
  int v107; // [rsp+A4h] [rbp-45h]
  LONG v108; // [rsp+A8h] [rbp-41h]
  LONG v109; // [rsp+ACh] [rbp-3Dh]
  LONG v110; // [rsp+B0h] [rbp-39h]
  unsigned int v111; // [rsp+B4h] [rbp-35h]
  HDC v112; // [rsp+B8h] [rbp-31h]
  struct tagRECT v113; // [rsp+C0h] [rbp-29h] BYREF
  const struct DXGDEVICE *v114; // [rsp+D0h] [rbp-19h]
  __int64 v115; // [rsp+D8h] [rbp-11h]
  __int64 v116; // [rsp+E0h] [rbp-9h]

  v6 = (struct tagRECT *)((char *)this + 128);
  v7 = 0;
  v8 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)this + 2), _mm_loadl_epi64((const __m128i *)((char *)this + 24))).m128i_u64[0];
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 17) = v8;
  *((_DWORD *)this + 32) = 0;
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  v114 = a4;
  v112 = a3;
  if ( (*(_BYTE *)&Value & 2) != 0 )
  {
    if ( (*(_BYTE *)&Value & 0x40) != 0
      && !DXGPRESENT::IntersectRect((struct tagRECT *)this + 8, &a2->DstRect, (const struct tagRECT *)this + 8) )
    {
      goto LABEL_65;
    }
    *((struct tagRECT *)this + 9) = *v6;
  }
  else
  {
    v12 = (struct tagRECT *)((char *)this + 144);
    *((_DWORD *)this + 38) = a5;
    *((_DWORD *)this + 39) = a6;
    v12->left = 0;
    *((_DWORD *)this + 37) = 0;
    if ( !(unsigned int)DXGPRESENT::ClipRects(
                          v12,
                          v6,
                          (const struct tagRECT *)((unsigned __int64)&a2->SrcRect & -(__int64)((*(_DWORD *)&a2->Flags.0 & 0x80u) != 0)),
                          (const struct tagRECT *)((unsigned __int64)&a2->DstRect & -(__int64)((a2->Flags.Value & 0x40) != 0))) )
    {
      goto LABEL_65;
    }
  }
  v13 = _mm_loadl_epi64((const __m128i *)((char *)this + 24));
  v14 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 136)), v13).m128i_u64[0];
  *(_QWORD *)&v6->left = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v6), v13).m128i_u64[0];
  *((_QWORD *)this + 17) = v14;
  if ( (a2->Flags.Value & 0x10000) != 0 && *((_WORD *)this + 214) > 1u )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      *((_DWORD *)this + i + 32) *= *((unsigned __int16 *)this + 214);
    }
  }
  if ( !*((_DWORD *)this + 29) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11289;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SubRectCnt", 11289LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11290;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pVisRgnData", 11290LL, 0LL, 0LL, 0LL, 0LL);
  }
  for ( j = 0; ; ++j )
  {
    v16 = 1;
    if ( *((_DWORD *)this + 17) )
    {
      v16 = *((_DWORD *)this + 17);
    }
    if ( j >= v16 )
    {
      break;
    }
    v17 = j;
    *((_DWORD *)this + v17 + 88) = 0;
  }
  v18 = *((_QWORD *)this + 2);
  v19 = *((unsigned int *)this + 29);
  v20 = v19 * *(unsigned int *)(v18 + 8);
  if ( v20 > 0xFFFFFFFF )
  {
    WdLogSingleEntry4(2LL, -1073741675LL, (__int64)this, v19, *(unsigned int *)(v18 + 8));
    v66 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 11306;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x from 0x%I64x due to multiplication overflow 0x%I64d x 0x%I64d",
      -1073741675LL,
      (__int64)this,
      *((unsigned int *)this + 29),
      *(unsigned int *)(v66 + 8),
      0LL);
    return 3221225621LL;
  }
  if ( !(_DWORD)v20 )
  {
LABEL_65:
    *((_DWORD *)this + 1) &= 0xFFFFFEF7;
    return 0LL;
  }
  for ( k = 0; ; ++k )
  {
    v22 = 1;
    if ( *((_DWORD *)this + 17) )
    {
      v22 = *((_DWORD *)this + 17);
    }
    if ( k >= v22 )
    {
      v23 = (int *)((char *)this + 144);
      v24 = *((_DWORD *)this + 37);
      v25 = *((_DWORD *)this + 39) - v24;
      v26 = *((_DWORD *)this + 33);
      v27 = *((_DWORD *)this + 35) - v26;
      left = v6->left;
      if ( v27 == v25 && (v29 = *v23, *((_DWORD *)this + 34) - left == *((_DWORD *)this + 38) - *v23) )
      {
        v105 = 0;
        v104 = 0;
        v107 = v26 - v24;
        v106 = left - v29;
        v95 = 0;
      }
      else
      {
        v67 = *((_DWORD *)this + 38) - *v23;
        v68 = (*((_DWORD *)this + 34) - left) << 16;
        v106 = 0;
        v105 = v68 / v67;
        v107 = 0;
        v95 = 1;
        v104 = (v27 << 16) / v25;
      }
      if ( (a2->Flags.Value & 0x10100) == 0x10100 )
      {
        v73 = 4024LL * a2->VidPnSourceId;
        v74 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v114 + 237) + 3232LL) + 128LL);
        v75 = *(_DWORD *)(v74 + v73 + 628);
        v31 = *(_DWORD *)(v74 + v73 + 632);
        v30 = *(_DWORD *)(v74 + v73 + 636);
        v7 = *(_DWORD *)(v74 + v73 + 640);
        v76 = *(_QWORD *)(*((_QWORD *)v114 + 5) + 88LL);
        v96 = 0LL;
        if ( (*(unsigned int (__fastcall **)(HDC, __int64 *))(v76 + 328))(v112, &v96) )
        {
          v75 -= v96;
          v31 -= HIDWORD(v96);
          v30 -= v96;
          v7 -= HIDWORD(v96);
        }
        v77 = *((unsigned __int16 *)this + 214);
        v97 = v75;
        v100 = v7;
        v98 = v30;
        v99 = v31;
        if ( (unsigned __int16)v77 <= 1u )
        {
LABEL_28:
          v32 = 0;
          LODWORD(v112) = 0;
          if ( *((_DWORD *)this + 29) )
          {
            v33 = (const struct tagRECT *)((char *)this + 144);
            while ( 1 )
            {
              v34 = *((_QWORD *)this + 15);
              v35 = v33->left;
              v36 = *((_DWORD *)this + 38);
              v37 = *((_DWORD *)this + 37);
              v38 = *((_DWORD *)this + 39);
              v39 = 2LL * v32;
              v103 = 0LL;
              v40 = *(_DWORD *)(v34 + 16LL * v32);
              if ( v40 > v35 )
              {
                v35 = v40;
              }
              v41 = *(_DWORD *)(v34 + 8 * v39 + 8);
              v103.left = v35;
              if ( v41 < v36 )
              {
                v36 = v41;
              }
              v42 = *(_DWORD *)(v34 + 8 * v39 + 4);
              v103.right = v36;
              if ( v42 > v37 )
              {
                v37 = v42;
              }
              v43 = *(_DWORD *)(v34 + 8 * v39 + 12);
              v103.top = v37;
              if ( v43 < v38 )
              {
                v38 = v43;
              }
              v103.bottom = v38;
              if ( v38 > v37 && v36 > v35 )
              {
                v113 = 0LL;
                if ( v95 )
                {
                  DXGPRESENT::XformRect(v6, v33, &v113, &v103, v105, v104);
                  bottom = v113.bottom;
                  right = v113.right;
                  top = v113.top;
                  v108 = v113.left;
                }
                else
                {
                  v108 = v35 + v106;
                  right = v36 + v106;
                  top = v37 + v107;
                  bottom = v38 + v107;
                }
                v47 = *((_QWORD *)this + 2);
                v48 = 0;
                v110 = bottom;
                v109 = top;
                v101 = right;
                v96 = v47;
                v111 = 0;
                if ( *(_DWORD *)(v47 + 8) )
                {
                  v49 = v97;
                  while ( 2 )
                  {
                    v50 = *((unsigned __int16 *)this + 214);
                    v51 = 16LL * v48;
                    v102 = 0LL;
                    v103 = 0LL;
                    if ( (unsigned __int16)v50 > 1u )
                    {
                      v80 = *(__m128i *)(v47 + v51 + 32);
                      v53 = (LONG *)&v102 + 2;
                      v54 = (LONG *)&v102 + 1;
                      v55 = (LONG *)&v102 + 3;
                      LODWORD(v102) = v50 * _mm_cvtsi128_si32(v80);
                      DWORD1(v102) = v50 * v80.m128i_i32[1];
                      DWORD2(v102) = v50 * v80.m128i_i32[2];
                      v81 = v50 * v80.m128i_i32[3];
                      v52 = (LONG *)&v102;
                      HIDWORD(v102) = v81;
                    }
                    else
                    {
                      v52 = (LONG *)(v51 + v47 + 32);
                      v53 = (LONG *)(v51 + v47 + 40);
                      v54 = (LONG *)(v51 + v47 + 36);
                      v55 = (LONG *)(v51 + v47 + 44);
                    }
                    v56 = v108;
                    if ( *v52 > v108 )
                    {
                      v56 = *v52;
                    }
                    v57 = *v53;
                    v103.left = v56;
                    if ( v57 < v101 )
                    {
                      right = v57;
                    }
                    v103.right = right;
                    if ( v56 >= right )
                    {
                      goto LABEL_61;
                    }
                    v58 = v109;
                    if ( *v54 > v109 )
                    {
                      v58 = *v54;
                    }
                    v59 = *v55;
                    v103.top = v58;
                    v60 = v110;
                    if ( v59 < v110 )
                    {
                      v60 = v59;
                    }
                    v103.bottom = v60;
                    if ( v58 < v60 )
                    {
                      v61 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
                      if ( (*(_DWORD *)&v61 & 0x10000) != 0 )
                      {
                        v62 = *((_QWORD *)this + 28);
                        v63 = 2LL * *((unsigned int *)this + 88);
                        if ( (*(_WORD *)&v61 & 0x100) == 0 )
                        {
                          *(struct tagRECT *)(v62 + 16LL * *((unsigned int *)this + 88)) = v103;
                          goto LABEL_59;
                        }
                        v69 = v49;
                        v70 = v30;
                        if ( v56 > v49 )
                        {
                          v69 = v56;
                        }
                        *(_DWORD *)(v62 + 16LL * *((unsigned int *)this + 88)) = v69;
                        if ( right < v30 )
                        {
                          v70 = right;
                        }
                        *(_DWORD *)(v62 + 8 * v63 + 8) = v70;
                        if ( v69 < v70 )
                        {
                          v71 = v31;
                          v72 = v7;
                          if ( v58 > v31 )
                          {
                            v71 = v58;
                          }
                          *(_DWORD *)(v62 + 8 * v63 + 4) = v71;
                          if ( v60 < v7 )
                          {
                            v72 = v60;
                          }
                          *(_DWORD *)(v62 + 8 * v63 + 12) = v72;
                          if ( v71 < v72 )
                          {
LABEL_59:
                            ++*((_DWORD *)this + 88);
                            *((_DWORD *)this + 1) &= ~2u;
                          }
                        }
                      }
                      else
                      {
                        v82 = 0;
                        if ( *((_DWORD *)this + 17) )
                        {
                          v83 = v114;
                          do
                          {
                            v84 = *((_QWORD *)v83 + 237);
                            if ( !v84 || !*(_QWORD *)(v84 + 3232) )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 11448;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"(pDevice->GetDisplayAdapter(VidPnSourceId) != NULL) && pDevice->GetDisplayAdapter(VidPnS"
                                 "ourceId)->IsDisplayAdapter()",
                                11448LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            *(_QWORD *)&v113.left = *(_QWORD *)(*((_QWORD *)v83 + 237) + 3232LL);
                            v85 = *(_QWORD *)&v113.left;
                            if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)&v113.left) )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 11451;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDisplayCore->IsCoreResourceSharedOwner()",
                                11451LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            v86 = *(_QWORD *)(v85 + 128) + 628LL;
                            v116 = *(_QWORD *)(v85 + 128);
                            v87 = *((unsigned int *)this + v82 + 88);
                            v115 = 4024LL * v82;
                            v88 = (struct tagRECT *)(*((_QWORD *)this + v82 + 28) + 16 * v87);
                            if ( DXGPRESENT::IntersectRect(v88, &v103, (const struct tagRECT *)(v115 + v86))
                              && ((a2->Flags.Value & 0x100) == 0 || v82 == a2->VidPnSourceId) )
                            {
                              v90 = v116;
                              v91 = v115;
                              v88->top -= *(_DWORD *)(v115 + v116 + 632);
                              v88->bottom -= *(_DWORD *)(v91 + v90 + 632);
                              v88->left -= *v89;
                              v92 = *(ADAPTER_DISPLAY **)&v113.left;
                              v88->right -= *v89;
                              CddInterface = ADAPTER_DISPLAY::GetCddInterface(v92, v82);
                              if ( CddInterface )
                              {
                                (*((void (__fastcall **)(_QWORD, struct tagRECT *))CddInterface + 1))(
                                  *(_QWORD *)CddInterface,
                                  v88);
                              }
                              ++*((_DWORD *)this + v82 + 88);
                              *((_DWORD *)this + 1) &= ~2u;
                            }
                            ++v82;
                          }
                          while ( v82 < *((_DWORD *)this + 17) );
                          v31 = v99;
                          v7 = v100;
                          v49 = v97;
                        }
                      }
                    }
                    v47 = v96;
LABEL_61:
                    v64 = *((_QWORD *)this + 2);
                    v48 = v111 + 1;
                    v30 = v98;
                    right = v101;
                    v111 = v48;
                    if ( v48 >= *(_DWORD *)(v64 + 8) )
                    {
                      v6 = (struct tagRECT *)((char *)this + 128);
                      break;
                    }
                    continue;
                  }
                }
                v33 = (const struct tagRECT *)((char *)this + 144);
              }
              v30 = v98;
              v32 = (_DWORD)v112 + 1;
              LODWORD(v112) = v32;
              if ( v32 >= *((_DWORD *)this + 29) )
              {
                goto LABEL_65;
              }
            }
          }
          goto LABEL_65;
        }
        v30 *= v77;
        v31 *= v77;
        v7 *= v77;
        v97 = v77 * v75;
        v98 = v30;
      }
      else
      {
        v97 = 0;
        v30 = 0;
        v98 = 0;
        v31 = 0;
      }
      v99 = v31;
      v100 = v7;
      goto LABEL_28;
    }
    if ( *((_DWORD *)this + k + 40) >= (unsigned int)v20 )
    {
      continue;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + k + 28));
    v78 = 16LL * (unsigned int)v20;
    if ( !is_mul_ok((unsigned int)v20, 0x10uLL) )
    {
      v78 = -1LL;
    }
    v79 = operator new[](v78, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + k + 28) = v79;
    if ( !v79 )
    {
      break;
    }
    *((_DWORD *)this + k + 40) = v20;
    v7 = 0;
  }
  *((_DWORD *)this + k + 40) = 0;
  WdLogSingleEntry2(6LL, (__int64)this, (unsigned int)v20);
  WdLogGlobalForLineNumber = 10539;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"0x%I64x fails to allocate array of 0x%I64d RECTs",
    (__int64)this,
    (unsigned int)v20,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}

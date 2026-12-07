/*
 * XREFs of ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 CVisualTreeIterator::WalkSubtree<COcclusionContext>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        COcclusionContext *a4,
        ...)
{
  COcclusionContext *v4; // rbp
  __int64 *Value; // rbx
  __int64 *v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  void *v13; // r8
  __int64 v14; // r14
  __int64 *v15; // r13
  DWORD v16; // esi
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rsi
  char v20; // al
  int **v21; // rdx
  _QWORD *v22; // rax
  unsigned int **v23; // rcx
  signed __int32 v24; // eax
  __int64 *v25; // rax
  bool v26; // zf
  char v27; // cl
  int v28; // r8d
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  __m128i v32; // xmm1
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // r8
  __int64 v37; // rbp
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  __int64 v41; // rbp
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // eax
  unsigned int v45; // ebp
  __int64 v46; // r15
  __int64 v47; // r11
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int *v54; // r9
  __int64 v55; // r8
  _BYTE *v56; // rax
  __int64 v57; // rcx
  _QWORD **v58; // r9
  _QWORD *v59; // r9
  _QWORD *i; // r8
  unsigned int *v61; // rdx
  unsigned int v62; // r9d
  HANDLE ProcessHeap; // rax
  CTreeData *v64; // rcx
  void ***v65; // rcx
  void **v66; // rax
  unsigned __int64 v67; // r11
  __int64 v68; // rax
  unsigned __int64 v69; // rbx
  __int64 v70; // r8
  _BYTE *v71; // rax
  __int64 v72; // rcx
  void ****v73; // rcx
  __int64 v74; // r9
  DWORD v75; // r14d
  __int64 *v76; // rbx
  int v77; // eax
  __int64 v79; // rdx
  unsigned int v80; // esi
  unsigned int v81; // r15d
  HANDLE v82; // rax
  void *v83; // rax
  void *v84; // r14
  CThreadContext *v85; // rax
  CThreadContext *v86; // rax
  CThreadContext *v87; // rax
  CThreadContext *v88; // rax
  HANDLE v89; // rax
  LPVOID v90; // rdi
  DWORD v91; // ebx
  __int64 v92; // rdx
  __int64 v93; // rsi
  int v94; // r11d
  int v95; // r10d
  __int64 v96; // r8
  __int64 v97; // rax
  unsigned __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rax
  unsigned __int64 v102; // r8
  int v103; // eax
  unsigned __int64 v104; // r9
  __int64 v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // rcx
  unsigned __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  void *v112; // rbx
  HANDLE v113; // rax
  __int128 v114; // [rsp+30h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v117; // [rsp+A8h] [rbp+10h]
  __int64 v119; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v119 = va_arg(va1, _QWORD);
  v117 = a2;
  *(_DWORD *)(a1 + 64) = 2;
  v4 = a4;
  if ( !a3 )
  {
    goto LABEL_9;
  }
  Value = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v87 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v87 || (v88 = CThreadContext::CThreadContext(v87), (Value = (__int64 *)v88) == 0LL) )
    {
      v91 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      v92 = 76LL;
LABEL_174:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v92,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v91);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v91, 0x3Eu, 0LL);
      v16 = v91;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v91, 0xD6u, 0LL);
      return v16;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v88);
  }
  v8 = Value + 4;
  v9 = detail::pointer_buffer_impl<CVisual *,0>::last(Value + 4);
  if ( (Value[4] & 3) == 0 )
  {
    goto LABEL_159;
  }
  if ( (Value[4] & 3) == 1 )
  {
    v10 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
    goto LABEL_154;
  }
  if ( (Value[4] & 3) != 2 )
  {
    if ( (Value[4] & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_159:
    v10 = Value + 4;
    goto LABEL_154;
  }
  v10 = 0LL;
LABEL_154:
  while ( v10 != (_QWORD *)v9 && *v10 != a3 )
  {
    ++v10;
  }
  if ( v10 != (_QWORD *)detail::pointer_buffer_impl<CVisual *,0>::last(v8) )
  {
    v91 = -2147467260;
    v92 = 82LL;
    goto LABEL_174;
  }
  v11 = detail::pointer_buffer_impl<CVisual *,0>::last(v8);
  v12 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v8);
  *(_QWORD *)detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::reserve_region(
               v8,
               (__int64)(v11 - v12) >> 3,
               v13) = a3;
  detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v8);
  a2 = v117;
LABEL_9:
  v14 = a1;
  v15 = (__int64 *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  v16 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v17 = a2;
  *(_DWORD *)(a1 + 24) = 0;
  v18 = 64LL;
  *v15 = a2;
  while ( 1 )
  {
    if ( (*(_BYTE *)(v17 + 102) & 0x20) == 0 && v17 != a2 )
    {
      goto LABEL_18;
    }
    v19 = *(_QWORD *)(v14 + 56);
    LOBYTE(v119) = 0;
    if ( !v19 )
    {
      goto LABEL_15;
    }
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 192LL))(v19);
    v21 = (int **)(v17 + 224);
    if ( !v20 )
    {
      v54 = *v21;
      if ( **v21 >= 0 )
      {
        v23 = (unsigned int **)(v17 + 224);
        goto LABEL_68;
      }
      v55 = (unsigned int)v54[1];
      v56 = v54 + 2;
      v57 = 0LL;
      if ( (_DWORD)v55 )
      {
        while ( *v56 != 1 )
        {
          v57 = (unsigned int)(v57 + 1);
          ++v56;
          if ( (unsigned int)v57 >= (unsigned int)v55 )
          {
            goto LABEL_108;
          }
        }
      }
      else
      {
LABEL_108:
        if ( (unsigned int)v57 >= (unsigned int)v55 )
        {
          v58 = 0LL;
LABEL_65:
          v59 = *v58;
          v23 = (unsigned int **)(v17 + 224);
          if ( v59 )
          {
            for ( i = (_QWORD *)*v59; ; i = (_QWORD *)*i )
            {
              v23 = (unsigned int **)(v17 + 224);
              if ( i == v59 )
              {
                break;
              }
              v22 = i - 44;
              if ( i[4] == v19 )
              {
                goto LABEL_14;
              }
            }
          }
LABEL_68:
          v61 = *v23;
          v62 = **v23;
          if ( (v62 & 0x10000000) == 0 )
          {
            goto LABEL_69;
          }
          v70 = v61[1];
          v71 = v61 + 2;
          v72 = 0LL;
          if ( (_DWORD)v70 )
          {
            while ( *v71 != 4 )
            {
              v72 = (unsigned int)(v72 + 1);
              ++v71;
              if ( (unsigned int)v72 >= (unsigned int)v70 )
              {
                goto LABEL_132;
              }
            }
          }
          else
          {
LABEL_132:
            if ( (unsigned int)v72 >= (unsigned int)v70 )
            {
              v73 = 0LL;
LABEL_115:
              v65 = *v73;
              if ( v65 )
              {
                *v61 = v62 & 0xEFFFFFFF;
                v74 = 0LL;
                if ( (_DWORD)v70 )
                {
                  while ( *((_BYTE *)v61 + v74 + 8) != 4 )
                  {
                    v74 = (unsigned int)(v74 + 1);
                    if ( (unsigned int)v74 >= (unsigned int)v70 )
                    {
                      goto LABEL_119;
                    }
                  }
                  *((_BYTE *)v61 + v74 + 8) = 0;
                }
LABEL_119:
                v66 = *v65;
                goto LABEL_120;
              }
LABEL_69:
              ProcessHeap = GetProcessHeap();
              v64 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
              if ( !v64 )
              {
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              CTreeData::CTreeData(v64);
              v66 = &CVisualTreeData::`vftable';
              *v65 = &CVisualTreeData::`vftable';
              v65[48] = 0LL;
LABEL_120:
              ((void (__fastcall *)(void ***, __int64, __int64))v66[1])(v65, v19, v17);
              goto LABEL_15;
            }
          }
          v73 = (void ****)((char *)&v61[2 * v72] + ((v70 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
          goto LABEL_115;
        }
      }
      v58 = (_QWORD **)((char *)&v54[2 * v57] + ((v55 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
      goto LABEL_65;
    }
    v22 = (_QWORD *)(v17 + 320);
LABEL_14:
    v23 = (unsigned int **)(v17 + 224);
    if ( !v22 )
    {
      goto LABEL_68;
    }
LABEL_15:
    v24 = COcclusionContext::PreSubgraph(v4, *(const struct CVisualTree **)(v14 + 56), (bool *)va);
    v16 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !(_BYTE)v119 )
    {
      goto LABEL_17;
    }
    v33 = *v15;
    v34 = *(_QWORD *)(*v15 + 80);
    v35 = v34 & 3;
    if ( (v34 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v15 + 80) & 3) == 1LL )
      {
        v36 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_36:
        v37 = *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_37:
        v40 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_38;
      }
      if ( (*(_DWORD *)(*v15 + 80) & 3) == 2LL )
      {
        v36 = 0LL;
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(*v15 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v36 = v33 + 80;
    if ( (v34 & 3) == 0 )
    {
      v37 = 1LL;
      goto LABEL_76;
    }
    if ( v35 == 1 )
    {
      goto LABEL_36;
    }
    if ( (unsigned __int64)(v35 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_32:
    v37 = 0LL;
    v38 = v35 - 1;
    if ( !v38 )
    {
      goto LABEL_37;
    }
    v39 = v38 - 1;
    if ( !v39 )
    {
      v40 = 0LL;
      goto LABEL_38;
    }
    if ( v39 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_76:
    v40 = v33 + 80;
LABEL_38:
    v41 = (__int64)(v36 + 8 * v37 - v40) >> 3;
    if ( !(_DWORD)v41 )
    {
      v16 = 1;
LABEL_17:
      a2 = v117;
LABEL_18:
      v25 = (__int64 *)(v14 + 16);
      while ( 2 )
      {
        v26 = (*(_BYTE *)(v17 + 102) & 0x20) == 0;
        v27 = 1;
        LOBYTE(v119) = 1;
        if ( !v26 || v17 == a2 )
        {
          v16 = COcclusionContext::PostSubgraph(a4, *(const struct CVisualTree **)(v14 + 56), (bool *)va);
          v25 = (__int64 *)(v14 + 16);
          if ( (v16 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x11Eu, 0LL);
            goto LABEL_122;
          }
          v27 = v119;
        }
        if ( !v27 )
        {
LABEL_23:
          if ( !*(_DWORD *)(v14 + 4) )
          {
            goto LABEL_123;
          }
          v28 = *(_DWORD *)(v14 + 40);
          v29 = 0LL;
          v30 = 0;
          if ( v28 )
          {
            v31 = (unsigned int)(v28 - 1);
            *(_DWORD *)(v14 + 40) = v31;
            v32 = *(__m128i *)(*(_QWORD *)(v14 + 32) + 16 * v31);
            v25 = (__int64 *)(v14 + 16);
            v29 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 16 * v31);
            v30 = _mm_cvtsi128_si32(_mm_srli_si128(v32, 8));
          }
          v17 = *v25;
          *v25 = v29;
          --*(_DWORD *)(v14 + 4);
          *v15 = v17;
          *(_DWORD *)(v14 + 24) = v30;
          if ( !v17 )
          {
LABEL_123:
            v75 = -2147024882;
            if ( v16 == 1 )
            {
              v16 = 0;
            }
            goto LABEL_125;
          }
          a2 = v117;
          continue;
        }
        break;
      }
      v93 = *v25;
      if ( !*v25 )
      {
        goto LABEL_192;
      }
      v94 = *(_DWORD *)(v14 + 28);
      if ( v94 != 1 )
      {
        if ( !v94 && *(_DWORD *)(v14 + 24) )
        {
          goto LABEL_198;
        }
        goto LABEL_192;
      }
      v95 = *(_DWORD *)(v14 + 24);
      if ( v95 == -1 )
      {
LABEL_192:
        v16 = 1;
        goto LABEL_193;
      }
      v96 = *(_QWORD *)(v93 + 80);
      v97 = v96 & 3;
      if ( (v96 & 3) == 0 )
      {
        goto LABEL_217;
      }
      switch ( *(_DWORD *)(v93 + 80) & 3 )
      {
        case 1:
          v98 = v96 & 0xFFFFFFFFFFFFFFFCuLL;
          break;
        case 2:
          v98 = 0LL;
          goto LABEL_187;
        case 3:
LABEL_217:
          v98 = v93 + 80;
          if ( (v96 & 3) == 0 )
          {
            v99 = 1LL;
            goto LABEL_222;
          }
          if ( v97 != 1 )
          {
            if ( (unsigned __int64)(v97 - 2) >= 2 )
            {
              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
            }
LABEL_187:
            v99 = 0LL;
            v100 = v97 - 1;
            if ( v100 )
            {
              v101 = v100 - 1;
              if ( !v101 )
              {
                v102 = 0LL;
                goto LABEL_197;
              }
              if ( v101 != 1 )
              {
                ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
              }
LABEL_222:
              v102 = v93 + 80;
LABEL_197:
              if ( v95 + 1 < (unsigned int)((__int64)(v98 + 8 * v99 - v102) >> 3) )
              {
LABEL_198:
                v103 = *(_DWORD *)(v14 + 24);
                v104 = v93 + 80;
                v105 = *(_QWORD *)(v93 + 80);
                v106 = (unsigned int)(v103 + 1);
                if ( v94 != 1 )
                {
                  v106 = (unsigned int)(v103 - 1);
                }
                v107 = *(_QWORD *)(v93 + 80) & 3LL;
                if ( (v105 & 3) == 0 )
                {
                  goto LABEL_227;
                }
                switch ( *(_QWORD *)(v93 + 80) & 3LL )
                {
                  case 1LL:
                    v108 = v105 & 0xFFFFFFFFFFFFFFFCuLL;
                    break;
                  case 2LL:
                    v108 = 0LL;
                    goto LABEL_204;
                  case 3LL:
LABEL_227:
                    v108 = v93 + 80;
                    if ( (v105 & 3) == 0 )
                    {
                      v109 = 1LL;
                      goto LABEL_211;
                    }
                    if ( v107 != 1 )
                    {
                      if ( (unsigned __int64)(v107 - 2) >= 2 )
                      {
                        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                      }
LABEL_204:
                      v109 = 0LL;
                      if ( (v105 & 3) != 0 )
                      {
                        v110 = v107 - 1;
                        if ( v110 )
                        {
                          v111 = v110 - 1;
                          if ( v111 )
                          {
                            if ( v111 != 1 )
                            {
                              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                            }
                          }
                          else
                          {
                            v104 = 0LL;
                          }
                          goto LABEL_211;
                        }
LABEL_210:
                        v104 = v105 & 0xFFFFFFFFFFFFFFFCuLL;
                      }
LABEL_211:
                      if ( (__int64)(v108 + 8 * v109 - v104) >> 3 <= (unsigned __int64)(unsigned int)v106 )
                      {
                        v17 = 0LL;
                      }
                      else
                      {
                        if ( (v105 & 3) == 0 )
                        {
                          goto LABEL_95;
                        }
                        switch ( *(_QWORD *)(v93 + 80) & 3LL )
                        {
                          case 1LL:
                            v69 = v105 & 0xFFFFFFFFFFFFFFFCuLL;
                            break;
                          case 2LL:
                            v69 = 0LL;
                            break;
                          case 3LL:
LABEL_95:
                            v69 = v93 + 80;
                            break;
                          default:
                            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                        }
                        v17 = *(_QWORD *)(v69 + 8 * v106);
                      }
                      v16 = 0;
                      *v15 = v17;
                      *(_DWORD *)(v14 + 24) = v106;
                      if ( v17 )
                      {
                        goto LABEL_98;
                      }
LABEL_193:
                      v25 = (__int64 *)(v14 + 16);
                      goto LABEL_23;
                    }
                    break;
                  default:
                    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                }
                v109 = *(_QWORD *)((v105 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
                goto LABEL_210;
              }
              goto LABEL_192;
            }
LABEL_196:
            v102 = v96 & 0xFFFFFFFFFFFFFFFCuLL;
            goto LABEL_197;
          }
          break;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v99 = *(_QWORD *)((v96 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
      goto LABEL_196;
    }
    v42 = *(unsigned int *)(v14 + 40);
    *(_QWORD *)&v114 = *(_QWORD *)(v14 + 16);
    *((_QWORD *)&v114 + 1) = *(unsigned int *)(v14 + 24);
    v43 = *(unsigned int *)(v14 + 44);
    if ( (_DWORD)v42 == (_DWORD)v43 )
    {
      v75 = -2147024882;
      if ( (unsigned __int64)(2 * v43) > 0xFFFFFFFF )
      {
        v79 = 98LL;
        goto LABEL_141;
      }
      v80 = 64;
      if ( (unsigned int)(2 * v43) > 0x40 )
      {
        v80 = 2 * v43;
      }
      v81 = 16 * v42;
      if ( (unsigned __int64)(16 * v42) > 0xFFFFFFFF )
      {
        v79 = 101LL;
        v18 = 64LL;
LABEL_141:
        v16 = -2147024362;
LABEL_142:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v79,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v16);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v16);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x100u, 0LL);
        goto LABEL_125;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v80 <= 0x10 )
      {
        v75 = -2147024882;
        v16 = -2147024809;
        goto LABEL_151;
      }
      v82 = GetProcessHeap();
      v83 = HeapAlloc(v82, 0, 16LL * v80);
      v84 = v83;
      if ( !v83 )
      {
        v75 = -2147024882;
        v16 = -2147024882;
LABEL_151:
        v79 = 104LL;
        v18 = 64LL;
        goto LABEL_142;
      }
      memcpy_0(v83, *(const void **)(a1 + 32), v81);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v84;
      v14 = a1;
      *(_DWORD *)(a1 + 44) = v80;
    }
    v16 = 0;
    *(_OWORD *)(*(_QWORD *)(v14 + 32) + 16LL * (unsigned int)(*(_DWORD *)(v14 + 40))++) = v114;
    v44 = *(_DWORD *)(v14 + 52);
    if ( v44 <= *(_DWORD *)(v14 + 40) )
    {
      v44 = *(_DWORD *)(v14 + 40);
    }
    *(_DWORD *)(v14 + 52) = v44;
    if ( *(_DWORD *)(v14 + 28) == 1 )
    {
      v45 = 0;
    }
    else
    {
      v45 = v41 - 1;
    }
    *(_DWORD *)(v14 + 24) = v45;
    v46 = *v15;
    v47 = *(_QWORD *)(*v15 + 80);
    v48 = v47 & 3;
    if ( (v47 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v15 + 80) & 3) == 1LL )
      {
        v49 = v47 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_52:
        v50 = *(_QWORD *)((v47 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_53:
        v51 = v47 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_54;
      }
      if ( (*(_DWORD *)(*v15 + 80) & 3) == 2LL )
      {
        v49 = 0LL;
        goto LABEL_48;
      }
      if ( (*(_DWORD *)(*v15 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v49 = v46 + 80;
    if ( (v47 & 3) == 0 )
    {
      v50 = 1LL;
      goto LABEL_87;
    }
    if ( v48 == 1 )
    {
      goto LABEL_52;
    }
    if ( (unsigned __int64)(v48 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_48:
    v50 = 0LL;
    if ( v48 == 1 )
    {
      goto LABEL_53;
    }
    if ( v48 == 2 )
    {
      v51 = 0LL;
      goto LABEL_54;
    }
LABEL_87:
    v51 = v46 + 80;
LABEL_54:
    if ( (__int64)(v49 + 8 * v50 - v51) >> 3 > (unsigned __int64)v45 )
    {
      if ( (v47 & 3) == 0 )
      {
        goto LABEL_91;
      }
      v52 = v48 - 1;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( v53 )
        {
          if ( v53 != 1 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
LABEL_91:
          v67 = v46 + 80;
        }
        else
        {
          v67 = 0LL;
        }
      }
      else
      {
        v67 = v47 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      v68 = *(_QWORD *)(v67 + 8LL * v45);
      goto LABEL_93;
    }
    v68 = 0LL;
LABEL_93:
    v14 = a1;
    *v15 = v68;
    ++*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = v46;
    v18 = 64LL;
    if ( !v68 )
    {
      goto LABEL_17;
    }
    v17 = v68;
LABEL_98:
    v4 = a4;
    a2 = v117;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF2u, 0LL);
LABEL_122:
  v75 = -2147024882;
LABEL_125:
  if ( a3 )
  {
    v76 = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v76 )
    {
      goto LABEL_127;
    }
    v85 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( v85 && (v86 = CThreadContext::CThreadContext(v85), (v76 = (__int64 *)v86) != 0LL) )
    {
      TlsSetValue(CThreadContext::s_dwTlsIndex, v86);
LABEL_127:
      detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::pop_back(v76 + 4);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  v77 = *(_DWORD *)(a1 + 48);
  if ( v77 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v77 + 1;
    return v16;
  }
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v18 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v18) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_138:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v16;
  }
  if ( (unsigned int)(3 * v18) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_138;
  }
  if ( !(_DWORD)v18 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v18 <= 0x10 )
  {
    v75 = -2147024809;
    goto LABEL_172;
  }
  v89 = GetProcessHeap();
  v90 = HeapAlloc(v89, 0, 16LL * (unsigned int)v18);
  if ( !v90 )
  {
LABEL_172:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v75, 0x11Eu, 0LL);
    goto LABEL_138;
  }
  v112 = *(void **)(a1 + 32);
  if ( v112 )
  {
    v113 = GetProcessHeap();
    HeapFree(v113, 0, v112);
  }
  *(_QWORD *)(a1 + 32) = v90;
  *(_DWORD *)(a1 + 44) = v18;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v16;
}

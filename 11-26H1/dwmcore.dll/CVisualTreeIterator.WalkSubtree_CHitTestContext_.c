/*
 * XREFs of ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callers:
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 *     ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 CVisualTreeIterator::WalkSubtree<CHitTestContext>(__int64 a1, __int64 a2, __int64 a3, CHitTestContext *a4, ...)
{
  CHitTestContext *v4; // r12
  __int64 *Value; // rbx
  __int64 *v8; // r14
  unsigned __int64 v9; // rax
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  void *v13; // r8
  __int64 *v14; // r13
  __int64 v15; // rbp
  __int64 v16; // r15
  DWORD v17; // esi
  __int64 v18; // r14
  __int64 v19; // rbx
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
  __int64 v34; // r8
  __int64 v35; // rax
  unsigned __int64 v36; // r11
  unsigned __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // eax
  unsigned __int64 v46; // r9
  __int64 v47; // r14
  __int64 v48; // r8
  __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rcx
  int *v54; // r8
  __int64 v55; // rax
  _BYTE *v56; // r9
  __int64 v57; // rcx
  _QWORD **v58; // r9
  _QWORD *v59; // r9
  _QWORD *i; // r8
  unsigned int *v61; // r8
  unsigned int v62; // r9d
  HANDLE ProcessHeap; // rax
  CTreeData *v64; // rcx
  void ***v65; // rcx
  void **v66; // rax
  unsigned __int64 v67; // r8
  __int64 v68; // rax
  unsigned __int64 v69; // rbp
  DWORD v70; // r14d
  __int64 *v71; // rbx
  int v72; // eax
  __int64 v74; // rdx
  _BYTE *v75; // rax
  __int64 v76; // rcx
  void ****v77; // rcx
  __int64 v78; // r9
  __int64 v79; // rdx
  unsigned int v80; // esi
  unsigned int v81; // r15d
  void *v82; // rax
  void *v83; // r14
  CThreadContext *v84; // rax
  CThreadContext *v85; // rax
  CThreadContext *v86; // rax
  CThreadContext *v87; // rax
  HANDLE v88; // rax
  LPVOID v89; // rdi
  DWORD v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // rsi
  int v93; // r10d
  int v94; // r11d
  __int64 v95; // rdx
  __int64 v96; // rax
  unsigned __int64 v97; // r8
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  unsigned __int64 v101; // rdx
  int v102; // eax
  unsigned __int64 v103; // rdx
  __int64 v104; // rbp
  __int64 v105; // r9
  __int64 v106; // rcx
  unsigned __int64 v107; // r8
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rcx
  void *v111; // rbx
  HANDLE v112; // rax
  __int128 v113; // [rsp+30h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v116; // [rsp+A8h] [rbp+10h]
  __int64 v118; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v118 = va_arg(va1, _QWORD);
  v116 = a2;
  *(_DWORD *)(a1 + 64) = 4;
  v4 = a4;
  if ( !a3 )
  {
    goto LABEL_9;
  }
  Value = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v86 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v86 || (v87 = CThreadContext::CThreadContext(v86), (Value = (__int64 *)v87) == 0LL) )
    {
      v90 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      v91 = 76LL;
LABEL_171:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v91,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v90);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v90, 0x3Eu, 0LL);
      v17 = v90;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v90, 0xD6u, 0LL);
      return v17;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v87);
  }
  v8 = Value + 4;
  v9 = detail::pointer_buffer_impl<CVisual *,0>::last(Value + 4);
  if ( (Value[4] & 3) == 0 )
  {
    goto LABEL_157;
  }
  if ( (Value[4] & 3) == 1 )
  {
    v10 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
    goto LABEL_152;
  }
  if ( (Value[4] & 3) != 2 )
  {
    if ( (Value[4] & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_157:
    v10 = Value + 4;
    goto LABEL_152;
  }
  v10 = 0LL;
LABEL_152:
  while ( v10 != (_QWORD *)v9 && *v10 != a3 )
  {
    ++v10;
  }
  if ( v10 != (_QWORD *)detail::pointer_buffer_impl<CVisual *,0>::last(v8) )
  {
    v90 = -2147467260;
    v91 = 82LL;
    goto LABEL_171;
  }
  v11 = detail::pointer_buffer_impl<CVisual *,0>::last(v8);
  v12 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v8);
  *(_QWORD *)detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::reserve_region(
               v8,
               (__int64)(v11 - v12) >> 3,
               v13) = a3;
  detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v8);
  a2 = v116;
LABEL_9:
  *(_QWORD *)(a1 + 8) = a2;
  v14 = (__int64 *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v15 = a2;
  *(_DWORD *)(a1 + 24) = 0;
  v16 = 64LL;
  v17 = 0;
  while ( 1 )
  {
    if ( (*(_BYTE *)(v15 + 102) & 0x20) == 0 && v15 != a2 )
    {
      v18 = a1;
      goto LABEL_19;
    }
    v18 = a1;
    LOBYTE(v118) = 0;
    v19 = *(_QWORD *)(a1 + 56);
    if ( !v19 )
    {
      goto LABEL_15;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 192LL))(*(_QWORD *)(a1 + 56));
    v21 = (int **)(v15 + 224);
    if ( !v20 )
    {
      v54 = *v21;
      if ( **v21 >= 0 )
      {
        v23 = (unsigned int **)(v15 + 224);
        goto LABEL_69;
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
            goto LABEL_119;
          }
        }
      }
      else
      {
LABEL_119:
        if ( (unsigned int)v57 >= (unsigned int)v55 )
        {
          v58 = 0LL;
LABEL_66:
          v59 = *v58;
          v23 = (unsigned int **)(v15 + 224);
          if ( v59 )
          {
            for ( i = (_QWORD *)*v59; ; i = (_QWORD *)*i )
            {
              v23 = (unsigned int **)(v15 + 224);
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
LABEL_69:
          v61 = *v23;
          v62 = **v23;
          if ( (v62 & 0x10000000) == 0 )
          {
            goto LABEL_70;
          }
          v74 = v61[1];
          v75 = v61 + 2;
          v76 = 0LL;
          if ( (_DWORD)v74 )
          {
            while ( *v75 != 4 )
            {
              v76 = (unsigned int)(v76 + 1);
              ++v75;
              if ( (unsigned int)v76 >= (unsigned int)v74 )
              {
                goto LABEL_136;
              }
            }
          }
          else
          {
LABEL_136:
            if ( (unsigned int)v76 >= (unsigned int)v74 )
            {
              v77 = 0LL;
LABEL_124:
              v65 = *v77;
              if ( v65 )
              {
                *v61 = v62 & 0xEFFFFFFF;
                v78 = 0LL;
                if ( (_DWORD)v74 )
                {
                  while ( *((_BYTE *)v61 + v78 + 8) != 4 )
                  {
                    v78 = (unsigned int)(v78 + 1);
                    if ( (unsigned int)v78 >= (unsigned int)v74 )
                    {
                      goto LABEL_128;
                    }
                  }
                  *((_BYTE *)v61 + v78 + 8) = 0;
                }
LABEL_128:
                v66 = *v65;
                goto LABEL_129;
              }
LABEL_70:
              ProcessHeap = GetProcessHeap();
              v64 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
              if ( !v64 )
              {
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              CTreeData::CTreeData(v64);
              v66 = &CVisualTreeData::`vftable';
              v65[48] = 0LL;
              *v65 = &CVisualTreeData::`vftable';
LABEL_129:
              ((void (__fastcall *)(void ***, __int64, __int64))v66[1])(v65, v19, v15);
              goto LABEL_15;
            }
          }
          v77 = (void ****)((char *)&v61[2 * v76] + ((v74 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
          goto LABEL_124;
        }
      }
      v58 = (_QWORD **)((char *)&v54[2 * v57] + ((v55 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
      goto LABEL_66;
    }
    v22 = (_QWORD *)(v15 + 320);
LABEL_14:
    v23 = (unsigned int **)(v15 + 224);
    if ( !v22 )
    {
      goto LABEL_69;
    }
LABEL_15:
    v24 = CHitTestContext::PreSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), (bool *)va);
    v17 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !(_BYTE)v118 )
    {
      goto LABEL_17;
    }
    v33 = *v14;
    v34 = *(_QWORD *)(*v14 + 80);
    v35 = v34 & 3;
    if ( (v34 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 1LL )
      {
        v37 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_37:
        v36 = 0LL;
        v38 = *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_38:
        v41 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_39;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 2LL )
      {
        v36 = 0LL;
        v37 = 0LL;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v37 = v33 + 80;
    if ( (v34 & 3) == 0 )
    {
      v38 = 1LL;
      v36 = 0LL;
      goto LABEL_77;
    }
    if ( v35 == 1 )
    {
      goto LABEL_37;
    }
    if ( (unsigned __int64)(v35 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v36 = 0LL;
LABEL_33:
    v38 = 0LL;
    v39 = v35 - 1;
    if ( !v39 )
    {
      goto LABEL_38;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      v41 = 0LL;
      goto LABEL_39;
    }
    if ( v40 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_77:
    v41 = v33 + 80;
LABEL_39:
    v42 = (__int64)(v37 + 8 * v38 - v41) >> 3;
    if ( !(_DWORD)v42 )
    {
      v17 = 1;
LABEL_17:
      v4 = a4;
LABEL_18:
      a2 = v116;
LABEL_19:
      v25 = (__int64 *)(v18 + 16);
      while ( 2 )
      {
        v26 = (*(_BYTE *)(v15 + 102) & 0x20) == 0;
        v27 = 1;
        LOBYTE(v118) = 1;
        if ( !v26 || v15 == a2 )
        {
          v17 = CHitTestContext::PostSubgraph(v4, *(const struct CVisualTree **)(v18 + 56), (bool *)va);
          v25 = (__int64 *)(v18 + 16);
          if ( (v17 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x11Eu, 0LL);
            goto LABEL_111;
          }
          v27 = v118;
        }
        if ( !v27 )
        {
LABEL_24:
          if ( !*(_DWORD *)(v18 + 4) )
          {
            goto LABEL_177;
          }
          v28 = *(_DWORD *)(v18 + 40);
          v29 = 0LL;
          v30 = 0;
          if ( v28 )
          {
            v31 = (unsigned int)(v28 - 1);
            *(_DWORD *)(v18 + 40) = v31;
            v32 = *(__m128i *)(*(_QWORD *)(v18 + 32) + 16 * v31);
            v25 = (__int64 *)(v18 + 16);
            v29 = *(_QWORD *)(*(_QWORD *)(v18 + 32) + 16 * v31);
            v30 = _mm_cvtsi128_si32(_mm_srli_si128(v32, 8));
          }
          v15 = *v25;
          *v25 = v29;
          --*(_DWORD *)(v18 + 4);
          *v14 = v15;
          *(_DWORD *)(v18 + 24) = v30;
          if ( !v15 )
          {
LABEL_177:
            v70 = -2147024882;
            if ( v17 == 1 )
            {
              v17 = 0;
            }
            goto LABEL_112;
          }
          a2 = v116;
          continue;
        }
        break;
      }
      v92 = *v25;
      if ( !*v25 )
      {
        goto LABEL_191;
      }
      v93 = *(_DWORD *)(v18 + 28);
      if ( v93 != 1 )
      {
        if ( !v93 && *(_DWORD *)(v18 + 24) )
        {
          goto LABEL_197;
        }
        goto LABEL_191;
      }
      v94 = *(_DWORD *)(v18 + 24);
      if ( v94 == -1 )
      {
LABEL_191:
        v17 = 1;
        goto LABEL_192;
      }
      v95 = *(_QWORD *)(v92 + 80);
      v96 = v95 & 3;
      if ( (v95 & 3) == 0 )
      {
        goto LABEL_216;
      }
      switch ( *(_DWORD *)(v92 + 80) & 3 )
      {
        case 1:
          v97 = v95 & 0xFFFFFFFFFFFFFFFCuLL;
          break;
        case 2:
          v97 = 0LL;
          goto LABEL_186;
        case 3:
LABEL_216:
          v97 = v92 + 80;
          if ( (v95 & 3) == 0 )
          {
            v98 = 1LL;
            goto LABEL_221;
          }
          if ( v96 != 1 )
          {
            if ( (unsigned __int64)(v96 - 2) >= 2 )
            {
              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
            }
LABEL_186:
            v98 = 0LL;
            v99 = v96 - 1;
            if ( v99 )
            {
              v100 = v99 - 1;
              if ( !v100 )
              {
                v101 = 0LL;
                goto LABEL_196;
              }
              if ( v100 != 1 )
              {
                ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
              }
LABEL_221:
              v101 = v92 + 80;
LABEL_196:
              if ( v94 + 1 < (unsigned int)((__int64)(v97 + 8 * v98 - v101) >> 3) )
              {
LABEL_197:
                v102 = *(_DWORD *)(v18 + 24);
                v103 = v92 + 80;
                v104 = *(_QWORD *)(v92 + 80);
                v105 = (unsigned int)(v102 + 1);
                if ( v93 != 1 )
                {
                  v105 = (unsigned int)(v102 - 1);
                }
                v106 = *(_QWORD *)(v92 + 80) & 3LL;
                if ( (v104 & 3) == 0 )
                {
                  goto LABEL_226;
                }
                switch ( *(_QWORD *)(v92 + 80) & 3LL )
                {
                  case 1LL:
                    v107 = v104 & 0xFFFFFFFFFFFFFFFCuLL;
                    break;
                  case 2LL:
                    v107 = 0LL;
                    goto LABEL_203;
                  case 3LL:
LABEL_226:
                    v107 = v92 + 80;
                    if ( (v104 & 3) == 0 )
                    {
                      v108 = 1LL;
                      goto LABEL_210;
                    }
                    if ( v106 != 1 )
                    {
                      if ( (unsigned __int64)(v106 - 2) > 1 )
                      {
                        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                      }
LABEL_203:
                      v108 = 0LL;
                      if ( (v104 & 3) != 0 )
                      {
                        v109 = v106 - 1;
                        if ( v109 )
                        {
                          v110 = v109 - 1;
                          if ( v110 )
                          {
                            if ( v110 != 1 )
                            {
                              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                            }
                          }
                          else
                          {
                            v103 = 0LL;
                          }
                          goto LABEL_210;
                        }
LABEL_209:
                        v103 = v104 & 0xFFFFFFFFFFFFFFFCuLL;
                      }
LABEL_210:
                      if ( (__int64)(v107 + 8 * v108 - v103) >> 3 <= (unsigned __int64)(unsigned int)v105 )
                      {
                        v15 = 0LL;
                      }
                      else
                      {
                        if ( (v104 & 3) == 0 )
                        {
                          goto LABEL_96;
                        }
                        switch ( *(_QWORD *)(v92 + 80) & 3LL )
                        {
                          case 1LL:
                            v69 = v104 & 0xFFFFFFFFFFFFFFFCuLL;
                            break;
                          case 2LL:
                            v69 = 0LL;
                            break;
                          case 3LL:
LABEL_96:
                            v69 = v92 + 80;
                            break;
                          default:
                            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                        }
                        v15 = *(_QWORD *)(v69 + 8 * v105);
                      }
                      *v14 = v15;
                      v17 = 0;
                      *(_DWORD *)(v18 + 24) = v105;
                      if ( v15 )
                      {
                        goto LABEL_99;
                      }
LABEL_192:
                      v25 = (__int64 *)(v18 + 16);
                      goto LABEL_24;
                    }
                    break;
                  default:
                    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                }
                v108 = *(_QWORD *)((v104 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
                goto LABEL_209;
              }
              goto LABEL_191;
            }
LABEL_195:
            v101 = v95 & 0xFFFFFFFFFFFFFFFCuLL;
            goto LABEL_196;
          }
          break;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v98 = *(_QWORD *)((v95 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
      goto LABEL_195;
    }
    v43 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v113 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v113 + 1) = *(unsigned int *)(a1 + 24);
    v44 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v43 == (_DWORD)v44 )
    {
      v70 = -2147024882;
      if ( (unsigned __int64)(2 * v44) > 0xFFFFFFFF )
      {
        v79 = 98LL;
        goto LABEL_140;
      }
      v80 = 64;
      if ( (unsigned int)(2 * v44) > 0x40 )
      {
        v80 = 2 * v44;
      }
      v81 = 16 * v43;
      if ( (unsigned __int64)(16 * v43) > 0xFFFFFFFF )
      {
        v79 = 101LL;
        v16 = 64LL;
LABEL_140:
        v17 = -2147024362;
LABEL_141:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v79,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v17);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x100u, 0LL);
        goto LABEL_112;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v80 <= 0x10 )
      {
        v17 = -2147024809;
        goto LABEL_150;
      }
      v82 = MIDL_user_allocate(16LL * v80);
      v83 = v82;
      if ( !v82 )
      {
        v70 = -2147024882;
        v17 = -2147024882;
LABEL_150:
        v79 = 104LL;
        v16 = 64LL;
        goto LABEL_141;
      }
      memcpy_0(v82, *(const void **)(a1 + 32), v81);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v83;
      v36 = 0LL;
      v18 = a1;
      *(_DWORD *)(a1 + 44) = v80;
      v16 = 64LL;
    }
    v17 = 0;
    *(_OWORD *)(*(_QWORD *)(v18 + 32) + 16LL * (unsigned int)(*(_DWORD *)(v18 + 40))++) = v113;
    v45 = *(_DWORD *)(v18 + 52);
    if ( v45 <= *(_DWORD *)(v18 + 40) )
    {
      v45 = *(_DWORD *)(v18 + 40);
    }
    *(_DWORD *)(v18 + 52) = v45;
    if ( *(_DWORD *)(v18 + 28) == 1 )
    {
      v46 = 0LL;
    }
    else
    {
      v46 = (unsigned int)(v42 - 1);
    }
    *(_DWORD *)(v18 + 24) = v46;
    v47 = *v14;
    v48 = *(_QWORD *)(*v14 + 80);
    v49 = v48 & 3;
    if ( (v48 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 1LL )
      {
        v50 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_53:
        v51 = *(_QWORD *)((v48 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_54:
        v36 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_55;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 2LL )
      {
        v50 = 0LL;
        goto LABEL_49;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v50 = v47 + 80;
    if ( (v48 & 3) == 0 )
    {
      v51 = 1LL;
      goto LABEL_88;
    }
    if ( v49 == 1 )
    {
      goto LABEL_53;
    }
    if ( (unsigned __int64)(v49 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_49:
    v51 = 0LL;
    if ( v49 == 1 )
    {
      goto LABEL_54;
    }
    if ( v49 == 2 )
    {
      v51 = 0LL;
      goto LABEL_55;
    }
LABEL_88:
    v36 = v47 + 80;
LABEL_55:
    if ( (__int64)(v50 + 8 * v51 - v36) >> 3 > v46 )
    {
      if ( (v48 & 3) == 0 )
      {
        goto LABEL_92;
      }
      v52 = v49 - 1;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( v53 )
        {
          if ( v53 != 1 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
LABEL_92:
          v67 = v47 + 80;
        }
        else
        {
          v67 = 0LL;
        }
      }
      else
      {
        v67 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      v68 = *(_QWORD *)(v67 + 8 * v46);
      goto LABEL_94;
    }
    v68 = 0LL;
LABEL_94:
    v4 = a4;
    *v14 = v68;
    ++*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = v47;
    v18 = a1;
    if ( !v68 )
    {
      goto LABEL_18;
    }
    v15 = v68;
LABEL_99:
    a2 = v116;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF2u, 0LL);
LABEL_111:
  v70 = -2147024882;
LABEL_112:
  if ( a3 )
  {
    v71 = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v71 )
    {
      goto LABEL_114;
    }
    v84 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( v84 && (v85 = CThreadContext::CThreadContext(v84), (v71 = (__int64 *)v85) != 0LL) )
    {
      TlsSetValue(CThreadContext::s_dwTlsIndex, v85);
LABEL_114:
      detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::pop_back(v71 + 4);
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
  v72 = *(_DWORD *)(a1 + 48);
  if ( v72 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v72 + 1;
    return v17;
  }
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v16 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v16) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_134:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v17;
  }
  if ( (unsigned int)(3 * v16) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_134;
  }
  if ( !(_DWORD)v16 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v16 <= 0x10 )
  {
    v70 = -2147024809;
    goto LABEL_169;
  }
  v88 = GetProcessHeap();
  v89 = HeapAlloc(v88, 0, 16LL * (unsigned int)v16);
  if ( !v89 )
  {
LABEL_169:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x11Eu, 0LL);
    goto LABEL_134;
  }
  v111 = *(void **)(a1 + 32);
  if ( v111 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v111);
  }
  *(_QWORD *)(a1 + 32) = v89;
  *(_DWORD *)(a1 + 44) = v16;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v17;
}

/*
 * XREFs of ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 * Callers:
 *     ??$Walk@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisualTree@@PEBVCVisual@@PEAVCDrawingContext@@W4WalkReason@@PEAV2@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 CVisualTreeIterator::WalkSubtree<CDrawingContext>(__int64 a1, __int64 a2, __int64 a3, CDrawingContext *a4, ...)
{
  CDrawingContext *v4; // rbp
  __int64 *Value; // rbx
  __int64 *v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  void *v13; // r8
  __int64 *v14; // r13
  DWORD v15; // esi
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r14
  __int64 v19; // rsi
  char v20; // al
  int **v21; // rdx
  _QWORD *v22; // rax
  unsigned int **v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  __int64 v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r8
  CDrawingContext *v33; // r12
  __int64 *v34; // rax
  bool v35; // zf
  bool v36; // cl
  __int64 v37; // r10
  int v38; // r8d
  int v39; // ebx
  __int64 v40; // r9
  __int64 v41; // rax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // r9
  int v47; // r8d
  __int64 v48; // rcx
  int v49; // edx
  __int64 v50; // rcx
  __m128i v51; // xmm1
  int *v52; // r8
  __int64 v53; // rax
  _BYTE *v54; // r9
  __int64 v55; // rcx
  _QWORD **v56; // r9
  _QWORD *v57; // r9
  _QWORD *i; // r8
  unsigned int *v59; // r9
  unsigned int v60; // edx
  HANDLE ProcessHeap; // rax
  CTreeData *v62; // rcx
  void ***v63; // rcx
  void **v64; // rax
  __int64 v65; // rbp
  __int64 v66; // rdx
  __int64 v67; // rax
  unsigned int v68; // eax
  __int64 v69; // rbp
  __int64 v70; // r15
  __int64 v71; // r9
  __int64 v72; // rcx
  unsigned __int64 v73; // rdx
  __int64 v74; // r10
  unsigned __int64 v75; // r8
  int v76; // eax
  unsigned __int64 v77; // rdx
  __int64 v78; // rbx
  __int64 v79; // r9
  __int64 v80; // rcx
  unsigned __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  unsigned __int64 v87; // r9
  __int64 v88; // rax
  unsigned __int64 v89; // rbx
  DWORD v90; // r14d
  __int64 *v91; // rbx
  int v92; // eax
  __int64 v94; // r8
  _BYTE *v95; // rax
  __int64 v96; // rcx
  void ****v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rdx
  unsigned int v100; // esi
  unsigned int v101; // r15d
  void *v102; // rax
  void *v103; // r14
  CThreadContext *v104; // rax
  CThreadContext *v105; // rax
  CThreadContext *v106; // rax
  CThreadContext *v107; // rax
  HANDLE v108; // rax
  LPVOID v109; // rdi
  DWORD v110; // ebx
  __int64 v111; // rdx
  void *v112; // rbx
  HANDLE v113; // rax
  __int128 v114; // [rsp+30h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v117; // [rsp+A8h] [rbp+10h]
  bool v118; // [rsp+B0h] [rbp+18h] BYREF
  CDrawingContext *v119; // [rsp+B8h] [rbp+20h]
  __int64 v120; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v120 = va_arg(va1, _QWORD);
  v119 = a4;
  v117 = a2;
  v4 = a4;
  *(_DWORD *)(a1 + 64) = v120;
  if ( !a3 )
  {
    goto LABEL_9;
  }
  Value = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v106 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v106 || (v107 = CThreadContext::CThreadContext(v106), (Value = (__int64 *)v107) == 0LL) )
    {
      v110 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      v111 = 76LL;
LABEL_230:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v111,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v110);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v110, 0x3Eu, 0LL);
      v15 = v110;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v110, 0xD6u, 0LL);
      return v15;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v107);
  }
  v8 = Value + 4;
  v9 = detail::pointer_buffer_impl<CVisual *,0>::last(Value + 4);
  if ( (Value[4] & 3) == 0 )
  {
    goto LABEL_211;
  }
  if ( (Value[4] & 3) == 1 )
  {
    v10 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
    goto LABEL_206;
  }
  if ( (Value[4] & 3) != 2 )
  {
    if ( (Value[4] & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_211:
    v10 = Value + 4;
    goto LABEL_206;
  }
  v10 = 0LL;
LABEL_206:
  while ( v10 != (_QWORD *)v9 && *v10 != a3 )
  {
    ++v10;
  }
  if ( v10 != (_QWORD *)detail::pointer_buffer_impl<CVisual *,0>::last(v8) )
  {
    v110 = -2147467260;
    v111 = 82LL;
    goto LABEL_230;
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
  v14 = (__int64 *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v15 = 0;
  *(_DWORD *)(a1 + 24) = 0;
  v16 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  v17 = 64LL;
  while ( 1 )
  {
    if ( (*(_BYTE *)(v16 + 102) & 0x20) == 0 && v16 != a2 )
    {
      v18 = a1;
      goto LABEL_26;
    }
    v18 = a1;
    LOBYTE(v120) = 0;
    v19 = *(_QWORD *)(a1 + 56);
    if ( !v19 )
    {
      goto LABEL_15;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 192LL))(*(_QWORD *)(a1 + 56));
    v21 = (int **)(v16 + 224);
    if ( !v20 )
    {
      v52 = *v21;
      if ( **v21 >= 0 )
      {
        v23 = (unsigned int **)(v16 + 224);
        goto LABEL_61;
      }
      v53 = (unsigned int)v52[1];
      v54 = v52 + 2;
      v55 = 0LL;
      if ( (_DWORD)v53 )
      {
        while ( *v54 != 1 )
        {
          v55 = (unsigned int)(v55 + 1);
          ++v54;
          if ( (unsigned int)v55 >= (unsigned int)v53 )
          {
            goto LABEL_177;
          }
        }
      }
      else
      {
LABEL_177:
        if ( (unsigned int)v55 >= (unsigned int)v53 )
        {
          v56 = 0LL;
LABEL_58:
          v57 = *v56;
          v23 = (unsigned int **)(v16 + 224);
          if ( v57 )
          {
            for ( i = (_QWORD *)*v57; ; i = (_QWORD *)*i )
            {
              v23 = (unsigned int **)(v16 + 224);
              if ( i == v57 )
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
LABEL_61:
          v59 = *v23;
          v60 = **v23;
          if ( (v60 & 0x10000000) == 0 )
          {
            goto LABEL_62;
          }
          v94 = v59[1];
          v95 = v59 + 2;
          v96 = 0LL;
          if ( (_DWORD)v94 )
          {
            while ( *v95 != 4 )
            {
              v96 = (unsigned int)(v96 + 1);
              ++v95;
              if ( (unsigned int)v96 >= (unsigned int)v94 )
              {
                goto LABEL_195;
              }
            }
          }
          else
          {
LABEL_195:
            if ( (unsigned int)v96 >= (unsigned int)v94 )
            {
              v97 = 0LL;
LABEL_182:
              v63 = *v97;
              if ( v63 )
              {
                *v59 = v60 & 0xEFFFFFFF;
                v98 = 0LL;
                if ( (_DWORD)v94 )
                {
                  while ( *((_BYTE *)v59 + v98 + 8) != 4 )
                  {
                    v98 = (unsigned int)(v98 + 1);
                    if ( (unsigned int)v98 >= (unsigned int)v94 )
                    {
                      goto LABEL_186;
                    }
                  }
                  *((_BYTE *)v59 + v98 + 8) = 0;
                }
LABEL_186:
                v64 = *v63;
                goto LABEL_187;
              }
LABEL_62:
              ProcessHeap = GetProcessHeap();
              v62 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
              if ( !v62 )
              {
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              CTreeData::CTreeData(v62);
              v64 = &CVisualTreeData::`vftable';
              *v63 = &CVisualTreeData::`vftable';
              v63[48] = 0LL;
LABEL_187:
              ((void (__fastcall *)(void ***, __int64, __int64))v64[1])(v63, v19, v16);
              goto LABEL_15;
            }
          }
          v97 = (void ****)((char *)&v59[2 * v96] + ((v94 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
          goto LABEL_182;
        }
      }
      v56 = (_QWORD **)((char *)&v52[2 * v55] + ((v53 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
      goto LABEL_58;
    }
    v22 = (_QWORD *)(v16 + 320);
LABEL_14:
    v23 = (unsigned int **)(v16 + 224);
    if ( !v22 )
    {
      goto LABEL_61;
    }
LABEL_15:
    v24 = CDrawingContext::PreSubgraph(v4, *(const struct CVisualTree **)(a1 + 56), (bool *)va);
    v15 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF2u, 0LL);
      v90 = -2147024882;
      goto LABEL_170;
    }
    if ( !(_BYTE)v120 )
    {
      goto LABEL_25;
    }
    v25 = *v14;
    v26 = *(_QWORD *)(*v14 + 80);
    v27 = v26 & 3;
    if ( (v26 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 1LL )
      {
        v28 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_69:
        v29 = *(_QWORD *)((v26 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_70:
        v32 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_71;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 2LL )
      {
        v28 = 0LL;
        goto LABEL_21;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v28 = v25 + 80;
    if ( (v26 & 3) == 0 )
    {
      v29 = 1LL;
      goto LABEL_85;
    }
    if ( v27 == 1 )
    {
      goto LABEL_69;
    }
    if ( (unsigned __int64)(v27 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_21:
    v29 = 0LL;
    v30 = v27 - 1;
    if ( !v30 )
    {
      goto LABEL_70;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      v32 = 0LL;
      goto LABEL_71;
    }
    if ( v31 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_85:
    v32 = v25 + 80;
LABEL_71:
    v65 = (__int64)(v28 + 8 * v29 - v32) >> 3;
    if ( !(_DWORD)v65 )
    {
      break;
    }
    v66 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v114 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v114 + 1) = *(unsigned int *)(a1 + 24);
    v67 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v66 == (_DWORD)v67 )
    {
      v90 = -2147024882;
      if ( (unsigned __int64)(2 * v67) > 0xFFFFFFFF )
      {
        v99 = 98LL;
        goto LABEL_199;
      }
      v100 = 64;
      if ( (unsigned int)(2 * v67) > 0x40 )
      {
        v100 = 2 * v67;
      }
      v101 = 16 * v66;
      if ( (unsigned __int64)(16 * v66) > 0xFFFFFFFF )
      {
        v99 = 101LL;
        v17 = 64LL;
LABEL_199:
        v15 = -2147024362;
LABEL_200:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v99,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v15);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v15);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x100u, 0LL);
        goto LABEL_170;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v100 <= 0x10 )
      {
        v15 = -2147024809;
        goto LABEL_216;
      }
      v102 = MIDL_user_allocate(16LL * v100);
      v103 = v102;
      if ( !v102 )
      {
        v90 = -2147024882;
        v15 = -2147024882;
LABEL_216:
        v99 = 104LL;
        v17 = 64LL;
        goto LABEL_200;
      }
      memcpy_0(v102, *(const void **)(a1 + 32), v101);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v103;
      v18 = a1;
      *(_DWORD *)(a1 + 44) = v100;
    }
    *(_OWORD *)(*(_QWORD *)(v18 + 32) + 16LL * (unsigned int)(*(_DWORD *)(v18 + 40))++) = v114;
    v68 = *(_DWORD *)(v18 + 52);
    if ( v68 <= *(_DWORD *)(v18 + 40) )
    {
      v68 = *(_DWORD *)(v18 + 40);
    }
    v15 = 0;
    *(_DWORD *)(v18 + 52) = v68;
    if ( *(_DWORD *)(v18 + 28) == 1 )
    {
      v69 = 0LL;
    }
    else
    {
      v69 = (unsigned int)(v65 - 1);
    }
    *(_DWORD *)(v18 + 24) = v69;
    v70 = *v14;
    v71 = *(_QWORD *)(*v14 + 80);
    v72 = v71 & 3;
    if ( (v71 & 3) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 1LL )
      {
        v73 = v71 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_115:
        v74 = *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_116:
        v75 = v71 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_117;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) == 2LL )
      {
        v73 = 0LL;
        goto LABEL_81;
      }
      if ( (*(_DWORD *)(*v14 + 80) & 3) != 3LL )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v73 = v70 + 80;
    if ( (v71 & 3) == 0 )
    {
      v74 = 1LL;
      goto LABEL_128;
    }
    if ( v72 == 1 )
    {
      goto LABEL_115;
    }
    if ( (unsigned __int64)(v72 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_81:
    v74 = 0LL;
    if ( v72 == 1 )
    {
      goto LABEL_116;
    }
    if ( v72 == 2 )
    {
      v75 = 0LL;
      goto LABEL_117;
    }
LABEL_128:
    v75 = v70 + 80;
LABEL_117:
    if ( (__int64)(v73 + 8 * v74 - v75) >> 3 > (unsigned __int64)(unsigned int)v69 )
    {
      if ( (v71 & 3) == 0 )
      {
        goto LABEL_132;
      }
      v85 = v72 - 1;
      if ( v85 )
      {
        v86 = v85 - 1;
        if ( v86 )
        {
          if ( v86 != 1 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
LABEL_132:
          v87 = v70 + 80;
        }
        else
        {
          v87 = 0LL;
        }
      }
      else
      {
        v87 = v71 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      v88 = *(_QWORD *)(v87 + 8 * v69);
      goto LABEL_134;
    }
    v88 = 0LL;
LABEL_134:
    v18 = a1;
    *v14 = v88;
    ++*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = v70;
    v17 = 64LL;
    if ( !v88 )
    {
      goto LABEL_25;
    }
    v16 = v88;
LABEL_136:
    v4 = v119;
    a2 = v117;
  }
  v15 = 1;
LABEL_25:
  a2 = v117;
LABEL_26:
  v33 = v119;
  v34 = (__int64 *)(v18 + 16);
  while ( 2 )
  {
    v35 = (*(_BYTE *)(v16 + 102) & 0x20) == 0;
    v36 = 1;
    v118 = 1;
    if ( !v35 || v16 == a2 )
    {
      v15 = CDrawingContext::PostSubgraph(v33, *(const struct CVisualTree **)(v18 + 56), &v118);
      v34 = (__int64 *)(v18 + 16);
      if ( (v15 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x11Eu, 0LL);
        v90 = -2147024882;
        goto LABEL_170;
      }
      v36 = v118;
    }
    if ( !v36 )
    {
      goto LABEL_45;
    }
    v37 = *v34;
    if ( !*v34 )
    {
      goto LABEL_43;
    }
    v38 = *(_DWORD *)(v18 + 28);
    if ( v38 != 1 )
    {
      if ( !v38 && *(_DWORD *)(v18 + 24) )
      {
        goto LABEL_95;
      }
      goto LABEL_43;
    }
    v39 = *(_DWORD *)(v18 + 24);
    if ( v39 == -1 )
    {
LABEL_43:
      v15 = 1;
      goto LABEL_44;
    }
    v40 = *(_QWORD *)(v37 + 80);
    v41 = v40 & 3;
    if ( (v40 & 3) == 0 )
    {
      goto LABEL_139;
    }
    if ( (*(_DWORD *)(v37 + 80) & 3) == 1LL )
    {
      v42 = v40 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_92:
      v43 = *(_QWORD *)((v40 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_93:
      v46 = v40 & 0xFFFFFFFFFFFFFFFCuLL;
      goto LABEL_94;
    }
    if ( (*(_DWORD *)(v37 + 80) & 3) == 2LL )
    {
      v42 = 0LL;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(v37 + 80) & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_139:
    v42 = v37 + 80;
    if ( (v40 & 3) == 0 )
    {
      v43 = 1LL;
      goto LABEL_144;
    }
    if ( v41 == 1 )
    {
      goto LABEL_92;
    }
    if ( (unsigned __int64)(v41 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_38:
    v43 = 0LL;
    v44 = v41 - 1;
    if ( !v44 )
    {
      goto LABEL_93;
    }
    v45 = v44 - 1;
    if ( !v45 )
    {
      v46 = 0LL;
      goto LABEL_94;
    }
    if ( v45 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_144:
    v46 = v37 + 80;
LABEL_94:
    if ( v39 + 1 >= (unsigned int)((__int64)(v42 + 8 * v43 - v46) >> 3) )
    {
      goto LABEL_43;
    }
LABEL_95:
    v76 = *(_DWORD *)(v18 + 24);
    v77 = v37 + 80;
    v78 = *(_QWORD *)(v37 + 80);
    v79 = (unsigned int)(v76 + 1);
    if ( v38 != 1 )
    {
      v79 = (unsigned int)(v76 - 1);
    }
    v80 = *(_QWORD *)(v37 + 80) & 3LL;
    if ( (v78 & 3) == 0 )
    {
      goto LABEL_149;
    }
    if ( (*(_QWORD *)(v37 + 80) & 3LL) == 1 )
    {
      v81 = v78 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_106:
      v82 = *(_QWORD *)((v78 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
      goto LABEL_107;
    }
    if ( (*(_QWORD *)(v37 + 80) & 3LL) == 2 )
    {
      v81 = 0LL;
      goto LABEL_101;
    }
    if ( (*(_QWORD *)(v37 + 80) & 3LL) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_149:
    v81 = v37 + 80;
    if ( (v78 & 3) == 0 )
    {
      v82 = 1LL;
      goto LABEL_108;
    }
    if ( v80 == 1 )
    {
      goto LABEL_106;
    }
    if ( (unsigned __int64)(v80 - 2) >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_101:
    v82 = 0LL;
    if ( (v78 & 3) != 0 )
    {
      v83 = v80 - 1;
      if ( v83 )
      {
        v84 = v83 - 1;
        if ( v84 )
        {
          if ( v84 != 1 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
        }
        else
        {
          v77 = 0LL;
        }
        goto LABEL_108;
      }
LABEL_107:
      v77 = v78 & 0xFFFFFFFFFFFFFFFCuLL;
    }
LABEL_108:
    if ( (__int64)(v81 + 8 * v82 - v77) >> 3 <= (unsigned __int64)(unsigned int)v79 )
    {
      v16 = 0LL;
    }
    else
    {
      if ( (v78 & 3) == 0 )
      {
        goto LABEL_158;
      }
      switch ( *(_QWORD *)(v37 + 80) & 3LL )
      {
        case 1LL:
          v89 = v78 & 0xFFFFFFFFFFFFFFFCuLL;
          break;
        case 2LL:
          v89 = 0LL;
          break;
        case 3LL:
LABEL_158:
          v89 = v37 + 80;
          break;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v16 = *(_QWORD *)(v89 + 8 * v79);
    }
    v15 = 0;
    *v14 = v16;
    *(_DWORD *)(v18 + 24) = v79;
    if ( v16 )
    {
      goto LABEL_136;
    }
LABEL_44:
    v34 = (__int64 *)(v18 + 16);
LABEL_45:
    if ( *(_DWORD *)(v18 + 4) )
    {
      v47 = *(_DWORD *)(v18 + 40);
      v48 = 0LL;
      v49 = 0;
      if ( v47 )
      {
        v50 = (unsigned int)(v47 - 1);
        *(_DWORD *)(v18 + 40) = v50;
        v51 = *(__m128i *)(*(_QWORD *)(v18 + 32) + 16 * v50);
        v34 = (__int64 *)(v18 + 16);
        v48 = *(_QWORD *)(*(_QWORD *)(v18 + 32) + 16 * v50);
        v49 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
      }
      v16 = *v34;
      *v34 = v48;
      --*(_DWORD *)(v18 + 4);
      *v14 = v16;
      *(_DWORD *)(v18 + 24) = v49;
      if ( v16 )
      {
        a2 = v117;
        continue;
      }
    }
    break;
  }
  v90 = -2147024882;
  if ( v15 == 1 )
  {
    v15 = 0;
  }
LABEL_170:
  if ( a3 )
  {
    v91 = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v91 )
    {
      goto LABEL_172;
    }
    v104 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( v104 && (v105 = CThreadContext::CThreadContext(v104), (v91 = (__int64 *)v105) != 0LL) )
    {
      TlsSetValue(CThreadContext::s_dwTlsIndex, v105);
LABEL_172:
      detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::pop_back(v91 + 4);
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
  v92 = *(_DWORD *)(a1 + 48);
  if ( v92 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v92 + 1;
    return v15;
  }
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v17 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v17) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_192:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v15;
  }
  if ( (unsigned int)(3 * v17) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_192;
  }
  if ( !(_DWORD)v17 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v17 <= 0x10 )
  {
    v90 = -2147024809;
    goto LABEL_228;
  }
  v108 = GetProcessHeap();
  v109 = HeapAlloc(v108, 0, 16LL * (unsigned int)v17);
  if ( !v109 )
  {
LABEL_228:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v90, 0x11Eu, 0LL);
    goto LABEL_192;
  }
  v112 = *(void **)(a1 + 32);
  if ( v112 )
  {
    v113 = GetProcessHeap();
    HeapFree(v113, 0, v112);
  }
  *(_QWORD *)(a1 + 32) = v109;
  *(_DWORD *)(a1 + 44) = v17;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v15;
}

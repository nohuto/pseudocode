/*
 * XREFs of ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     RtlpVirtualUnwindForStackWalk
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxTrivialFunction@VCDirectFnEnt@@@@YAKAEBVCDirectFnEnt@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        char *a5,
        void **a6,
        unsigned __int64 *a7,
        int a8,
        __int64 a9)
{
  _BYTE *v10; // rdi
  _DWORD *v11; // rax
  __int64 *v12; // rdx
  __int64 result; // rax
  unsigned __int64 v14; // rdx
  _BYTE *v15; // r9
  char v16; // r13
  __int64 v17; // rcx
  BOOL v18; // r15d
  unsigned int v19; // r14d
  __int64 v20; // r12
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // rax
  __int64 Context; // rax
  int v24; // r8d
  _BYTE *v25; // rdx
  char v26; // cl
  int v27; // r12d
  char v28; // r8
  __int64 v29; // rax
  __int64 v30; // r13
  bool v31; // zf
  BOOL v32; // r15d
  int v33; // eax
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // rcx
  char v36; // dl
  char v37; // al
  __int64 v38; // rax
  __int64 **v39; // r9
  __int64 *v40; // r10
  __int64 v41; // r10
  unsigned int v42; // r11d
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 *v45; // r10
  __int64 v46; // rax
  __int64 v47; // r10
  __int64 v48; // rcx
  __int64 *v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // r11d
  int v52; // r10d
  unsigned int v53; // edx
  unsigned int v54; // r8d
  unsigned int v55; // r14d
  __int16 v56; // r9
  int v57; // edx
  int v58; // [rsp+38h] [rbp-90h]
  int v59; // [rsp+54h] [rbp-74h]
  __int64 v60; // [rsp+58h] [rbp-70h]
  _BYTE *v61; // [rsp+60h] [rbp-68h]
  _DWORD *v62; // [rsp+78h] [rbp-50h] BYREF
  _QWORD *v63; // [rsp+E0h] [rbp+18h]
  int v64; // [rsp+108h] [rbp+40h]

  v63 = a3;
  v10 = (_BYTE *)a2;
  v11 = *(_DWORD **)(a9 + 32);
  if ( v11 )
  {
    *v11 = 0;
  }
  if ( *a3 )
  {
    v15 = (_BYTE *)a3[1];
    v61 = v15;
    v16 = *v15;
    if ( (*v15 & 7u) >= 3 )
    {
      return RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
               a9,
               a2,
               (CDirectFnEnt *)a3,
               a4,
               a5,
               a6,
               a7,
               v58,
               a9);
    }
    v64 = 0;
    v17 = a3[2];
    v60 = v17;
    if ( !a5 || *a5 )
    {
      v18 = 0;
      if ( (v16 & 6) == 0 )
      {
        v18 = RtlpxTrivialFunction<CDirectFnEnt>(a3) != 0;
        v15 = v61;
        a3 = v63;
        LODWORD(v17) = v60;
      }
    }
    else
    {
      v18 = 1;
    }
    v59 = 0;
    if ( (v15[3] & 0xF) != 0 )
    {
      v19 = (_DWORD)v10 - *(_DWORD *)*a3 - v17;
      if ( v19 >= (unsigned __int8)v15[1] || (*v15 & 0x20) != 0 )
      {
        v59 = 1;
      }
      else
      {
        v20 = 0LL;
        if ( v15[2] )
        {
          while ( 1 )
          {
            v21 = *(_WORD *)&v15[2 * v20 + 4];
            if ( (HIBYTE(v21) & 0xF) == 3 )
            {
              break;
            }
            v20 = (unsigned int)RtlpUnwindOpSlots(v21) + (unsigned int)v20;
            v15 = v61;
            if ( (unsigned int)v20 >= (unsigned __int8)v61[2] )
            {
              goto LABEL_26;
            }
          }
          if ( v19 >= (unsigned __int8)v21 )
          {
            v59 = 1;
            goto LABEL_30;
          }
        }
      }
    }
LABEL_26:
    if ( !v59 )
    {
      v22 = a4[1];
      goto LABEL_31;
    }
LABEL_30:
    Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v15[3] & 0xF);
    v22 = Context - (v24 & 0xFFFFFFF0);
LABEL_31:
    *a7 = v22;
    if ( v18 )
    {
      v30 = (__int64)v63;
    }
    else
    {
      if ( (v16 & 6) == 0 )
      {
        v25 = v10;
        v26 = *v10;
        v27 = 0;
        if ( *v10 != 72 )
        {
          goto LABEL_43;
        }
        if ( v10[1] == 0x83 && v10[2] == 0xC4 )
        {
LABEL_36:
          v25 = v10 + 4;
LABEL_47:
          v26 = *v25;
          goto LABEL_48;
        }
        if ( v10[1] != 0x81 || v10[2] != 0xC4 )
        {
LABEL_43:
          if ( (v26 & 0xFE) != 0x48
            || v10[1] != 0x8D
            || (v27 = v10[2] & 7 | (8 * (v26 & 1))) == 0
            || v27 != (v15[3] & 0xF) )
          {
            while ( 1 )
            {
LABEL_48:
              if ( (v26 & 0xF8) == 0x58 )
              {
                v26 = v25[1];
                v29 = 1LL;
              }
              else
              {
                if ( (v26 & 0xF0) != 0x40 || (v25[1] & 0xF8) != 0x58 )
                {
                  if ( v26 == -14 )
                  {
                    v26 = *++v25;
                  }
                  if ( (unsigned __int8)(v26 + 62) <= 1u || v26 == -13 && v25[1] == 0xC3 )
                  {
                    v32 = 1;
                    v64 = 1;
                    goto LABEL_81;
                  }
                  if ( ((v26 + 23) & 0xFD) == 0 )
                  {
                    if ( v26 == -21 )
                    {
                      v33 = (char)v25[1] + 2;
                    }
                    else
                    {
                      v33 = *(_DWORD *)(v25 + 1) + 5;
                    }
                    v34 = (unsigned __int64)&v25[v33 - v60];
                    v30 = (__int64)v63;
                    v35 = *(unsigned int *)*v63;
                    if ( v34 < v35 || v34 >= *(unsigned int *)(*v63 + 4LL) )
                    {
                      RtlpxSameFunction<CDirectFnEnt>((__int64)&v62, v63, (ULONG64)&v25[v33]);
                      if ( !v62 || v34 == *v62 )
                      {
                        v64 = 1;
                        goto LABEL_83;
                      }
                    }
                    else if ( v34 == v35 )
                    {
                      v31 = (*v61 & 0x20) == 0;
LABEL_66:
                      if ( v31 )
                      {
                        v32 = 1;
                        v64 = 1;
                        goto LABEL_82;
                      }
                    }
                    v32 = 0;
                    goto LABEL_82;
                  }
                  if ( v26 == -1 && v25[1] == 37 )
                  {
                    v64 = 1;
                    goto LABEL_83;
                  }
                  if ( (v26 & 0xF8) == 0x48 && v25[1] == 0xFF )
                  {
                    v30 = (__int64)v63;
                    v31 = (v25[2] & 0x38) == 32;
                    goto LABEL_66;
                  }
                  v32 = 0;
LABEL_81:
                  v30 = (__int64)v63;
LABEL_82:
                  if ( v32 )
                  {
LABEL_83:
                    v36 = *v10;
                    if ( (*v10 & 0xF8) == 0x48 )
                    {
                      switch ( v10[1] )
                      {
                        case 0x83:
                          a4[1] += (char)v10[3];
                          goto LABEL_86;
                        case 0x81:
                          a4[1] += *(int *)(v10 + 3);
                          goto LABEL_94;
                        case 0x8D:
                          v37 = v10[2] & 0xF8;
                          if ( v37 == 96 )
                          {
                            v38 = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v27);
                            a4[1] = v38;
                            a4[1] = (char)v10[3] + v38;
LABEL_86:
                            v10 += 4;
                            goto LABEL_95;
                          }
                          if ( v37 == -96 )
                          {
                            a4[1] = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v27) + *(int *)(v10 + 3);
LABEL_94:
                            v10 += 7;
LABEL_95:
                            v36 = *v10;
                          }
                          break;
                      }
                    }
                    v39 = (__int64 **)(a4 + 1);
                    while ( 1 )
                    {
                      if ( (v36 & 0xF8) == 0x58 )
                      {
                        v40 = *v39;
                        if ( *(_QWORD *)a9
                          && ((unsigned __int64)v40 < **(_QWORD **)a9
                           || (unsigned __int64)v40 > **(_QWORD **)(a9 + 8) - 8LL) )
                        {
                          return 3221225512LL;
                        }
                        RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v36 & 7, *v40);
                        v43 = *(_QWORD *)(a9 + 16);
                        if ( v43 )
                        {
                          *(_QWORD *)(v43 + 8LL * v42 + 128) = v41;
                        }
                        ++*v39;
                        v36 = v10[1];
                        v44 = 1LL;
                      }
                      else
                      {
                        if ( (v36 & 0xF0) != 0x40 || (v10[1] & 0xF8) != 0x58 )
                        {
                          if ( !*(_QWORD *)a9
                            || (unsigned __int64)*v39 >= **(_QWORD **)a9
                            && (unsigned __int64)*v39 <= **(_QWORD **)(a9 + 8) - 8LL )
                          {
                            v32 = v64;
                            v49 = *v39;
                            *a4 = **v39;
                            *v39 = v49 + 1;
                            RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4);
LABEL_117:
                            if ( a5 )
                            {
                              *a5 = 0;
                            }
LABEL_137:
                            if ( v32 && v59 )
                            {
                              *a7 = a4[1] - 8;
                            }
                            return 0LL;
                          }
                          return 3221225512LL;
                        }
                        v45 = *v39;
                        if ( *(_QWORD *)a9
                          && ((unsigned __int64)v45 < **(_QWORD **)a9
                           || (unsigned __int64)v45 > **(_QWORD **)(a9 + 8) - 8LL) )
                        {
                          return 3221225512LL;
                        }
                        RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v10[1] & 7 | (8 * (v36 & 1)), *v45);
                        v48 = *(_QWORD *)(a9 + 16);
                        if ( v48 )
                        {
                          *(_QWORD *)(v48 + 8 * v46 + 128) = v47;
                        }
                        ++*v39;
                        v36 = v10[2];
                        v44 = 2LL;
                      }
                      v10 += v44;
                    }
                  }
LABEL_136:
                  result = RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                             (int)v10,
                             *a7,
                             v30,
                             a4,
                             a5,
                             a9);
                  if ( (int)result >= 0 )
                  {
                    goto LABEL_137;
                  }
                  return result;
                }
                v26 = v25[2];
                v29 = 2LL;
              }
              v25 += v29;
            }
          }
          v28 = v10[2] & 0xF8;
          if ( v28 == 96 )
          {
            goto LABEL_36;
          }
          if ( v28 != -96 )
          {
            goto LABEL_48;
          }
        }
        v25 = v10 + 7;
        goto LABEL_47;
      }
      v30 = (__int64)v63;
      if ( v15[2] )
      {
        v50 = *((unsigned __int16 *)v15 + 2);
        LOWORD(v50) = BYTE1(v50);
        if ( (v50 & 0xF) == 6 )
        {
          v51 = (unsigned __int8)v15[4];
          v52 = (_DWORD)v10 - v60;
          if ( (v50 & 0x10) != 0 )
          {
            v53 = *(_DWORD *)(*v63 + 4LL) - v51;
            v32 = v52 - v53 < v51;
          }
          else
          {
            v53 = 0;
            v32 = 0;
          }
          if ( !v32 )
          {
            v54 = 1;
            v55 = (unsigned __int8)v15[2];
            if ( v15[2] > 1u )
            {
              while ( 1 )
              {
                v56 = HIBYTE(*(_WORD *)&v15[2 * v54 + 4]);
                LOBYTE(v50) = v56 & 0xF;
                if ( (v56 & 0xF) != 6 )
                {
                  goto LABEL_132;
                }
                v57 = (unsigned __int8)v56 >> 4 << 8;
                v15 = v61;
                v50 = (unsigned __int8)v61[2 * v54 + 4];
                v53 = v50 | v57;
                if ( !v53 )
                {
                  goto LABEL_132;
                }
                v50 = *(_DWORD *)(*v63 + 4LL) - v53;
                v53 = v50;
                if ( v52 - (int)v50 < v51 )
                {
                  break;
                }
                if ( ++v54 >= v55 )
                {
                  goto LABEL_132;
                }
              }
              v32 = 1;
            }
LABEL_132:
            if ( !v32 )
            {
              goto LABEL_136;
            }
          }
          RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            v50,
            v52 - v53,
            (CDirectFnEnt *)v63,
            a4,
            a9);
          goto LABEL_117;
        }
      }
    }
    v32 = 0;
    goto LABEL_136;
  }
  v12 = (__int64 *)a4[1];
  if ( *(_QWORD *)a9 && ((unsigned __int64)v12 < **(_QWORD **)a9 || (unsigned __int64)v12 > **(_QWORD **)(a9 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  if ( v10 != (_BYTE *)*v12 )
  {
    *a4 = *v12;
    a4[1] += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4);
    *a7 = v14;
    if ( a5 )
    {
      *a5 = 0;
    }
    *a6 = 0LL;
    return 0LL;
  }
  return 3221225727LL;
}

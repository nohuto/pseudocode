/*
 * XREFs of ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind3
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxTrivialFunction@VCDirectFnEnt@@@@YAKAEBVCDirectFnEnt@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        int a1,
        __int64 a2,
        CDirectFnEnt *a3,
        __int64 a4,
        char *a5,
        void **a6,
        __int64 *a7,
        enum _EXCEPTION_DISPOSITION (**a8)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        __int64 a9)
{
  _BYTE *v11; // rsi
  _DWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 result; // rax
  unsigned int *v15; // r13
  unsigned int *v16; // r8
  BOOL v17; // r15d
  unsigned int v18; // ebx
  __int64 v19; // r13
  unsigned int *v20; // rcx
  unsigned __int16 v21; // ax
  char *v22; // rax
  int v23; // ebx
  _BYTE *v24; // rdx
  char v25; // cl
  unsigned int *v26; // r10
  __int64 v27; // rax
  int v28; // r9d
  char v29; // r8
  bool v30; // zf
  BOOL v31; // r15d
  int v32; // eax
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rcx
  __int64 v35; // r9
  _QWORD *v36; // rcx
  char v37; // dl
  char v38; // al
  _QWORD *Context; // rax
  __int64 v40; // rbx
  __int64 **v41; // rbx
  unsigned int v42; // r12d
  __int64 *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 *v46; // r12
  __int64 v47; // r15
  __int64 v48; // rcx
  __int64 *v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // r11d
  int v52; // r10d
  unsigned int v53; // edx
  unsigned int v54; // r8d
  __int16 v55; // r9
  int v56; // [rsp+50h] [rbp-98h]
  unsigned int *v57; // [rsp+58h] [rbp-90h]
  unsigned int *v58; // [rsp+68h] [rbp-80h]
  unsigned int v59; // [rsp+70h] [rbp-78h]
  int v60; // [rsp+74h] [rbp-74h]
  enum _EXCEPTION_DISPOSITION (*v61)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+88h] [rbp-60h] BYREF
  _DWORD *v62; // [rsp+90h] [rbp-58h] BYREF
  char v64; // [rsp+100h] [rbp+18h]

  v11 = (_BYTE *)a2;
  v61 = 0LL;
  v12 = *(_DWORD **)(a9 + 32);
  if ( v12 )
  {
    *v12 = 0;
  }
  if ( *(_QWORD *)a3 )
  {
    v15 = (unsigned int *)*((_QWORD *)a3 + 1);
    v57 = v15;
    v64 = *(_BYTE *)v15;
    if ( (*(_BYTE *)v15 & 7u) >= 3 )
    {
      return RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    v56 = 0;
    v16 = (unsigned int *)*((_QWORD *)a3 + 2);
    v58 = (unsigned int *)*((_QWORD *)a3 + 2);
    if ( !a5 || *a5 )
    {
      v17 = 0;
      if ( (*(_BYTE *)v15 & 6) == 0 )
      {
        v17 = RtlpxTrivialFunction<CDirectFnEnt>((__int64 *)a3) != 0;
        LODWORD(v16) = (_DWORD)v58;
      }
    }
    else
    {
      v17 = 1;
    }
    v60 = 0;
    if ( (*((_BYTE *)v15 + 3) & 0xF) != 0 )
    {
      v18 = (_DWORD)v11 - **(_DWORD **)a3 - (_DWORD)v16;
      if ( v18 >= *((unsigned __int8 *)v15 + 1) || (*(_BYTE *)v15 & 0x20) != 0 )
      {
        v60 = 1;
      }
      else
      {
        v19 = 0LL;
        v20 = v57;
        if ( *((_BYTE *)v57 + 2) )
        {
          while ( 1 )
          {
            v21 = *((_WORD *)v20 + v19 + 2);
            if ( (HIBYTE(v21) & 0xF) == 3 )
            {
              break;
            }
            v19 = (unsigned int)RtlpUnwindOpSlots(v21) + (unsigned int)v19;
            v20 = v57;
            if ( (unsigned int)v19 >= *((unsigned __int8 *)v57 + 2) )
            {
              goto LABEL_27;
            }
          }
          v15 = v57;
          if ( v18 >= (unsigned __int8)v21 )
          {
            v60 = 1;
            goto LABEL_32;
          }
        }
        else
        {
LABEL_27:
          v15 = v20;
        }
      }
    }
    if ( !v60 )
    {
      v22 = *(char **)(a4 + 152);
      goto LABEL_33;
    }
LABEL_32:
    v23 = *((unsigned __int8 *)v15 + 3);
    v22 = (char *)RtlpAmd64GetContextGp<_CONTEXT *>(a4, *((_BYTE *)v15 + 3) & 0xF) - (v23 & 0xFFFFFFF0);
LABEL_33:
    *a7 = (__int64)v22;
    if ( !v17 )
    {
      if ( (v64 & 6) == 0 )
      {
        v24 = v11;
        v25 = *v11;
        v59 = 0;
        if ( *v11 == 72 )
        {
          if ( v11[1] == 0x83 && v11[2] == 0xC4 )
          {
            v24 = v11 + 4;
LABEL_39:
            v25 = *v24;
            goto LABEL_40;
          }
          if ( v11[1] == 0x81 && v11[2] == 0xC4 )
          {
            v24 = v11 + 7;
            goto LABEL_39;
          }
        }
        if ( (v25 & 0xFE) == 0x48 )
        {
          v26 = v57;
          if ( v11[1] == 0x8D )
          {
            v28 = v11[2] & 7 | (8 * (v25 & 1));
            v59 = v28;
            if ( v28 )
            {
              if ( v28 == (*((_BYTE *)v57 + 3) & 0xF) )
              {
                v29 = v11[2] & 0xF8;
                if ( v29 == 96 )
                {
                  v24 = v11 + 4;
                }
                else
                {
                  if ( v29 != -96 )
                  {
                    goto LABEL_41;
                  }
                  v24 = v11 + 7;
                }
                v25 = *v24;
                goto LABEL_41;
              }
            }
          }
          while ( 1 )
          {
LABEL_41:
            if ( (v25 & 0xF8) == 0x58 )
            {
              v25 = v24[1];
              v27 = 1LL;
            }
            else
            {
              if ( (v25 & 0xF0) != 0x40 || (v24[1] & 0xF8) != 0x58 )
              {
                if ( v25 == -14 )
                {
                  v25 = *++v24;
                }
                if ( (unsigned __int8)(v25 + 62) <= 1u || v25 == -13 && v24[1] == 0xC3 )
                {
                  goto LABEL_73;
                }
                if ( ((v25 + 23) & 0xFD) != 0 )
                {
                  if ( v25 == -1 && v24[1] == 37 )
                  {
                    v56 = 1;
                    goto LABEL_86;
                  }
                  if ( (v25 & 0xF8) == 0x48 && v24[1] == 0xFF )
                  {
                    v30 = (v24[2] & 0x38) == 32;
                    goto LABEL_72;
                  }
                  goto LABEL_84;
                }
                if ( v25 == -21 )
                {
                  v32 = (char)v24[1] + 2;
                }
                else
                {
                  v32 = *(_DWORD *)(v24 + 1) + 5;
                }
                v33 = v32 + v24 - (_BYTE *)v58;
                v34 = **(unsigned int **)a3;
                if ( v33 < v34 || v33 >= *(unsigned int *)(*(_QWORD *)a3 + 4LL) )
                {
                  RtlpxSameFunction<CDirectFnEnt>((__int64)&v62, a3, (ULONG64)&v24[v32]);
                  if ( v62 && v33 != *v62 )
                  {
                    goto LABEL_84;
                  }
                  v56 = 1;
                  goto LABEL_86;
                }
                if ( v33 != v34 )
                {
                  goto LABEL_84;
                }
                v30 = (*(_BYTE *)v26 & 0x20) == 0;
LABEL_72:
                if ( v30 )
                {
LABEL_73:
                  v31 = 1;
                  v56 = 1;
                }
                else
                {
LABEL_84:
                  v31 = 0;
                }
                if ( v31 )
                {
LABEL_86:
                  v35 = a9;
                  v36 = (_QWORD *)a9;
                  v37 = *v11;
                  if ( (*v11 & 0xF8) == 0x48 )
                  {
                    switch ( v11[1] )
                    {
                      case 0x83:
                        *(_QWORD *)(a4 + 152) += (char)v11[3];
                        v11 += 4;
                        goto LABEL_97;
                      case 0x81:
                        *(_QWORD *)(a4 + 152) += *(int *)(v11 + 3);
                        goto LABEL_96;
                      case 0x8D:
                        v38 = v11[2] & 0xF8;
                        if ( v38 == 96 )
                        {
                          Context = RtlpAmd64GetContextGp<_CONTEXT *>(a4, v59);
                          *(_QWORD *)(a4 + 152) = Context;
                          *(_QWORD *)(a4 + 152) = (char *)Context + (char)v11[3];
                          v11 += 4;
                          v36 = (_QWORD *)a9;
                          v35 = a9;
                          goto LABEL_97;
                        }
                        if ( v38 == -96 )
                        {
                          v40 = *(int *)(v11 + 3);
                          *(_QWORD *)(a4 + 152) = (char *)RtlpAmd64GetContextGp<_CONTEXT *>(a4, v59) + v40;
                          v36 = (_QWORD *)a9;
                          v35 = a9;
LABEL_96:
                          v11 += 7;
LABEL_97:
                          v37 = *v11;
                        }
                        break;
                    }
                  }
                  v41 = (__int64 **)(a4 + 152);
                  while ( 1 )
                  {
                    if ( (v37 & 0xF8) == 0x58 )
                    {
                      v42 = v37 & 7;
                      v43 = *v41;
                      if ( *v36
                        && ((unsigned __int64)v43 < *(_QWORD *)*v36
                         || (unsigned __int64)v43 > **(_QWORD **)(v35 + 8) - 8LL) )
                      {
                        return 3221225512LL;
                      }
                      RtlpAmd64SetContextGp<_CONTEXT *>(a4, v37 & 7, *v43);
                      v35 = a9;
                      v44 = *(_QWORD *)(a9 + 16);
                      if ( v44 )
                      {
                        *(_QWORD *)(v44 + 8LL * v42 + 128) = v43;
                      }
                      ++*v41;
                      v37 = v11[1];
                      v45 = 1LL;
                    }
                    else
                    {
                      if ( (v37 & 0xF0) != 0x40 || (v11[1] & 0xF8) != 0x58 )
                      {
                        if ( !*v36
                          || (unsigned __int64)*v41 >= *(_QWORD *)*v36
                          && (unsigned __int64)*v41 <= **(_QWORD **)(v35 + 8) - 8LL )
                        {
                          v31 = v56;
                          v49 = *v41;
                          *(_QWORD *)(a4 + 248) = **v41;
                          *v41 = v49 + 1;
                          RtlpVirtualPopShadowStack<_CONTEXT *>(a4);
LABEL_119:
                          if ( a5 )
                          {
                            *a5 = 0;
                          }
LABEL_141:
                          if ( a8 )
                          {
                            *a8 = v61;
                          }
                          if ( v31 && v60 )
                          {
                            *a7 = *(_QWORD *)(a4 + 152) - 8LL;
                          }
                          return 0LL;
                        }
                        return 3221225512LL;
                      }
                      v46 = *v41;
                      if ( *v36
                        && ((unsigned __int64)v46 < *(_QWORD *)*v36
                         || (unsigned __int64)v46 > **(_QWORD **)(v35 + 8) - 8LL) )
                      {
                        return 3221225512LL;
                      }
                      v47 = v11[1] & 7 | (8 * (v37 & 1u));
                      RtlpAmd64SetContextGp<_CONTEXT *>(a4, (unsigned int)v47, *v46);
                      v35 = a9;
                      v48 = *(_QWORD *)(a9 + 16);
                      if ( v48 )
                      {
                        *(_QWORD *)(v48 + 8 * v47 + 128) = v46;
                      }
                      ++*v41;
                      v37 = v11[2];
                      v45 = 2LL;
                    }
                    v11 += v45;
                    v36 = (_QWORD *)a9;
                  }
                }
LABEL_137:
                result = RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
                           (int)v11,
                           *a7,
                           (__int64)a3,
                           a4,
                           a5,
                           a9);
                if ( (int)result >= 0 )
                {
                  if ( (a1 & 0x7FFFFFFF) != 0
                    && (int)v11 - **(_DWORD **)a3 - (int)v58 >= (unsigned int)*(unsigned __int8 *)(*((_QWORD *)a3 + 1)
                                                                                                 + 1LL) )
                  {
                    CDirectFnEnt::GetExceptionHandler(a3, a1, &v61, a6);
                  }
                  goto LABEL_141;
                }
                return result;
              }
              v25 = v24[2];
              v27 = 2LL;
            }
            v24 += v27;
          }
        }
LABEL_40:
        v26 = v57;
        goto LABEL_41;
      }
      if ( *((_BYTE *)v15 + 2) )
      {
        v50 = *((unsigned __int16 *)v15 + 2);
        LOWORD(v50) = BYTE1(v50);
        if ( (v50 & 0xF) == 6 )
        {
          v51 = *((unsigned __int8 *)v15 + 4);
          v52 = (_DWORD)v11 - (_DWORD)v58;
          if ( (v50 & 0x10) != 0 )
          {
            v53 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v51;
            v31 = v52 - v53 < v51;
          }
          else
          {
            v53 = 0;
            v31 = 0;
          }
          if ( !v31 )
          {
            v54 = 1;
            if ( *((_BYTE *)v15 + 2) > 1u )
            {
              while ( 1 )
              {
                v55 = HIBYTE(*((_WORD *)v15 + v54 + 2));
                LOBYTE(v50) = v55 & 0xF;
                if ( (v55 & 0xF) != 6 )
                {
                  goto LABEL_134;
                }
                v50 = *((unsigned __int8 *)v15 + 2 * v54 + 4);
                v53 = v50 | ((unsigned __int8)v55 >> 4 << 8);
                if ( !v53 )
                {
                  goto LABEL_134;
                }
                v50 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v53;
                v53 = v50;
                if ( v52 - (int)v50 < v51 )
                {
                  break;
                }
                if ( ++v54 >= *((unsigned __int8 *)v15 + 2) )
                {
                  goto LABEL_134;
                }
              }
              v31 = 1;
            }
LABEL_134:
            if ( !v31 )
            {
              goto LABEL_137;
            }
          }
          RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(v50, v52 - v53, a3, a4, (_QWORD *)a9);
          goto LABEL_119;
        }
      }
    }
    v31 = 0;
    goto LABEL_137;
  }
  v13 = *(_QWORD **)(a4 + 152);
  if ( *(_QWORD *)a9 && ((unsigned __int64)v13 < **(_QWORD **)a9 || (unsigned __int64)v13 > **(_QWORD **)(a9 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  if ( a2 != *v13 )
  {
    *(_QWORD *)(a4 + 248) = *v13;
    *(_QWORD *)(a4 + 152) += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT *>(a4);
    *a7 = (__int64)v13;
    if ( a5 )
    {
      *a5 = 0;
    }
    *a6 = 0LL;
    if ( a8 )
    {
      *a8 = 0LL;
    }
    return 0LL;
  }
  return 3221225727LL;
}

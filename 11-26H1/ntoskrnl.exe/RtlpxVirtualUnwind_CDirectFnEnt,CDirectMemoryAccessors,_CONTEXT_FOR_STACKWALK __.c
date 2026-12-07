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
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlReadUCharFromUser
 */

__int64 __fastcall RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        int a1,
        _BYTE *a2,
        CDirectFnEnt *a3,
        _QWORD *a4,
        char *a5,
        void **a6,
        unsigned __int64 *a7,
        __int64 a8,
        enum _EXCEPTION_DISPOSITION (*a9)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))
{
  enum _EXCEPTION_DISPOSITION (*v13)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // rdx
  _DWORD *v14; // rax
  _QWORD *v15; // r15
  _QWORD *v16; // r14
  __int64 result; // rax
  unsigned int *v18; // r15
  unsigned int *v19; // r10
  unsigned int *v20; // r9
  unsigned int v21; // r14d
  __int64 v22; // r15
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  int v26; // r8d
  _BYTE *v27; // r14
  char v28; // cl
  int v29; // r8d
  char v30; // dl
  __int64 v31; // rax
  unsigned __int64 v32; // r8
  bool v33; // zf
  int v34; // ecx
  int v35; // eax
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // rcx
  enum _EXCEPTION_DISPOSITION (*v38)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // r11
  enum _EXCEPTION_DISPOSITION (*v39)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // r10
  char *v40; // r15
  char v41; // r14
  char v42; // al
  char v43; // al
  __int64 Context; // rax
  volatile void **v45; // r12
  int v46; // r9d
  _QWORD *v47; // r14
  unsigned int v48; // r9d
  __int64 v49; // rcx
  __int64 v50; // rax
  char v51; // cl
  int v52; // edx
  _QWORD *v53; // r9
  __int64 v54; // rax
  __int64 v55; // r9
  __int64 v56; // rcx
  char *v57; // rcx
  unsigned int v58; // r9d
  __int16 v59; // ax
  unsigned int v60; // r11d
  int v61; // r10d
  int v62; // edx
  BOOL v63; // ecx
  unsigned int v64; // r8d
  __int16 v65; // ax
  int v66; // [rsp+38h] [rbp-D0h]
  char v67; // [rsp+54h] [rbp-B4h]
  int v68; // [rsp+54h] [rbp-B4h]
  int v69; // [rsp+54h] [rbp-B4h]
  unsigned int *v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+60h] [rbp-A8h]
  unsigned int *v72; // [rsp+68h] [rbp-A0h]
  enum _EXCEPTION_DISPOSITION (*v73)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+68h] [rbp-A0h]
  _QWORD *v74; // [rsp+80h] [rbp-88h]
  char v75[88]; // [rsp+B0h] [rbp-58h] BYREF
  int v77; // [rsp+120h] [rbp+18h]
  __int64 v78; // [rsp+120h] [rbp+18h]
  int v79; // [rsp+120h] [rbp+18h]
  int v80; // [rsp+148h] [rbp+40h]

  v13 = a9;
  v14 = (_DWORD *)*((_QWORD *)a9 + 4);
  if ( v14 )
  {
    *v14 = 0;
  }
  if ( *(_QWORD *)a3 )
  {
    v18 = (unsigned int *)*((_QWORD *)a3 + 1);
    v72 = v18;
    v67 = *(_BYTE *)v18;
    if ( (*(_BYTE *)v18 & 7u) >= 3 )
    {
      return RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
               a1,
               (unsigned __int64)a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               v66,
               (__int64)v13);
    }
    v70 = (unsigned int *)*((_QWORD *)a3 + 2);
    if ( a5 && !*a5 )
    {
      goto LABEL_20;
    }
    v77 = 0;
    if ( (*(_BYTE *)v18 & 6) != 0 )
    {
      goto LABEL_23;
    }
    if ( (unsigned int)RtlpxTrivialFunction<CDirectFnEnt>((__int64 *)a3) )
    {
LABEL_20:
      v77 = 1;
    }
    else if ( a1 < 0 )
    {
      return 3221225512LL;
    }
LABEL_23:
    v80 = 0;
    v71 = 0;
    v19 = v18;
    v20 = v70;
    if ( (*((_BYTE *)v18 + 3) & 0xF) != 0 )
    {
      v21 = (_DWORD)a2 - **(_DWORD **)a3 - (_DWORD)v70;
      if ( v21 >= *((unsigned __int8 *)v18 + 1) || (*(_BYTE *)v18 & 0x20) != 0 )
      {
        v71 = 1;
      }
      else
      {
        v22 = 0LL;
        if ( *((_BYTE *)v19 + 2) )
        {
          while ( 1 )
          {
            v23 = *((_WORD *)v19 + v22 + 2);
            if ( (HIBYTE(v23) & 0xF) == 3 )
            {
              break;
            }
            v22 = (unsigned int)RtlpUnwindOpSlots(v23) + (unsigned int)v22;
            v19 = v72;
            if ( (unsigned int)v22 >= *((unsigned __int8 *)v72 + 2) )
            {
              goto LABEL_29;
            }
          }
          if ( v21 >= (unsigned __int8)v23 )
          {
            v71 = 1;
            goto LABEL_34;
          }
LABEL_29:
          v20 = v70;
        }
      }
    }
    if ( !v71 )
    {
      v24 = a4[1];
LABEL_35:
      *a7 = v24;
      if ( v77 )
      {
        goto LABEL_144;
      }
      if ( (v67 & 6) != 0 )
      {
        v58 = *((unsigned __int8 *)v19 + 2);
        if ( !(_BYTE)v58 )
        {
          goto LABEL_144;
        }
        v59 = *((_WORD *)v19 + 2);
        if ( (HIBYTE(v59) & 0xF) != 6 )
        {
          goto LABEL_144;
        }
        v60 = (unsigned __int8)v59;
        v61 = (_DWORD)a2 - (_DWORD)v70;
        if ( (v59 & 0x1000) != 0 )
        {
          v62 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - (unsigned __int8)v59;
          v63 = v61 - v62 < (unsigned int)(unsigned __int8)v59;
          v80 = v63;
        }
        else
        {
          v62 = 0;
          v63 = 0;
        }
        if ( !v63 )
        {
          v64 = 1;
          if ( (unsigned __int8)v58 > 1u )
          {
            do
            {
              v65 = *((_WORD *)v72 + v64 + 2);
              if ( (HIBYTE(v65) & 0xF) != 6 )
              {
                break;
              }
              v62 = (unsigned __int8)v65 | (HIBYTE(v65) >> 4 << 8);
              if ( !v62 )
              {
                break;
              }
              v62 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v62;
              if ( v61 - v62 < v60 )
              {
                v63 = 1;
                v80 = 1;
                goto LABEL_141;
              }
              ++v64;
            }
            while ( v64 < v58 );
            v63 = v80;
          }
LABEL_141:
          if ( !v63 )
          {
            goto LABEL_144;
          }
        }
        RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
          (unsigned __int64)a2,
          v61 - v62,
          a3,
          a4,
          (__int64)a9);
        goto LABEL_127;
      }
      v27 = a2;
      v28 = *a2;
      v68 = 0;
      if ( *a2 != 72 )
      {
        goto LABEL_47;
      }
      if ( a2[1] == 0x83 && a2[2] == 0xC4 )
      {
LABEL_40:
        v27 = a2 + 4;
LABEL_51:
        v28 = *v27;
        goto LABEL_52;
      }
      if ( a2[1] != 0x81 || a2[2] != 0xC4 )
      {
LABEL_47:
        if ( (v28 & 0xFE) != 0x48
          || a2[1] != 0x8D
          || (v29 = a2[2] & 7 | (8 * (v28 & 1)), (v68 = v29) == 0)
          || v29 != (*((_BYTE *)v19 + 3) & 0xF) )
        {
          while ( 1 )
          {
LABEL_52:
            if ( (v28 & 0xF8) == 0x58 )
            {
              v28 = v27[1];
              v31 = 1LL;
            }
            else
            {
              if ( (v28 & 0xF0) != 0x40 || (v27[1] & 0xF8) != 0x58 )
              {
                if ( v28 == -14 )
                {
                  v28 = *++v27;
                }
                if ( (unsigned __int8)(v28 + 62) <= 1u || v28 == -13 && v27[1] == 0xC3 )
                {
                  goto LABEL_72;
                }
                if ( ((v28 + 23) & 0xFD) != 0 )
                {
                  if ( v28 == -1 && v27[1] == 37 )
                  {
                    v80 = 1;
                    goto LABEL_67;
                  }
                  if ( (v28 & 0xF8) == 0x48 && v27[1] == 0xFF )
                  {
                    v33 = (v27[2] & 0x38) == 32;
                    goto LABEL_71;
                  }
                  goto LABEL_85;
                }
                if ( v28 == -21 )
                {
                  v35 = (char)v27[1] + 2;
                }
                else
                {
                  v35 = *(_DWORD *)(v27 + 1) + 5;
                }
                v78 = v35;
                v36 = v35 + v27 - (_BYTE *)v20;
                v37 = **(unsigned int **)a3;
                if ( v36 < v37 || v36 >= *(unsigned int *)(*(_QWORD *)a3 + 4LL) )
                {
                  if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
                  {
                    RtlReadUCharFromUser((__int64)&v27[v35]);
                  }
                  RtlpxSameFunction<CDirectFnEnt>(v75, a3, (DWORD64)&v27[v78]);
                  if ( *(_QWORD *)v75 && v36 != **(_DWORD **)v75 )
                  {
                    goto LABEL_85;
                  }
                  v80 = 1;
LABEL_67:
                  v32 = 0x7FFFFFFF0000LL;
                  goto LABEL_87;
                }
                if ( v36 != v37 )
                {
                  goto LABEL_85;
                }
                v33 = (*(_BYTE *)v19 & 0x20) == 0;
LABEL_71:
                if ( v33 )
                {
LABEL_72:
                  v34 = 1;
                  v80 = 1;
                }
                else
                {
LABEL_85:
                  v34 = 0;
                }
                v32 = 0x7FFFFFFF0000LL;
                if ( v34 )
                {
LABEL_87:
                  v38 = a9;
                  v39 = a9;
                  v73 = a9;
                  v40 = a2;
                  v41 = *a2;
                  if ( (*a2 & 0xF8) == 0x48 )
                  {
                    v42 = a2[1];
                    switch ( v42 )
                    {
                      case -125:
                        a4[1] += (char)a2[3];
                        goto LABEL_90;
                      case -127:
                        a4[1] += *(int *)(a2 + 3);
                        goto LABEL_98;
                      case -115:
                        v43 = a2[2] & 0xF8;
                        if ( v43 == 96 )
                        {
                          Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v68);
                          a4[1] = Context;
                          a4[1] = (char)a2[3] + Context;
LABEL_90:
                          v40 = a2 + 4;
                          goto LABEL_99;
                        }
                        if ( v43 == -96 )
                        {
                          a4[1] = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v68) + *(int *)(a2 + 3);
LABEL_98:
                          v40 = a2 + 7;
LABEL_99:
                          v41 = *v40;
                        }
                        break;
                    }
                  }
                  v45 = (volatile void **)(a4 + 1);
                  while ( 1 )
                  {
                    if ( (v41 & 0xF8) == 0x58 )
                    {
                      v46 = v41 & 7;
                      v79 = v46;
                      v47 = *v45;
                      if ( (unsigned __int64)a2 < v32 )
                      {
                        ProbeForRead(v47, 1uLL, 4u);
                        v46 = v79;
                        v39 = v73;
                        v38 = v73;
                      }
                      if ( *(_QWORD *)v39
                        && ((unsigned __int64)v47 < **(_QWORD **)v39
                         || (unsigned __int64)v47 > **((_QWORD **)v38 + 1) - 8LL) )
                      {
                        return 3221225512LL;
                      }
                      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v46, *v47);
                      v38 = a9;
                      v49 = *((_QWORD *)a9 + 2);
                      if ( v49 )
                      {
                        *(_QWORD *)(v49 + 8LL * v48 + 128) = v47;
                      }
                      *v45 = (char *)*v45 + 8;
                      v41 = v40[1];
                      v50 = 1LL;
                    }
                    else
                    {
                      if ( (v41 & 0xF0) != 0x40 || (v51 = v40[1], (v51 & 0xF8) != 0x58) )
                      {
                        if ( (unsigned __int64)a2 < v32 )
                        {
                          ProbeForRead(*v45, 1uLL, 4u);
                          v39 = v73;
                          v38 = v73;
                        }
                        if ( !*(_QWORD *)v39
                          || (unsigned __int64)*v45 >= **(_QWORD **)v39
                          && (unsigned __int64)*v45 <= **((_QWORD **)v38 + 1) - 8LL )
                        {
                          v57 = (char *)*v45;
                          *a4 = *(_QWORD *)*v45;
                          *v45 = v57 + 8;
                          RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4, 1);
LABEL_127:
                          if ( a5 )
                          {
                            *a5 = 0;
                          }
LABEL_148:
                          if ( v80 && v71 )
                          {
                            *a7 = a4[1] - 8LL;
                          }
                          return 0LL;
                        }
                        return 3221225512LL;
                      }
                      v52 = v51 & 7;
                      v69 = v52;
                      v53 = *v45;
                      v74 = *v45;
                      if ( (unsigned __int64)a2 < v32 )
                      {
                        ProbeForRead(v53, 1uLL, 4u);
                        v53 = v74;
                        v52 = v69;
                        v39 = v73;
                        v38 = v73;
                      }
                      if ( *(_QWORD *)v39
                        && ((unsigned __int64)v53 < **(_QWORD **)v39
                         || (unsigned __int64)v53 > **((_QWORD **)v38 + 1) - 8LL) )
                      {
                        return 3221225512LL;
                      }
                      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v52 | (8 * (v41 & 1)), *v53);
                      v38 = a9;
                      v56 = *((_QWORD *)a9 + 2);
                      if ( v56 )
                      {
                        *(_QWORD *)(v56 + 8 * v54 + 128) = v55;
                      }
                      *v45 = (char *)*v45 + 8;
                      v41 = v40[2];
                      v50 = 2LL;
                    }
                    v40 += v50;
                    v32 = 0x7FFFFFFF0000LL;
                  }
                }
LABEL_144:
                result = RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                           (unsigned __int64)a2,
                           *a7,
                           (__int64)a3,
                           (__int64)a4,
                           a5,
                           (__int64)a9);
                if ( (int)result >= 0 )
                {
                  if ( (a1 & 0x7FFFFFFF) != 0
                    && (int)a2 - **(_DWORD **)a3 - (int)v70 >= (unsigned int)*(unsigned __int8 *)(*((_QWORD *)a3 + 1)
                                                                                                + 1LL) )
                  {
                    CDirectFnEnt::GetExceptionHandler(a3, a1, &a9, a6);
                  }
                  goto LABEL_148;
                }
                return result;
              }
              v28 = v27[2];
              v31 = 2LL;
            }
            v27 += v31;
          }
        }
        v30 = a2[2] & 0xF8;
        if ( v30 == 96 )
        {
          goto LABEL_40;
        }
        if ( v30 != -96 )
        {
          goto LABEL_52;
        }
      }
      v27 = a2 + 7;
      goto LABEL_51;
    }
LABEL_34:
    v25 = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, *((_BYTE *)v19 + 3) & 0xF);
    v24 = v25 - (v26 & 0xFFFFFFF0);
    goto LABEL_35;
  }
  v15 = a4 + 1;
  v16 = (_QWORD *)a4[1];
  if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v16, 1uLL, 4u);
    v13 = a9;
  }
  if ( *(_QWORD *)v13
    && ((unsigned __int64)v16 < **(_QWORD **)v13 || (unsigned __int64)v16 > **((_QWORD **)v13 + 1) - 8LL) )
  {
    return 3221225512LL;
  }
  if ( a2 != (_BYTE *)*v16 )
  {
    *a4 = *v16;
    *v15 += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4, 1);
    *a7 = (unsigned __int64)v16;
    if ( a5 )
    {
      *a5 = 0;
    }
    *a6 = 0LL;
    return 0LL;
  }
  return 3221225727LL;
}

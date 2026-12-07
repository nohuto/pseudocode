/*
 * XREFs of ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     RtlpVirtualUnwindForStackWalk
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?GetExceptionHandler@CUmaFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall RtlpxVirtualUnwind<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        int a1,
        unsigned __int64 a2,
        CUmaFnEnt *a3,
        __int64 *a4,
        char *a5,
        void **a6,
        __int64 *a7,
        __int64 a8,
        enum _EXCEPTION_DISPOSITION (*a9)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))
{
  __int64 *v9; // r12
  enum _EXCEPTION_DISPOSITION (*v13)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // rdx
  _DWORD *v14; // rax
  _QWORD *v15; // r15
  volatile void *v16; // r14
  __int64 v17; // rax
  __int64 result; // rax
  unsigned int *v19; // r15
  unsigned int v20; // r14d
  __int64 v21; // r15
  unsigned int *v22; // rcx
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // r8d
  char UCharFromUser; // r14
  __int64 v28; // r15
  char v29; // al
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int *v33; // rcx
  int v34; // r14d
  __int64 v35; // r13
  char v36; // r15
  char v37; // al
  int v38; // eax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  char v41; // al
  __int64 Context; // rax
  __int64 v43; // r8
  volatile void **v44; // r14
  volatile void *v45; // r15
  __int64 ULong64FromUser; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  int v52; // edx
  volatile void *v53; // r12
  unsigned int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int8 v57; // r9
  __int16 v58; // ax
  unsigned int v59; // r11d
  int v60; // r10d
  int v61; // edx
  BOOL v62; // r14d
  unsigned int v63; // r8d
  __int16 v64; // ax
  int v65; // r14d
  int v66; // [rsp+38h] [rbp-D0h]
  char v67; // [rsp+54h] [rbp-B4h]
  int v68; // [rsp+54h] [rbp-B4h]
  int v69; // [rsp+54h] [rbp-B4h]
  unsigned int *v70; // [rsp+58h] [rbp-B0h]
  unsigned int *v71; // [rsp+60h] [rbp-A8h]
  int v72; // [rsp+68h] [rbp-A0h]
  __int64 v73; // [rsp+78h] [rbp-90h]
  enum _EXCEPTION_DISPOSITION (*v74)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+80h] [rbp-88h]
  ULONG_PTR v75[12]; // [rsp+A8h] [rbp-60h] BYREF
  int v77; // [rsp+120h] [rbp+18h]
  __int64 v78; // [rsp+120h] [rbp+18h]
  int v79; // [rsp+120h] [rbp+18h]
  int v81; // [rsp+148h] [rbp+40h]

  v9 = a4;
  v13 = a9;
  v14 = (_DWORD *)*((_QWORD *)a9 + 4);
  if ( v14 )
  {
    *v14 = 0;
  }
  if ( *(_QWORD *)a3 )
  {
    v19 = (unsigned int *)*((_QWORD *)a3 + 3);
    v70 = v19;
    v67 = *(_BYTE *)v19;
    if ( (*(_BYTE *)v19 & 7u) >= 3 )
    {
      return RtlpxVirtualUnwindV3<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               v66,
               (__int64)v13);
    }
    v71 = (unsigned int *)*((_QWORD *)a3 + 4);
    if ( a5 && !*a5 )
    {
      goto LABEL_20;
    }
    v77 = 0;
    if ( (*(_BYTE *)v19 & 6) != 0 )
    {
      goto LABEL_23;
    }
    if ( (unsigned int)RtlpxTrivialFunction<CUmaFnEnt>((__int64)a3) )
    {
LABEL_20:
      v77 = 1;
    }
    else if ( a1 < 0 )
    {
      return 3221225512LL;
    }
LABEL_23:
    v81 = 0;
    v72 = 0;
    if ( (*((_BYTE *)v19 + 3) & 0xF) != 0 )
    {
      v20 = a2 - **(_DWORD **)a3 - (_DWORD)v71;
      if ( v20 >= *((unsigned __int8 *)v19 + 1) || (*(_BYTE *)v19 & 0x20) != 0 )
      {
        v72 = 1;
      }
      else
      {
        v21 = 0LL;
        v22 = v70;
        if ( *((_BYTE *)v70 + 2) )
        {
          while ( 1 )
          {
            v23 = *((_WORD *)v22 + v21 + 2);
            if ( (HIBYTE(v23) & 0xF) == 3 )
            {
              break;
            }
            v21 = (unsigned int)RtlpUnwindOpSlots(v23) + (unsigned int)v21;
            v22 = v70;
            if ( (unsigned int)v21 >= *((unsigned __int8 *)v70 + 2) )
            {
              goto LABEL_29;
            }
          }
          v19 = v70;
          if ( v20 >= (unsigned __int8)v23 )
          {
            v72 = 1;
            goto LABEL_34;
          }
        }
        else
        {
LABEL_29:
          v19 = v22;
        }
      }
    }
    if ( !v72 )
    {
      v24 = v9[1];
LABEL_35:
      *a7 = v24;
      if ( v77 )
      {
        goto LABEL_146;
      }
      if ( (v67 & 6) != 0 )
      {
        v57 = *((_BYTE *)v19 + 2);
        if ( !v57 )
        {
          goto LABEL_146;
        }
        v58 = *((_WORD *)v19 + 2);
        if ( (HIBYTE(v58) & 0xF) != 6 )
        {
          goto LABEL_146;
        }
        v59 = (unsigned __int8)v58;
        v60 = a2 - (_DWORD)v71;
        if ( (v58 & 0x1000) != 0 )
        {
          v61 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - (unsigned __int8)v58;
          v62 = v60 - v61 < (unsigned int)(unsigned __int8)v58;
          v81 = v62;
        }
        else
        {
          v61 = 0;
          v62 = 0;
        }
        if ( !v62 )
        {
          v63 = 1;
          if ( v57 <= 1u )
          {
LABEL_142:
            v65 = v81;
          }
          else
          {
            while ( 1 )
            {
              v64 = *((_WORD *)v19 + v63 + 2);
              if ( (HIBYTE(v64) & 0xF) != 6 )
              {
                goto LABEL_142;
              }
              v61 = (unsigned __int8)v64 | (HIBYTE(v64) >> 4 << 8);
              if ( !v61 )
              {
                goto LABEL_142;
              }
              v61 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v61;
              if ( v60 - v61 < v59 )
              {
                break;
              }
              if ( ++v63 >= *((unsigned __int8 *)v19 + 2) )
              {
                goto LABEL_142;
              }
            }
            v65 = 1;
            v81 = 1;
          }
          if ( !v65 )
          {
            goto LABEL_146;
          }
        }
        RtlpUnwindEpilogue<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(a2, v60 - v61, a3, v9, (__int64)a9);
        goto LABEL_129;
      }
      UCharFromUser = RtlReadUCharFromUser(a2);
      v68 = 0;
      if ( UCharFromUser != 72 )
      {
        goto LABEL_44;
      }
      if ( RtlReadUCharFromUser(a2 + 1) == -125 && RtlReadUCharFromUser(a2 + 2) == -60 )
      {
LABEL_40:
        v28 = a2 + 4;
LABEL_51:
        v31 = v28;
        while ( 1 )
        {
          UCharFromUser = RtlReadUCharFromUser(v31);
LABEL_53:
          v31 = v28 + 1;
          if ( (UCharFromUser & 0xF8) == 0x58 )
          {
            v32 = 1LL;
          }
          else
          {
            if ( (UCharFromUser & 0xF0) != 0x40 )
            {
              goto LABEL_60;
            }
            if ( (RtlReadUCharFromUser(v31) & 0xF8) != 0x58 )
            {
              v31 = v28 + 1;
LABEL_60:
              if ( UCharFromUser == -14 )
              {
                v28 = v31;
                UCharFromUser = RtlReadUCharFromUser(v31);
              }
              if ( (unsigned __int8)(UCharFromUser + 62) <= 1u
                || UCharFromUser == -13 && RtlReadUCharFromUser(v28 + 1) == -61 )
              {
                goto LABEL_73;
              }
              v33 = (unsigned int *)(v28 + 1);
              if ( ((UCharFromUser + 23) & 0xFD) != 0 )
              {
                if ( UCharFromUser == -1 )
                {
                  if ( RtlReadUCharFromUser((__int64)v33) == 37 )
                  {
                    v81 = 1;
                    goto LABEL_75;
                  }
                  v33 = (unsigned int *)(v28 + 1);
                }
                if ( (UCharFromUser & 0xF8) == 0x48
                  && RtlReadUCharFromUser((__int64)v33) == -1
                  && (RtlReadUCharFromUser(v28 + 2) & 0x38) == 0x20 )
                {
LABEL_73:
                  v34 = 1;
                  v81 = 1;
                  goto LABEL_74;
                }
LABEL_85:
                v34 = 0;
              }
              else
              {
                v78 = v28 - (_QWORD)v71;
                if ( UCharFromUser == -21 )
                {
                  v38 = RtlReadUCharFromUser((__int64)v33) + 2;
                }
                else
                {
                  v38 = RtlReadULongFromUser(v33) + 5;
                }
                v73 = v38;
                v39 = v78 + v38;
                v40 = **(unsigned int **)a3;
                if ( v39 >= v40 && v39 < *(unsigned int *)(*(_QWORD *)a3 + 4LL) )
                {
                  if ( v39 == v40 && (*(_BYTE *)v70 & 0x20) == 0 )
                  {
                    goto LABEL_73;
                  }
                  goto LABEL_85;
                }
                if ( a2 < 0x7FFFFFFF0000LL )
                {
                  RtlReadUCharFromUser((__int64)v71 + v39);
                }
                RtlpxSameFunction<CUmaFnEnt>((CUmaFnEnt *)v75, a3, v73 + v28);
                if ( v75[0] && v73 + v78 != *(_DWORD *)v75[0] )
                {
                  v34 = 0;
                }
                else
                {
                  v34 = 1;
                  v81 = 1;
                }
                CUmaFnEnt::ScrubCache(v75);
              }
LABEL_74:
              if ( v34 )
              {
LABEL_75:
                v74 = a9;
                v35 = a2;
                v36 = RtlReadUCharFromUser(a2);
                if ( (v36 & 0xF8) == 0x48 )
                {
                  v37 = RtlReadUCharFromUser(a2 + 1);
                  switch ( v37 )
                  {
                    case -125:
                      goto LABEL_77;
                    case -127:
                      v9[1] += (int)RtlReadULongFromUser((unsigned int *)(a2 + 3));
                      goto LABEL_100;
                    case -115:
                      v41 = RtlReadUCharFromUser(a2 + 2) & 0xF8;
                      if ( v41 == 96 )
                      {
                        v9[1] = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(v9, v68);
LABEL_77:
                        v9[1] += RtlReadUCharFromUser(a2 + 3);
                        v35 = a2 + 4;
                        goto LABEL_101;
                      }
                      if ( v41 == -96 )
                      {
                        RtlReadULongFromUser((unsigned int *)(a2 + 3));
                        Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(v9, v68);
                        v9[1] = Context + v43;
LABEL_100:
                        v35 = a2 + 7;
LABEL_101:
                        v36 = RtlReadUCharFromUser(v35);
                      }
                      break;
                  }
                }
                v44 = (volatile void **)(v9 + 1);
                while ( 1 )
                {
                  if ( (v36 & 0xF8) == 0x58 )
                  {
                    v79 = v36 & 7;
                    v45 = (volatile void *)v9[1];
                    if ( a2 < 0x7FFFFFFF0000LL )
                    {
                      ProbeForRead(v45, 1uLL, 4u);
                    }
                    if ( *(_QWORD *)v74
                      && ((unsigned __int64)v45 < **(_QWORD **)v74 || (unsigned __int64)v45 > **((_QWORD **)a9 + 1)
                                                                                            - 8LL) )
                    {
                      return 3221225512LL;
                    }
                    ULong64FromUser = RtlReadULong64FromUser((__int64)v45);
                    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(v9, v79, ULong64FromUser);
                    v48 = *((_QWORD *)a9 + 2);
                    if ( v48 )
                    {
                      *(_QWORD *)(v48 + 8 * v47 + 128) = v45;
                    }
                    v9[1] += 8LL;
                    v49 = 1LL;
                    v50 = v35 + 1;
                  }
                  else
                  {
                    if ( (v36 & 0xF0) != 0x40 || (v51 = RtlReadUCharFromUser(v35 + 1), (v51 & 0xF8) != 0x58) )
                    {
                      if ( a2 < 0x7FFFFFFF0000LL )
                      {
                        ProbeForRead(*v44, 1uLL, 4u);
                      }
                      if ( !*(_QWORD *)v74
                        || (unsigned __int64)*v44 >= **(_QWORD **)v74
                        && (unsigned __int64)*v44 <= **((_QWORD **)a9 + 1) - 8LL )
                      {
                        *v9 = RtlReadULong64FromUser((__int64)*v44);
                        *v44 = (char *)*v44 + 8;
                        RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)v9, 1);
LABEL_129:
                        if ( a5 )
                        {
                          *a5 = 0;
                        }
LABEL_150:
                        if ( v81 && v72 )
                        {
                          *a7 = v9[1] - 8;
                        }
                        return 0LL;
                      }
                      return 3221225512LL;
                    }
                    v52 = v51 & 7;
                    v69 = v52;
                    v53 = *v44;
                    if ( a2 < 0x7FFFFFFF0000LL )
                    {
                      ProbeForRead(v53, 1uLL, 4u);
                      v52 = v69;
                    }
                    if ( *(_QWORD *)v74
                      && ((unsigned __int64)v53 < **(_QWORD **)v74 || (unsigned __int64)v53 > **((_QWORD **)a9 + 1)
                                                                                            - 8LL) )
                    {
                      return 3221225512LL;
                    }
                    v54 = v52 | (8 * (v36 & 1));
                    v55 = RtlReadULong64FromUser((__int64)v53);
                    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v54, v55);
                    v56 = *((_QWORD *)a9 + 2);
                    if ( v56 )
                    {
                      *(_QWORD *)(v56 + 8LL * v54 + 128) = v53;
                    }
                    *v44 = (char *)*v44 + 8;
                    v49 = 2LL;
                    v50 = v35 + 2;
                    v9 = a4;
                  }
                  v35 += v49;
                  v36 = RtlReadUCharFromUser(v50);
                }
              }
LABEL_146:
              result = RtlpUnwindPrologue<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                         a2,
                         *a7,
                         (__int64)a3,
                         (__int64)v9,
                         a5,
                         (__int64)a9);
              if ( (int)result >= 0 )
              {
                if ( (a1 & 0x7FFFFFFF) != 0
                  && (int)a2 - **(_DWORD **)a3 - (int)v71 >= (unsigned int)*(unsigned __int8 *)(*((_QWORD *)a3 + 3) + 1LL) )
                {
                  CUmaFnEnt::GetExceptionHandler(a3, a1, &a9, a6);
                }
                goto LABEL_150;
              }
              return result;
            }
            v32 = 2LL;
            v31 = v28 + 2;
          }
          v28 += v32;
        }
      }
      if ( RtlReadUCharFromUser(a2 + 1) != -127 || RtlReadUCharFromUser(a2 + 2) != -60 )
      {
LABEL_44:
        v28 = a2;
        if ( (UCharFromUser & 0xFE) != 0x48 )
        {
          goto LABEL_53;
        }
        if ( RtlReadUCharFromUser(a2 + 1) != -115 )
        {
          goto LABEL_53;
        }
        v29 = RtlReadUCharFromUser(a2 + 2);
        v30 = v29 & 7 | (8 * (UCharFromUser & 1));
        v68 = v30;
        if ( !v30 || v30 != (*((_BYTE *)v70 + 3) & 0xF) )
        {
          goto LABEL_53;
        }
        if ( (v29 & 0xF8) == 0x60 )
        {
          goto LABEL_40;
        }
        if ( (v29 & 0xF8) != 0xA0 )
        {
          goto LABEL_53;
        }
      }
      v28 = a2 + 7;
      goto LABEL_51;
    }
LABEL_34:
    v25 = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(v9, *((_BYTE *)v19 + 3) & 0xF);
    v24 = v25 - (v26 & 0xFFFFFFF0);
    goto LABEL_35;
  }
  v15 = a4 + 1;
  v16 = (volatile void *)a4[1];
  if ( a2 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v16, 1uLL, 4u);
    v13 = a9;
  }
  if ( *(_QWORD *)v13
    && ((unsigned __int64)v16 < **(_QWORD **)v13 || (unsigned __int64)v16 > **((_QWORD **)v13 + 1) - 8LL) )
  {
    return 3221225512LL;
  }
  v17 = RtlReadULong64FromUser((__int64)v16);
  if ( a2 != v17 )
  {
    *a4 = v17;
    *v15 += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4, 1);
    *a7 = (__int64)v16;
    if ( a5 )
    {
      *a5 = 0;
    }
    *a6 = 0LL;
    return 0LL;
  }
  return 3221225727LL;
}

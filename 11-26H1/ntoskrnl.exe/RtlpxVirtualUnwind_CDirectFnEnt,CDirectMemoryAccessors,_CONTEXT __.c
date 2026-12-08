/*
 * XREFs of ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     RtlDispatchException
 *     RtlUnwindEx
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
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlReadUCharFromUser
 */

__int64 __fastcall RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        int a1,
        _BYTE *a2,
        CDirectFnEnt *a3,
        PCONTEXT a4,
        char *a5,
        void **a6,
        __int64 *a7,
        enum _EXCEPTION_DISPOSITION (**a8)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        __int64 a9)
{
  CDirectFnEnt *v10; // r12
  __int64 v13; // rdx
  _DWORD *v14; // rax
  unsigned __int64 *v15; // r15
  _QWORD *v16; // rbx
  __int64 result; // rax
  _BYTE *v18; // r15
  unsigned int v19; // ebx
  __int64 v20; // r15
  _BYTE *v21; // rcx
  unsigned __int16 v22; // ax
  char *Rsp; // rax
  int v24; // ebx
  _BYTE *v25; // rbx
  char v26; // cl
  int v27; // r8d
  char v28; // dl
  __int64 v29; // rax
  int v30; // ecx
  int v31; // eax
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // rcx
  char *v34; // r15
  char v35; // bl
  char v36; // al
  char v37; // al
  _QWORD *Context; // rax
  __int64 v39; // rbx
  unsigned __int64 **p_Rsp; // r12
  size_t v41; // rdx
  unsigned __int64 *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // cl
  int v46; // edx
  unsigned __int64 *v47; // r9
  unsigned int v48; // ebx
  __int64 v49; // rdx
  unsigned __int64 *v50; // rcx
  unsigned __int64 *v51; // rcx
  unsigned __int8 v52; // r9
  __int16 v53; // ax
  unsigned int v54; // r11d
  int v55; // r10d
  int v56; // edx
  BOOL v57; // ecx
  unsigned int v58; // r8d
  __int16 v59; // ax
  int v60; // [rsp+50h] [rbp-B8h]
  int v61; // [rsp+54h] [rbp-B4h]
  unsigned int v62; // [rsp+54h] [rbp-B4h]
  _BYTE *v63; // [rsp+60h] [rbp-A8h]
  __int64 v64; // [rsp+68h] [rbp-A0h]
  int v65; // [rsp+70h] [rbp-98h]
  char v66; // [rsp+74h] [rbp-94h]
  int v67; // [rsp+74h] [rbp-94h]
  unsigned __int64 *v68; // [rsp+78h] [rbp-90h]
  __int64 v69; // [rsp+80h] [rbp-88h]
  enum _EXCEPTION_DISPOSITION (*v70)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v71; // [rsp+90h] [rbp-78h]
  __int64 v72; // [rsp+98h] [rbp-70h]
  __int64 v73; // [rsp+A0h] [rbp-68h]
  __int64 v74; // [rsp+A8h] [rbp-60h]
  __int64 v75; // [rsp+B0h] [rbp-58h]
  char v76[80]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v79; // [rsp+120h] [rbp+18h]

  v10 = a3;
  v70 = 0LL;
  v13 = a9;
  v14 = *(_DWORD **)(a9 + 32);
  if ( v14 )
  {
    *v14 = 0;
  }
  if ( *(_QWORD *)a3 )
  {
    v18 = (_BYTE *)*((_QWORD *)a3 + 1);
    v63 = v18;
    v66 = *v18;
    if ( (*v18 & 7u) >= 3 )
    {
      return RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
               a1,
               (unsigned __int64)a2,
               a3,
               (__int64)a4,
               a5,
               a6,
               a7,
               a8,
               a9);
    }
    v64 = *((_QWORD *)a3 + 2);
    if ( a5 && !*a5 )
    {
      goto LABEL_21;
    }
    v61 = 0;
    if ( (*v18 & 6) != 0 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)RtlpxTrivialFunction<CDirectFnEnt>((__int64 *)a3) )
    {
LABEL_21:
      v61 = 1;
    }
    else if ( a1 < 0 )
    {
      return 3221225512LL;
    }
LABEL_24:
    v60 = 0;
    v65 = 0;
    if ( (v18[3] & 0xF) != 0 )
    {
      v19 = (_DWORD)a2 - **(_DWORD **)v10 - v64;
      if ( v19 >= (unsigned __int8)v18[1] || (*v18 & 0x20) != 0 )
      {
        v65 = 1;
      }
      else
      {
        v20 = 0LL;
        v21 = v63;
        if ( v63[2] )
        {
          while ( 1 )
          {
            v22 = *(_WORD *)&v21[2 * v20 + 4];
            if ( (HIBYTE(v22) & 0xF) == 3 )
            {
              break;
            }
            v20 = (unsigned int)RtlpUnwindOpSlots(v22) + (unsigned int)v20;
            v21 = v63;
            if ( (unsigned int)v20 >= (unsigned __int8)v63[2] )
            {
              goto LABEL_30;
            }
          }
          v18 = v63;
          if ( v19 >= (unsigned __int8)v22 )
          {
            v65 = 1;
            goto LABEL_35;
          }
        }
        else
        {
LABEL_30:
          v18 = v21;
        }
      }
    }
    if ( !v65 )
    {
      Rsp = (char *)a4->Rsp;
LABEL_36:
      *a7 = (__int64)Rsp;
      if ( v61 )
      {
        goto LABEL_144;
      }
      if ( (v66 & 6) != 0 )
      {
        v52 = v18[2];
        if ( !v52 )
        {
          goto LABEL_144;
        }
        v53 = *((_WORD *)v18 + 2);
        if ( (HIBYTE(v53) & 0xF) != 6 )
        {
          goto LABEL_144;
        }
        v54 = (unsigned __int8)v53;
        v55 = (_DWORD)a2 - v64;
        if ( (v53 & 0x1000) != 0 )
        {
          v56 = *(_DWORD *)(*(_QWORD *)v10 + 4LL) - (unsigned __int8)v53;
          v57 = v55 - v56 < (unsigned int)(unsigned __int8)v53;
          v60 = v57;
        }
        else
        {
          v56 = 0;
          v57 = 0;
        }
        if ( !v57 )
        {
          v58 = 1;
          if ( v52 > 1u )
          {
            do
            {
              v59 = *(_WORD *)&v18[2 * v58 + 4];
              if ( (HIBYTE(v59) & 0xF) != 6 )
              {
                break;
              }
              v56 = (unsigned __int8)v59 | (HIBYTE(v59) >> 4 << 8);
              if ( !v56 )
              {
                break;
              }
              v56 = *(_DWORD *)(*(_QWORD *)v10 + 4LL) - v56;
              if ( v55 - v56 < v54 )
              {
                v57 = 1;
                v60 = 1;
                goto LABEL_141;
              }
              ++v58;
            }
            while ( v58 < (unsigned __int8)v18[2] );
            v57 = v60;
          }
LABEL_141:
          if ( !v57 )
          {
            goto LABEL_144;
          }
        }
        RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
          (unsigned __int64)a2,
          v55 - v56,
          v10,
          (__int64)a4,
          a9);
        goto LABEL_127;
      }
      v25 = a2;
      v26 = *a2;
      v62 = 0;
      if ( *a2 != 72 )
      {
        goto LABEL_48;
      }
      if ( a2[1] == 0x83 && a2[2] == 0xC4 )
      {
LABEL_41:
        v25 = a2 + 4;
LABEL_52:
        v26 = *v25;
        goto LABEL_53;
      }
      if ( a2[1] != 0x81 || a2[2] != 0xC4 )
      {
LABEL_48:
        if ( (v26 & 0xFE) != 0x48
          || a2[1] != 0x8D
          || (v27 = a2[2] & 7 | (8 * (v26 & 1)), (v62 = v27) == 0)
          || v27 != (v18[3] & 0xF) )
        {
          while ( 1 )
          {
LABEL_53:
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
                if ( (unsigned __int8)(v26 + 62) > 1u && (v26 != -13 || v25[1] != 0xC3) )
                {
                  if ( ((v26 + 23) & 0xFD) != 0 )
                  {
                    if ( v26 == -1 && v25[1] == 37 )
                    {
                      v60 = 1;
                      goto LABEL_87;
                    }
                    if ( (v26 & 0xF8) == 0x48 && v25[1] == 0xFF && (v25[2] & 0x38) == 0x20 )
                    {
                      v30 = 1;
                      v60 = 1;
                      goto LABEL_86;
                    }
LABEL_85:
                    v30 = 0;
LABEL_86:
                    if ( v30 )
                    {
LABEL_87:
                      v71 = (_QWORD *)a9;
                      v34 = a2;
                      v35 = *a2;
                      if ( (*a2 & 0xF8) == 0x48 )
                      {
                        v36 = a2[1];
                        switch ( v36 )
                        {
                          case -125:
                            a4->Rsp += (char)a2[3];
                            goto LABEL_90;
                          case -127:
                            a4->Rsp += *(int *)(a2 + 3);
                            goto LABEL_98;
                          case -115:
                            v37 = a2[2] & 0xF8;
                            if ( v37 == 96 )
                            {
                              Context = RtlpAmd64GetContextGp<_CONTEXT *>((__int64)a4, v62);
                              a4->Rsp = (unsigned __int64)Context;
                              a4->Rsp = (unsigned __int64)Context + (char)a2[3];
LABEL_90:
                              v34 = a2 + 4;
                              goto LABEL_99;
                            }
                            if ( v37 == -96 )
                            {
                              v39 = *(int *)(a2 + 3);
                              a4->Rsp = (unsigned __int64)RtlpAmd64GetContextGp<_CONTEXT *>((__int64)a4, v62) + v39;
LABEL_98:
                              v34 = a2 + 7;
LABEL_99:
                              v35 = *v34;
                            }
                            break;
                        }
                      }
                      p_Rsp = (unsigned __int64 **)&a4->Rsp;
                      while ( 1 )
                      {
                        if ( (v35 & 0xF8) == 0x58 )
                        {
                          v41 = v35 & 7;
                          v79 = v35 & 7;
                          v42 = *p_Rsp;
                          if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
                          {
                            v73 = 1LL;
                            ProbeForRead(v42, 1uLL, 4u);
                            v41 = v79;
                          }
                          if ( *v71
                            && ((unsigned __int64)v42 < *(_QWORD *)*v71
                             || (unsigned __int64)v42 > **(_QWORD **)(a9 + 8) - 8LL) )
                          {
                            return 3221225512LL;
                          }
                          RtlpAmd64SetContextGp<_CONTEXT *>((__int64)a4, v41, *v42);
                          v43 = *(_QWORD *)(a9 + 16);
                          if ( v43 )
                          {
                            *(_QWORD *)(v43 + 8LL * v79 + 128) = v42;
                          }
                          ++*p_Rsp;
                          v35 = v34[1];
                          v44 = 1LL;
                        }
                        else
                        {
                          if ( (v35 & 0xF0) != 0x40 || (v45 = v34[1], (v45 & 0xF8) != 0x58) )
                          {
                            if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
                            {
                              v75 = 8LL;
                              v50 = *p_Rsp;
                              v75 = 1LL;
                              ProbeForRead(v50, 1uLL, 4u);
                            }
                            if ( !*v71
                              || (unsigned __int64)*p_Rsp >= *(_QWORD *)*v71
                              && (unsigned __int64)*p_Rsp <= **(_QWORD **)(a9 + 8) - 8LL )
                            {
                              v51 = *p_Rsp;
                              a4->Rip = **p_Rsp;
                              *p_Rsp = v51 + 1;
                              RtlpVirtualPopShadowStack<_CONTEXT *>(a4, 1, 1);
LABEL_127:
                              if ( a5 )
                              {
                                *a5 = 0;
                              }
LABEL_148:
                              if ( a8 )
                              {
                                *a8 = v70;
                              }
                              if ( v60 && v65 )
                              {
                                *a7 = a4->Rsp - 8;
                              }
                              return 0LL;
                            }
                            return 3221225512LL;
                          }
                          v46 = v45 & 7;
                          v67 = v46;
                          v47 = *p_Rsp;
                          v68 = *p_Rsp;
                          if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
                          {
                            v74 = 1LL;
                            ProbeForRead(v47, 1uLL, 4u);
                            v47 = v68;
                            v46 = v67;
                          }
                          if ( *v71
                            && ((unsigned __int64)v47 < *(_QWORD *)*v71
                             || (unsigned __int64)v47 > **(_QWORD **)(a9 + 8) - 8LL) )
                          {
                            return 3221225512LL;
                          }
                          v48 = v46 | (8 * (v35 & 1));
                          RtlpAmd64SetContextGp<_CONTEXT *>((__int64)a4, v48, *v47);
                          v49 = *(_QWORD *)(a9 + 16);
                          if ( v49 )
                          {
                            *(_QWORD *)(v49 + 8LL * v48 + 128) = v68;
                          }
                          ++*p_Rsp;
                          v35 = v34[2];
                          v44 = 2LL;
                        }
                        v34 += v44;
                      }
                    }
LABEL_144:
                    result = RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
                               (unsigned __int64)a2,
                               *a7,
                               (__int64)v10,
                               (__int64)a4,
                               a5,
                               a9);
                    if ( (int)result >= 0 )
                    {
                      if ( (a1 & 0x7FFFFFFF) != 0
                        && (int)a2 - **(_DWORD **)v10 - (int)v64 >= (unsigned int)*(unsigned __int8 *)(*((_QWORD *)v10 + 1) + 1LL) )
                      {
                        CDirectFnEnt::GetExceptionHandler(v10, a1, &v70, a6);
                      }
                      goto LABEL_148;
                    }
                    return result;
                  }
                  if ( v26 == -21 )
                  {
                    v31 = (char)v25[1] + 2;
                  }
                  else
                  {
                    v31 = *(_DWORD *)(v25 + 1) + 5;
                  }
                  v69 = v31;
                  v32 = (unsigned __int64)&v25[v31 - v64];
                  v33 = **(unsigned int **)v10;
                  if ( v32 < v33 || v32 >= *(unsigned int *)(*(_QWORD *)v10 + 4LL) )
                  {
                    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
                    {
                      RtlReadUCharFromUser((__int64)&v25[v31]);
                    }
                    v10 = a3;
                    RtlpxSameFunction<CDirectFnEnt>(v76, a3, (DWORD64)&v25[v69]);
                    if ( *(_QWORD *)v76 && v32 != **(_DWORD **)v76 )
                    {
                      goto LABEL_85;
                    }
                    v60 = 1;
                    goto LABEL_87;
                  }
                  if ( v32 != v33 || (*v63 & 0x20) != 0 )
                  {
                    goto LABEL_85;
                  }
                }
                v30 = 1;
                v60 = 1;
                goto LABEL_86;
              }
              v26 = v25[2];
              v29 = 2LL;
            }
            v25 += v29;
          }
        }
        v28 = a2[2] & 0xF8;
        if ( v28 == 96 )
        {
          goto LABEL_41;
        }
        if ( v28 != -96 )
        {
          goto LABEL_53;
        }
      }
      v25 = a2 + 7;
      goto LABEL_52;
    }
LABEL_35:
    v24 = (unsigned __int8)v18[3];
    Rsp = (char *)RtlpAmd64GetContextGp<_CONTEXT *>((__int64)a4, v18[3] & 0xF) - (v24 & 0xFFFFFFF0);
    goto LABEL_36;
  }
  v15 = &a4->Rsp;
  v70 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))&a4->Rsp;
  v16 = (_QWORD *)a4->Rsp;
  if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
  {
    v72 = 1LL;
    ProbeForRead(v16, 1uLL, 4u);
    v13 = a9;
  }
  if ( *(_QWORD *)v13
    && ((unsigned __int64)v16 < **(_QWORD **)v13 || (unsigned __int64)v16 > **(_QWORD **)(v13 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  if ( a2 != (_BYTE *)*v16 )
  {
    a4->Rip = *v16;
    *v15 += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT *>(a4, 1, 1);
    *a7 = (__int64)v16;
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

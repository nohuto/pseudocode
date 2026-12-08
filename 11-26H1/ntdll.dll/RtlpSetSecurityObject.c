/*
 * XREFs of RtlpSetSecurityObject
 * Callers:
 *     RtlSetSecurityObject
 *     RtlSetSecurityObjectEx
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenProcessToken
 *     NtQueryInformationToken
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpNormalizeAcl
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidLabelSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlSidDominatesForTrust
 *     RtlValidSid
 */

__int64 __fastcall RtlpSetSecurityObject(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        __int16 a5,
        int a6,
        __int64 a7,
        HANDLE ClientToken)
{
  __int16 v9; // r9
  __int16 v11; // si
  __int64 v12; // r11
  __int64 v13; // r8
  __int16 v14; // ax
  unsigned __int16 *v15; // r14
  struct _PEB *v16; // rax
  void *ProcessHeap; // r12
  char v18; // di
  __int64 v19; // rax
  bool v20; // zf
  void *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  void *v24; // r13
  ULONG v25; // edi
  unsigned __int16 *v26; // r12
  __int16 v27; // cx
  unsigned __int16 *v28; // r13
  __int16 v29; // di
  __int16 v30; // ax
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rsi
  __int64 v34; // r14
  char *v35; // rbx
  int v36; // eax
  char v37; // al
  void *v38; // rcx
  __int64 v39; // rdx
  int v40; // r15d
  char *v41; // rsi
  __int64 v42; // r15
  char *v43; // rdx
  __int64 v44; // rcx
  char *v45; // r14
  __int64 v46; // rsi
  __int64 v47; // rdi
  PVOID *v48; // rsi
  char *v49; // rdi
  int DefaultTrustSubjectContext; // ebx
  HANDLE v51; // rsi
  void *v52; // r14
  void *v53; // r15
  void *v54; // r13
  void *v55; // rsi
  HANDLE v56; // rdi
  __int64 v58; // rax
  __int64 v59; // rax
  void *v60; // rbx
  PVOID v61; // r9
  unsigned __int8 *v62; // rax
  __int16 v63; // r9
  int v64; // edi
  ULONG v65; // ecx
  int v66; // eax
  __int16 v67; // r8
  unsigned __int8 *v68; // r11
  __int16 v69; // r8
  NTSTATUS v70; // ecx
  __int16 v71; // r8
  unsigned __int8 *v72; // r11
  __int16 v73; // r8
  __int64 v74; // rcx
  __int16 v75; // ax
  ULONG v76; // edx
  int v77; // r8d
  int v78; // r9d
  __int16 v79; // ax
  __int64 v80; // rax
  char *v81; // rax
  unsigned __int8 *v82; // rdi
  ULONG v83; // r13d
  unsigned int v84; // eax
  unsigned int v85; // ecx
  unsigned __int8 *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rax
  unsigned __int8 **Heap_0; // r14
  ACL *v90; // rbx
  __int64 v91; // rax
  unsigned __int8 *v92; // r10
  __int64 v93; // r8
  __int16 v94; // dx
  unsigned __int8 *v95; // rax
  unsigned __int16 *v96; // rax
  ULONG v97; // r9d
  _BYTE *v98; // rcx
  void *v99; // rcx
  __int16 v100; // ax
  __int16 v101; // cx
  __int16 v102; // dx
  ULONG v103; // ecx
  __int64 v104; // rbx
  ULONG v105; // r10d
  ULONG v106; // r8d
  __int64 m; // rdx
  ULONG v108; // r8d
  ULONG k; // edx
  __int16 v110; // di
  int v111; // eax
  __int16 v112; // dx
  __int16 v113; // di
  __int16 v114; // di
  __int16 v115; // di
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // [rsp+30h] [rbp-D0h]
  BOOLEAN DominatesTrust; // [rsp+50h] [rbp-B0h] BYREF
  bool v121; // [rsp+51h] [rbp-AFh]
  char v122; // [rsp+52h] [rbp-AEh]
  ULONG TokenInformationLength; // [rsp+54h] [rbp-ACh] BYREF
  char v124; // [rsp+58h] [rbp-A8h] BYREF
  char v125; // [rsp+59h] [rbp-A7h]
  char v126; // [rsp+5Ah] [rbp-A6h]
  char v127; // [rsp+5Bh] [rbp-A5h]
  char v128; // [rsp+5Ch] [rbp-A4h]
  int v129; // [rsp+60h] [rbp-A0h] BYREF
  char v130; // [rsp+64h] [rbp-9Ch]
  char v131; // [rsp+65h] [rbp-9Bh]
  char v132; // [rsp+66h] [rbp-9Ah]
  char v133; // [rsp+67h] [rbp-99h]
  char v134; // [rsp+68h] [rbp-98h]
  int v135[2]; // [rsp+70h] [rbp-90h]
  NTSTATUS v136; // [rsp+78h] [rbp-88h] BYREF
  PVOID v137; // [rsp+80h] [rbp-80h]
  char v138; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h]
  PVOID v140; // [rsp+98h] [rbp-68h]
  _QWORD *v141; // [rsp+A0h] [rbp-60h]
  PVOID v142; // [rsp+A8h] [rbp-58h]
  int i; // [rsp+B0h] [rbp-50h]
  PVOID v144; // [rsp+B8h] [rbp-48h]
  size_t v145; // [rsp+C0h] [rbp-40h]
  HANDLE HeapHandle; // [rsp+C8h] [rbp-38h]
  __int64 v147; // [rsp+D0h] [rbp-30h]
  __int16 v148; // [rsp+D8h] [rbp-28h]
  PVOID v149; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+E8h] [rbp-18h] BYREF
  size_t Size; // [rsp+F0h] [rbp-10h]
  void *v152; // [rsp+F8h] [rbp-8h]
  PVOID v153; // [rsp+100h] [rbp+0h]
  ULONG ReturnLength; // [rsp+108h] [rbp+8h] BYREF
  PVOID v155; // [rsp+110h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+118h] [rbp+18h]
  __int64 v157; // [rsp+120h] [rbp+20h] BYREF
  __int64 v158; // [rsp+128h] [rbp+28h] BYREF
  __int64 v159; // [rsp+130h] [rbp+30h] BYREF
  __int64 v160; // [rsp+138h] [rbp+38h] BYREF
  __int64 v161; // [rsp+140h] [rbp+40h] BYREF
  ACL *v162; // [rsp+148h] [rbp+48h] BYREF
  PVOID v163; // [rsp+150h] [rbp+50h]
  __int64 v164; // [rsp+158h] [rbp+58h] BYREF
  __int64 j; // [rsp+160h] [rbp+60h]
  __int128 TokenInformation; // [rsp+168h] [rbp+68h] BYREF
  __int128 v167; // [rsp+178h] [rbp+78h]
  __int128 v168; // [rsp+188h] [rbp+88h]
  __int64 v169; // [rsp+198h] [rbp+98h]
  _DWORD Buf2[12]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9 = *(_WORD *)(a3 + 2);
  v147 = a7;
  v141 = a4;
  v145 = (size_t)ClientToken;
  v11 = a2;
  v122 = 0;
  v124 = 0;
  BaseAddress = 0LL;
  v164 = 0LL;
  v155 = 0LL;
  v137 = 0LL;
  v157 = 0LL;
  v153 = 0LL;
  v159 = 0LL;
  v140 = 0LL;
  v158 = 0LL;
  v142 = 0LL;
  v160 = 0LL;
  v144 = 0LL;
  v161 = 0LL;
  v129 = 0;
  v163 = 0LL;
  v162 = 0LL;
  if ( (v9 & 0x10) != 0 )
  {
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)(a3 + 24);
    }
    else
    {
      v59 = *(unsigned int *)(a3 + 12);
      if ( (_DWORD)v59 )
      {
        v12 = a3 + v59;
      }
      else
      {
        v12 = 0LL;
      }
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *a4;
  *(_QWORD *)v135 = v12;
  v14 = *(_WORD *)(v13 + 2);
  if ( (v14 & 0x10) != 0 )
  {
    if ( v14 >= 0 )
    {
      v15 = *(unsigned __int16 **)(v13 + 24);
    }
    else
    {
      v58 = *(unsigned int *)(v13 + 12);
      if ( (_DWORD)v58 )
      {
        v15 = (unsigned __int16 *)(v13 + v58);
      }
      else
      {
        v15 = 0LL;
      }
    }
  }
  else
  {
    v15 = 0LL;
  }
  ReturnLength = 0;
  TokenHandle = 0LL;
  TokenInformation = 0LL;
  v169 = 0LL;
  v167 = 0LL;
  v149 = 0LL;
  v168 = 0LL;
  v16 = NtCurrentPeb();
  if ( *(__int16 *)(v13 + 2) >= 0 )
  {
    return (unsigned int)-1073741593;
  }
  ProcessHeap = v16->ProcessHeap;
  HeapHandle = ProcessHeap;
  v130 = 0;
  v18 = (v9 & 0x80) != 0;
  v148 = v9 & 0x80;
  v138 = (v9 & 0x40) != 0;
  if ( (a2 & 0x10000) != 0 )
  {
    v100 = a2;
    v101 = a2 | 0x1FF;
    v102 = a2 & 0xFE00 | 0x17F;
    if ( (v11 & 0x80u) != 0 )
    {
      v102 = v101;
    }
    v11 = v102 & 0xFEFF;
    if ( (v100 & 0x100) != 0 )
    {
      v11 = v102;
    }
    if ( !v15 && !v12 )
    {
      v11 &= 0xFE07u;
      if ( (v9 & 0x10) != 0 )
      {
        v11 |= 8u;
      }
      else if ( (v9 & 0x800) != 0 )
      {
        v130 = 1;
      }
    }
  }
  if ( (v11 & 1) != 0 )
  {
    v121 = (v11 & 4) == 0;
    if ( v9 >= 0 )
    {
      v21 = *(void **)(a3 + 8);
    }
    else
    {
      v87 = *(unsigned int *)(a3 + 4);
      if ( (_DWORD)v87 )
      {
        v21 = (void *)(a3 + v87);
      }
      else
      {
        v21 = 0LL;
      }
    }
    Src = v21;
    v131 = 1;
    if ( (a5 & 8) == 0 )
    {
      if ( !ClientToken )
      {
        return (unsigned int)-1073741734;
      }
      v136 = NtQueryInformationToken(ClientToken, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
      DefaultTrustSubjectContext = v136;
      if ( v136 < 0 )
      {
        return (unsigned int)DefaultTrustSubjectContext;
      }
      if ( SHIDWORD(v167) < 1 && DWORD2(v167) == 2 )
      {
        return (unsigned int)-1073741659;
      }
      if ( !RtlpValidOwnerSubjectContext(ClientToken, Src, v18, &v136) )
      {
        return (unsigned int)-1073741734;
      }
      a4 = v141;
      v21 = Src;
    }
  }
  else
  {
    v19 = *(unsigned int *)(v13 + 4);
    if ( !(_DWORD)v19 )
    {
      return (unsigned int)-1073741734;
    }
    v20 = v13 + v19 == 0;
    v21 = (void *)(v13 + v19);
    v131 = 0;
    Src = v21;
    v121 = 0;
    if ( v20 )
    {
      return (unsigned int)-1073741734;
    }
  }
  if ( !RtlValidSid(v21) )
  {
    return (unsigned int)-1073741734;
  }
  if ( (v11 & 2) != 0 )
  {
    if ( *(__int16 *)(a3 + 2) >= 0 )
    {
      v24 = *(void **)(a3 + 16);
    }
    else
    {
      v88 = *(unsigned int *)(a3 + 8);
      if ( !(_DWORD)v88 )
      {
        v24 = 0LL;
        v132 = 1;
        goto LABEL_15;
      }
      v24 = (void *)(a3 + v88);
    }
    v132 = 1;
  }
  else
  {
    v22 = *a4;
    v132 = 0;
    if ( *(__int16 *)(v22 + 2) >= 0 )
    {
      v24 = *(void **)(v22 + 16);
    }
    else
    {
      v23 = *(unsigned int *)(v22 + 8);
      if ( !(_DWORD)v23 )
      {
        return (unsigned int)-1073741733;
      }
      v24 = (void *)(v22 + v23);
    }
  }
LABEL_15:
  v152 = v24;
  if ( !v24 || !RtlValidSid(v24) )
  {
    return (unsigned int)-1073741733;
  }
  v134 = 0;
  LOWORD(v25) = 0x8000;
  v133 = 0;
  v125 = 0;
  v126 = 0;
  v127 = 0;
  v128 = 0;
  if ( (v11 & 0x1F8) == 0 )
  {
    v26 = v15;
LABEL_19:
    DominatesTrust = 0;
    if ( (v11 & 4) == 0 )
    {
      v74 = *v141;
      v75 = *(_WORD *)(*v141 + 2LL);
      if ( (v75 & 4) != 0 )
      {
        if ( v75 >= 0 )
        {
          v28 = *(unsigned __int16 **)(v74 + 32);
        }
        else
        {
          v91 = *(unsigned int *)(v74 + 16);
          if ( (_DWORD)v91 )
          {
            v28 = (unsigned __int16 *)(v74 + v91);
          }
          else
          {
            v28 = 0LL;
          }
        }
      }
      else
      {
        v28 = 0LL;
      }
      goto LABEL_27;
    }
    v27 = *(_WORD *)(a3 + 2);
    if ( (a5 & 1) == 0 )
    {
      if ( (v27 & 4) != 0 )
      {
        if ( v27 < 0 )
        {
          v118 = *(unsigned int *)(a3 + 16);
          if ( (_DWORD)v118 )
          {
            v28 = (unsigned __int16 *)(a3 + v118);
          }
          else
          {
            v28 = 0LL;
          }
        }
        else
        {
          v28 = *(unsigned __int16 **)(a3 + 32);
        }
      }
      else
      {
        v28 = 0LL;
      }
      v29 = v25 | v27 & 0x1000;
      v30 = v29 | 0x404;
      LOWORD(v25) = v29 | 4;
      if ( (v27 & 0x500) == 0x500 )
      {
        LOWORD(v25) = v30;
      }
LABEL_26:
      if ( !v148 )
      {
        goto LABEL_27;
      }
      v51 = HeapHandle;
      TokenInformationLength = 76;
      Heap_0 = (unsigned __int8 **)RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, 0x4CuLL);
      if ( Heap_0 )
      {
        DefaultTrustSubjectContext = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
        if ( DefaultTrustSubjectContext < 0
          || (DefaultTrustSubjectContext = NtQueryInformationToken(
                                             TokenHandle,
                                             TokenOwner,
                                             Heap_0,
                                             TokenInformationLength,
                                             &TokenInformationLength),
              NtClose(TokenHandle),
              DefaultTrustSubjectContext < 0) )
        {
          RtlFreeHeap_0(v51, 0, Heap_0);
        }
        else
        {
          DefaultTrustSubjectContext = RtlpCreateServerAcl((__int64)v28, v138, *Heap_0, &v162, &v124);
          RtlFreeHeap_0(v51, 0, Heap_0);
          v122 = v124;
          if ( DefaultTrustSubjectContext >= 0 )
          {
            v90 = v162;
            v163 = v162;
            if ( v124 )
            {
              if ( DominatesTrust )
              {
                RtlFreeHeap_0(v51, 0, BaseAddress);
              }
              v122 = 0;
              DominatesTrust = 1;
              BaseAddress = v90;
            }
            v28 = (unsigned __int16 *)v90;
LABEL_27:
            v31 = *((unsigned __int8 *)Src + 1);
            i = v31;
            v32 = *((unsigned __int8 *)v152 + 1);
            LODWORD(v145) = v32;
            if ( v26 )
            {
              v33 = (v26[1] + 3) & 0xFFFFFFFC;
            }
            else
            {
              v33 = 0LL;
            }
            if ( v28 )
            {
              v34 = (v28[1] + 3) & 0xFFFFFFFC;
            }
            else
            {
              v34 = 0LL;
            }
            v35 = (char *)RtlAllocateHeap_0(
                            HeapHandle,
                            NtdllBaseTag + 1310720,
                            (unsigned int)(v33 + v34 + 4 * (v31 + 9 + v32)));
            if ( !v35 )
            {
              DefaultTrustSubjectContext = -1073741801;
LABEL_57:
              v51 = HeapHandle;
              goto LABEL_58;
            }
            v36 = i;
            *(_OWORD *)v35 = 0LL;
            LODWORD(Size) = 4 * v36 + 8;
            LODWORD(v145) = 4 * v145 + 8;
            *((_DWORD *)v35 + 4) = 0;
            *v35 = 1;
            if ( v130 )
            {
              LOWORD(v25) = v25 | 0x800;
            }
            *((_WORD *)v35 + 1) |= v25;
            if ( (*(_WORD *)(a3 + 2) & 0x4000) != 0 )
            {
              v37 = *(_BYTE *)(a3 + 1);
              *((_WORD *)v35 + 1) |= 0x4000u;
              v35[1] = v37;
            }
            if ( !v26 )
            {
              goto LABEL_160;
            }
            v38 = v35 + 20;
            if ( (a5 & 0x4000) != 0 )
            {
              RtlpNormalizeAcl((__int64)v38, (__int64)v26, (PGENERIC_MAPPING)v147);
              if ( !*((_WORD *)v35 + 12) )
              {
                goto LABEL_160;
              }
              v33 = *((unsigned __int16 *)v35 + 11);
            }
            else
            {
              memmove(v38, v26, v26[1]);
              RtlpApplyAclToObject((__int64)(v35 + 20), (PGENERIC_MAPPING)v147);
              v39 = v26[1];
              if ( (unsigned int)v33 > (unsigned int)v39 )
              {
                memset_thunk_772440563353939046(&v35[v39 + 20], 0, (unsigned int)(v33 - v39));
              }
            }
            if ( v35 != (char *)-20LL )
            {
              v40 = 20;
              v41 = &v35[v33];
              goto LABEL_42;
            }
LABEL_160:
            v41 = v35;
            v40 = 0;
LABEL_42:
            *((_DWORD *)v35 + 3) = v40;
            v42 = (__int64)(v41 + 20);
            v43 = v35;
            if ( (v25 & 0x10) == 0 )
            {
              *((_WORD *)v35 + 1) |= *(_WORD *)(*v141 + 2LL) & 0x2830;
            }
            if ( v28 )
            {
              memmove(v41 + 20, v28, v28[1]);
              RtlpApplyAclToObject((__int64)(v41 + 20), (PGENERIC_MAPPING)v147);
              *((_DWORD *)v35 + 4) = v42 - (_DWORD)v35;
              v44 = v28[1];
              if ( (unsigned int)v34 > (unsigned int)v44 )
              {
                memset_thunk_772440563353939046(&v41[v44 + 20], 0, (unsigned int)(v34 - v44));
              }
              v43 = v35;
            }
            else
            {
              *((_DWORD *)v35 + 4) = 0;
            }
            if ( (v25 & 4) != 0 )
            {
              goto LABEL_49;
            }
            *((_WORD *)v35 + 1) |= *(_WORD *)(*v141 + 2LL) & 0x140C;
            if ( !v121 )
            {
              goto LABEL_49;
            }
            Buf2[0] = 257;
            v76 = 0;
            Buf2[1] = 50331648;
            v77 = 4089359;
            Buf2[2] = 4;
            v78 = 104928;
LABEL_122:
            v79 = *((_WORD *)v35 + 1);
            TokenInformationLength = v76;
            if ( (v79 & 4) != 0 )
            {
              if ( v79 >= 0 )
              {
                v81 = (char *)*((_QWORD *)v35 + 4);
LABEL_126:
                if ( v81 )
                {
                  v82 = (unsigned __int8 *)(v81 + 8);
                  v83 = 0;
                  v84 = *((unsigned __int16 *)v81 + 2);
                  for ( i = v84; ; v84 = i )
                  {
                    if ( v83 >= v84 )
                    {
                      goto LABEL_296;
                    }
                    v85 = *v82;
                    if ( (unsigned __int8)v85 <= 0x15u && _bittest(&v77, v85) )
                    {
                      v86 = v82 + 8;
                    }
                    else if ( (_BYTE)v85 == 4 )
                    {
                      v86 = v82 + 12;
                    }
                    else
                    {
                      if ( (unsigned __int8)v85 > 0x10u || !_bittest(&v78, v85) )
                      {
                        goto LABEL_136;
                      }
                      v86 = &v82[((*((_DWORD *)v82 + 2) & 2) != 0 ? 0x10 : 0)
                               + ((16LL * (*((_DWORD *)v82 + 2) & 1)) | 0xC)];
                      v76 = TokenInformationLength;
                    }
                    if ( v86 )
                    {
                      if ( v83 >= v76 && *(_WORD *)v86 == LOWORD(Buf2[0]) )
                      {
                        v111 = memcmp(v86, Buf2, 4LL * HIBYTE(*(_WORD *)v86) + 8);
                        v77 = 4089359;
                        v78 = 104928;
                        if ( !v111 )
                        {
                          v76 = v83 + 1;
                          v82[1] = v82[1] & 0xF4 | 8;
                          goto LABEL_122;
                        }
                      }
                    }
LABEL_136:
                    ++v83;
                    v76 = TokenInformationLength;
                    v82 += *((unsigned __int16 *)v82 + 1);
                  }
                }
                goto LABEL_296;
              }
              v80 = *((unsigned int *)v35 + 4);
              if ( (_DWORD)v80 )
              {
                v81 = &v35[v80];
                goto LABEL_126;
              }
            }
LABEL_296:
            v42 = (__int64)(v41 + 20);
            v43 = v35;
LABEL_49:
            if ( *((_DWORD *)v43 + 4) && (a5 & 0x4000) != 0 )
            {
              RtlpNormalizeAcl(v42, v42, 0LL);
              v34 = *((unsigned __int16 *)v41 + 11);
            }
            v45 = &v41[v34];
            v46 = (unsigned int)Size;
            memmove(v45 + 20, Src, (unsigned int)Size);
            *((_DWORD *)v35 + 1) = (_DWORD)v45 + 20 - (_DWORD)v35;
            v47 = v46 + 20;
            v48 = (PVOID *)v141;
            v49 = &v45[v47];
            if ( !v131 )
            {
              *((_WORD *)v35 + 1) |= *(_WORD *)(*v141 + 2LL) & 1;
            }
            memmove(v49, v152, (unsigned int)v145);
            v20 = v132 == 0;
            *((_DWORD *)v35 + 2) = (_DWORD)v49 - (_DWORD)v35;
            if ( v20 )
            {
              *((_WORD *)v35 + 1) |= *((_WORD *)*v48 + 1) & 2;
            }
            RtlFreeHeap_0(HeapHandle, 0, *v48);
            *v48 = v35;
            DefaultTrustSubjectContext = 0;
            goto LABEL_57;
          }
          v163 = v162;
        }
      }
      else
      {
        DefaultTrustSubjectContext = -1073741801;
      }
LABEL_58:
      if ( DominatesTrust )
      {
        RtlFreeHeap_0(v51, 0, BaseAddress);
      }
      goto LABEL_60;
    }
    if ( (v27 & 4) != 0 )
    {
      if ( v27 < 0 )
      {
        v116 = *(unsigned int *)(a3 + 16);
        if ( (_DWORD)v116 )
        {
          v92 = (unsigned __int8 *)(a3 + v116);
        }
        else
        {
          v92 = 0LL;
        }
      }
      else
      {
        v92 = *(unsigned __int8 **)(a3 + 32);
      }
    }
    else
    {
      v92 = 0LL;
    }
    v93 = *v141;
    v94 = *(_WORD *)(*v141 + 2LL);
    if ( (v94 & 4) != 0 )
    {
      if ( v94 < 0 )
      {
        v117 = *(unsigned int *)(v93 + 16);
        if ( (_DWORD)v117 )
        {
          v95 = (unsigned __int8 *)(v93 + v117);
        }
        else
        {
          v95 = 0LL;
        }
      }
      else
      {
        v95 = *(unsigned __int8 **)(v93 + 32);
      }
    }
    else
    {
      v95 = 0LL;
    }
    DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                   v95,
                                   v94 & 0x140C,
                                   v92,
                                   v27 & 0x140C,
                                   (__int64)Src,
                                   (__int64)v24,
                                   (_DWORD *)v147,
                                   1,
                                   (PVOID *)&v164,
                                   &v129);
    if ( DefaultTrustSubjectContext >= 0 )
    {
      BaseAddress = (PVOID)v164;
      v28 = (unsigned __int16 *)v164;
      DominatesTrust = 1;
      LOWORD(v25) = v129 & 0x1408 | 4 | v25;
      goto LABEL_26;
    }
LABEL_60:
    v52 = v137;
LABEL_61:
    v53 = v140;
LABEL_62:
    v54 = v142;
LABEL_63:
    v55 = v144;
    goto LABEL_64;
  }
  i = v11 & 0x10;
  if ( (v11 & 0x10) != 0 )
  {
    v96 = *(unsigned __int16 **)v135;
    v97 = 0;
    Size = 0LL;
    DominatesTrust = 0;
    v98 = (_BYTE *)(*(_QWORD *)v135 + 8LL);
    for ( j = *(_QWORD *)v135 + 8LL; ; v98 = (_BYTE *)j )
    {
      TokenInformationLength = v97;
      if ( v96 )
      {
        v108 = v96[2];
        for ( k = 0; ; ++k )
        {
          v137 = v98;
          if ( k >= v108 )
          {
            goto LABEL_172;
          }
          if ( k >= v97 && *v98 == 17 )
          {
            break;
          }
          v98 += *((unsigned __int16 *)v98 + 1);
        }
        if ( (*((_DWORD *)v98 + 1) & 0xFFFFFFF8) != 0 )
        {
          return (unsigned int)-1073740730;
        }
        DominatesTrust = v98[1];
        Size = (size_t)(v98 + 8);
        TokenInformationLength = k;
      }
      else
      {
LABEL_172:
        v137 = 0LL;
      }
      if ( v145 )
      {
        v136 = NtQueryInformationToken((HANDLE)v145, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
        DefaultTrustSubjectContext = v136;
        if ( v136 < 0 )
        {
          return (unsigned int)DefaultTrustSubjectContext;
        }
        if ( DWORD2(v167) == 2 && SHIDWORD(v167) < 1 )
        {
          return (unsigned int)-1073741659;
        }
        v60 = (void *)v145;
        v99 = (void *)v145;
      }
      else
      {
        v136 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
        DefaultTrustSubjectContext = v136;
        if ( v136 < 0 )
        {
          return (unsigned int)DefaultTrustSubjectContext;
        }
        v99 = TokenHandle;
        v60 = (void *)v145;
      }
      if ( !RtlpValidLabelSubjectContext(v99, (_DWORD *)Size, DominatesTrust, &v136) )
      {
        break;
      }
      NtClose(TokenHandle);
      if ( !v137 )
      {
        goto LABEL_85;
      }
      v96 = *(unsigned __int16 **)v135;
      v97 = TokenInformationLength + 1;
    }
    NtClose(TokenHandle);
    return (unsigned int)-1073740730;
  }
  else
  {
    v60 = (void *)v145;
LABEL_85:
    DefaultTrustSubjectContext = RtlpGetDefaultTrustSubjectContext(v60, &v149);
    if ( DefaultTrustSubjectContext >= 0 )
    {
      LODWORD(Size) = v11 & 0x80;
      v61 = *(PVOID *)v149;
      v137 = *(PVOID *)v149;
      if ( (v11 & 0x80) == 0 )
      {
LABEL_87:
        v62 = *(unsigned __int8 **)v135;
        goto LABEL_88;
      }
      if ( !v61 )
      {
        DefaultTrustSubjectContext = -1073741790;
        RtlFreeHeap_0(ProcessHeap, 0, v149);
        return (unsigned int)DefaultTrustSubjectContext;
      }
      v62 = *(unsigned __int8 **)v135;
      v103 = 0;
      v104 = *(_QWORD *)v135 + 8LL;
      if ( !*(_QWORD *)v135 )
      {
LABEL_88:
        LODWORD(v145) = v11 & 0x100;
        if ( (v11 & 0x100) != 0 )
        {
          DefaultTrustSubjectContext = RtlpValidFilterAclSubjectContext((__int64)v62, v61);
          if ( DefaultTrustSubjectContext < 0
            || (a5 & 2) == 0
            && (DefaultTrustSubjectContext = RtlpValidFilterAclSubjectContext((__int64)v15, v137),
                DefaultTrustSubjectContext < 0) )
          {
LABEL_291:
            RtlFreeHeap_0(ProcessHeap, 0, v149);
            return (unsigned int)DefaultTrustSubjectContext;
          }
        }
        v26 = 0LL;
        RtlFreeHeap_0(HeapHandle, 0, v149);
        if ( (v11 & 8) == 0 )
        {
          v137 = v15;
          v65 = 32784;
LABEL_95:
          v66 = a5 & 2;
          TokenInformationLength = v65;
          v136 = v66;
          if ( (v11 & 0x20) != 0 )
          {
            v67 = *(_WORD *)(a3 + 2);
            if ( (a5 & 2) == 0 )
            {
              v68 = *(unsigned __int8 **)v135;
              v112 = v67 & 0x2000;
              v140 = *(PVOID *)v135;
              if ( (v67 & 0xA00) == 0xA00 )
              {
                v125 = 0;
                LOWORD(v25) = v112 | 0x810 | v25;
              }
              else
              {
                LOWORD(v25) = v65 | v112;
              }
LABEL_100:
              if ( (v11 & 0x40) != 0 )
              {
                v69 = *(_WORD *)(a3 + 2);
                if ( v66 )
                {
                  DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                                 (unsigned __int8 *)v15,
                                                 ((*(_WORD *)(*v141 + 2LL) & 0x10) != 0 ? 4 : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x20) != 0
                                                                                                  ? 8
                                                                                                  : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x800) != 0 ? 0x400 : 0),
                                                 v68,
                                                 ((v69 & 0x10) != 0 ? 4 : 0) | ((v69 & 0x20) != 0 ? 8 : 0) | ((v69 & 0x800) != 0 ? 0x400 : 0),
                                                 (__int64)Src,
                                                 (__int64)v24,
                                                 (_DWORD *)v147,
                                                 2,
                                                 (PVOID *)&v159,
                                                 &v129);
                  if ( DefaultTrustSubjectContext < 0 )
                  {
                    v153 = (PVOID)v159;
                    goto LABEL_60;
                  }
                  v126 = 1;
                  LOWORD(v25) = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v25;
                  v153 = (PVOID)v159;
                }
                else
                {
                  v153 = v68;
                  v113 = v69 & 0x2000 | v25;
                  if ( (v69 & 0xA00) == 0xA00 )
                  {
                    v126 = 0;
                    LOWORD(v25) = v113 | 0x810;
                  }
                  else
                  {
                    LOWORD(v25) = v113 | 0x10;
                  }
                }
              }
              else
              {
                v153 = v15;
              }
              v70 = v136;
              if ( (_DWORD)Size )
              {
                v71 = *(_WORD *)(a3 + 2);
                if ( !v136 )
                {
                  v72 = *(unsigned __int8 **)v135;
                  v142 = *(PVOID *)v135;
                  v114 = v71 & 0x2000 | v25;
                  if ( (v71 & 0xA00) == 0xA00 )
                  {
                    v127 = 0;
                    LOWORD(v25) = v114 | 0x810;
                  }
                  else
                  {
                    LOWORD(v25) = v114 | 0x10;
                  }
                  goto LABEL_109;
                }
                DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                               (unsigned __int8 *)v15,
                                               ((*(_WORD *)(*v141 + 2LL) & 0x10) != 0 ? 4 : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x20) != 0
                                                                                                ? 8
                                                                                                : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x800) != 0 ? 0x400 : 0),
                                               *(unsigned __int8 **)v135,
                                               ((v71 & 0x10) != 0 ? 4 : 0) | ((v71 & 0x20) != 0 ? 8 : 0) | ((v71 & 0x800) != 0 ? 0x400 : 0),
                                               (__int64)Src,
                                               (__int64)v24,
                                               (_DWORD *)v147,
                                               2,
                                               (PVOID *)&v160,
                                               &v129);
                if ( DefaultTrustSubjectContext < 0 )
                {
                  v54 = (void *)v160;
                  v52 = v137;
                  v53 = v140;
                  goto LABEL_63;
                }
                v127 = 1;
                v142 = (PVOID)v160;
                LOWORD(v25) = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v25;
                v70 = v136;
              }
              else
              {
                v142 = v15;
              }
              v72 = *(unsigned __int8 **)v135;
LABEL_109:
              if ( (_DWORD)v145 )
              {
                v73 = *(_WORD *)(a3 + 2);
                if ( v70 )
                {
                  DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                                 (unsigned __int8 *)v15,
                                                 ((*(_WORD *)(*v141 + 2LL) & 0x10) != 0 ? 4 : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x20) != 0
                                                                                                  ? 8
                                                                                                  : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x800) != 0 ? 0x400 : 0),
                                                 v72,
                                                 ((v73 & 0x10) != 0 ? 4 : 0) | ((v73 & 0x20) != 0 ? 8 : 0) | ((v73 & 0x800) != 0 ? 0x400 : 0),
                                                 (__int64)Src,
                                                 (__int64)v24,
                                                 (_DWORD *)v147,
                                                 2,
                                                 (PVOID *)&v161,
                                                 &v129);
                  if ( DefaultTrustSubjectContext < 0 )
                  {
                    v55 = (void *)v161;
                    v52 = v137;
                    v53 = v140;
                    v54 = v142;
LABEL_64:
                    v56 = HeapHandle;
                    if ( v52 && v133 )
                    {
                      RtlFreeHeap_0(HeapHandle, 0, v52);
                    }
                    if ( v53 && v125 )
                    {
                      RtlFreeHeap_0(v56, 0, v53);
                    }
                    if ( v153 && v126 )
                    {
                      RtlFreeHeap_0(v56, 0, v153);
                    }
                    if ( v54 && v127 )
                    {
                      RtlFreeHeap_0(v56, 0, v54);
                    }
                    if ( v55 && v128 )
                    {
                      RtlFreeHeap_0(v56, 0, v55);
                    }
                    if ( v26 && v134 )
                    {
                      RtlFreeHeap_0(v56, 0, v26);
                    }
                    if ( v122 )
                    {
                      RtlFreeHeap_0(v56, 0, v163);
                    }
                    return (unsigned int)DefaultTrustSubjectContext;
                  }
                  v72 = (unsigned __int8 *)v161;
                  v128 = 1;
                  v144 = (PVOID)v161;
                  LOWORD(v25) = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v25;
                }
                else
                {
                  v144 = v72;
                  v115 = v73 & 0x2000 | v25;
                  if ( (v73 & 0xA00) == 0xA00 )
                  {
                    v128 = 0;
                    LOWORD(v25) = v115 | 0x810;
                  }
                  else
                  {
                    LOWORD(v25) = v115 | 0x10;
                  }
                }
              }
              else
              {
                v72 = (unsigned __int8 *)v15;
                v144 = v15;
              }
              if ( i )
              {
                v110 = *(_WORD *)(a3 + 2) & 0x2000 | v25;
                if ( (*(_WORD *)(a3 + 2) & 0xA00) == 0xA00 )
                {
                  LOWORD(v25) = v110 | 0x810;
                }
                else
                {
                  LOWORD(v25) = v110 | 0x10;
                }
              }
              else
              {
                *(_QWORD *)v135 = v15;
              }
              v119 = (__int64)v15;
              v52 = v137;
              DefaultTrustSubjectContext = RtlpCombineAcls(
                                             (unsigned __int64)v137,
                                             *(unsigned __int64 *)v135,
                                             (unsigned __int64)v140,
                                             (unsigned __int64)v153,
                                             (__int64)v142,
                                             (__int64)v72,
                                             v119,
                                             &v155,
                                             0LL);
              if ( DefaultTrustSubjectContext < 0 )
              {
                goto LABEL_61;
              }
              v26 = (unsigned __int16 *)v155;
              if ( !v52 && v155 && !*((_WORD *)v155 + 2) )
              {
                RtlFreeHeap_0(HeapHandle, 0, v155);
                v26 = 0LL;
                v155 = 0LL;
              }
              v134 = 1;
              goto LABEL_19;
            }
            DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                           (unsigned __int8 *)v15,
                                           ((*(_WORD *)(*v141 + 2LL) & 0x10) != 0 ? 4 : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x20) != 0
                                                                                            ? 8
                                                                                            : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x800) != 0
                                                                                                  ? 0x400
                                                                                                  : 0),
                                           *(unsigned __int8 **)v135,
                                           ((v67 & 0x10) != 0 ? 4 : 0) | ((v67 & 0x20) != 0 ? 8 : 0) | ((v67 & 0x800) != 0 ? 0x400 : 0),
                                           (__int64)Src,
                                           (__int64)v24,
                                           (_DWORD *)v147,
                                           2,
                                           (PVOID *)&v158,
                                           &v129);
            if ( DefaultTrustSubjectContext < 0 )
            {
              v53 = (void *)v158;
              v52 = v137;
              goto LABEL_62;
            }
            v125 = 1;
            v140 = (PVOID)v158;
            v66 = v136;
            v25 = TokenInformationLength | ((v129 & 8) != 0 ? 0x20 : 0) | ((v129 & 0x400) != 0 ? 0x800 : 0) | ((v129 & 0x1000) != 0 ? 0x2000 : 0);
          }
          else
          {
            v140 = v15;
          }
          v68 = *(unsigned __int8 **)v135;
          goto LABEL_100;
        }
        v63 = *(_WORD *)(a3 + 2);
        if ( (a5 & 2) != 0 )
        {
          DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                         (unsigned __int8 *)v15,
                                         ((*(_WORD *)(*v141 + 2LL) & 0x10) != 0 ? 4 : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x20) != 0
                                                                                          ? 8
                                                                                          : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x800) != 0
                                                                                                ? 0x400
                                                                                                : 0) | ((*(_WORD *)(*v141 + 2LL) & 0x2000) != 0 ? 0x1000 : 0),
                                         *(unsigned __int8 **)v135,
                                         ((v63 & 0x10) != 0 ? 4 : 0) | ((v63 & 0x20) != 0 ? 8 : 0) | ((v63 & 0x800) != 0 ? 0x400 : 0) | ((v63 & 0x2000) != 0 ? 0x1000 : 0),
                                         (__int64)Src,
                                         (__int64)v24,
                                         (_DWORD *)v147,
                                         2,
                                         (PVOID *)&v157,
                                         &v129);
          if ( DefaultTrustSubjectContext < 0 )
          {
            v52 = (void *)v157;
            goto LABEL_61;
          }
          v133 = 1;
          v137 = (PVOID)v157;
          v64 = ((v129 & 8) != 0 ? 0x20 : 0) | ((v129 & 0x400) != 0 ? 0x800 : 0) | ((v129 & 0x1000) != 0 ? 0x2000 : 0);
        }
        else
        {
          v64 = v63 & 0x2000;
          v137 = *(PVOID *)v135;
          if ( (v63 & 0xA00) == 0xA00 )
          {
            v25 = v64 | 0x8810;
            goto LABEL_94;
          }
        }
        v25 = v64 | 0x8010;
LABEL_94:
        v65 = v25;
        goto LABEL_95;
      }
      while ( 1 )
      {
        v105 = *((unsigned __int16 *)v62 + 2);
        v106 = 0;
        for ( m = v104; ; m += *(unsigned __int16 *)(m + 2) )
        {
          TokenInformationLength = v106;
          if ( v106 >= v105 )
          {
            goto LABEL_87;
          }
          if ( v106 >= v103 && *(_BYTE *)m == 20 )
          {
            break;
          }
          ++v106;
        }
        if ( (*(_DWORD *)(m + 4) & 0xFF000000) != 0 )
        {
          DefaultTrustSubjectContext = -1073740730;
          goto LABEL_291;
        }
        DominatesTrust = 0;
        RtlSidDominatesForTrust(v61, (PSID)(m + 8), &DominatesTrust);
        if ( !DominatesTrust )
        {
          break;
        }
        v62 = *(unsigned __int8 **)v135;
        v103 = TokenInformationLength + 1;
        v61 = v137;
      }
      DefaultTrustSubjectContext = -1073741790;
      RtlFreeHeap_0(ProcessHeap, 0, v149);
    }
  }
  return (unsigned int)DefaultTrustSubjectContext;
}

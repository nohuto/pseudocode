/*
 * XREFs of sub_140A18530
 * Callers:
 *     Callout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     memmove
 *     RtlCreateAcl
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlUIntAdd
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SPCallServerHandleGetCurrentHardwareID
 *     SPCallServerHandleGetLicenseChallenge
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleUpdatePolicies
 *     SPCallServerHandleWaitForDisplayWindow
 *     sub_140517EE4
 *     sub_14078C010
 *     sub_14078C820
 *     sub_140792838
 *     sub_140792A50
 *     sub_140792D74
 *     sub_140A16D90
 *     sub_140A17328
 *     sub_140A17EB8
 *     sub_140A18418
 *     sub_140AB4BF0
 *     sub_140AC09C4
 *     sub_140AD93D0
 *     sub_140AF5374
 *     sub_140B0FC6C
 *     sub_140B1F3A0
 *     sub_140B5729C
 *     sub_140B57FD4
 *     sub_140B64D90
 *     sub_140B65874
 *     sub_140B65DD4
 *     sub_140B6C28C
 *     sub_140B6D658
 *     sub_140B6EE58
 *     sub_140B6F554
 *     sub_140B6FB18
 *     ZwQuerySystemInformation
 */

__int64 __fastcall sub_140A18530(unsigned int *a1, unsigned int a2, unsigned int a3, char **a4, unsigned int *a5)
{
  char *v5; // r14
  int v6; // ebx
  unsigned int *v7; // r15
  int Policy; // edi
  unsigned int *v9; // r12
  char *v10; // rbx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  SIZE_T v18; // rbx
  char *v19; // r8
  char *v20; // rsi
  unsigned int v21; // ecx
  char *v22; // r15
  unsigned int v23; // r9d
  SIZE_T v24; // rsi
  char *v25; // rdi
  int v26; // r10d
  unsigned int v27; // ecx
  char *v28; // r12
  unsigned int v29; // r8d
  SIZE_T v30; // rdi
  unsigned int v31; // ecx
  unsigned int *Pool2; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  unsigned __int8 *v35; // rsi
  __int64 v36; // rax
  __int64 *v37; // rbx
  unsigned int v38; // ecx
  __int64 v39; // rdi
  unsigned int v40; // edx
  __int64 v41; // rbx
  unsigned __int64 v42; // r14
  PVOID v43; // rax
  unsigned __int8 *v44; // r11
  int v45; // r13d
  unsigned int v46; // r12d
  int v47; // esi
  int v48; // edx
  int v49; // edx
  unsigned int v50; // r8d
  int v51; // r9d
  int v52; // r11d
  int v53; // r10d
  int v54; // ecx
  int v55; // r8d
  int v56; // edx
  int v57; // ecx
  int v58; // r8d
  unsigned int v59; // ebx
  unsigned int v60; // r13d
  int v61; // r12d
  int v62; // esi
  int v63; // r12d
  __int64 v64; // rbx
  int v65; // r14d
  _BYTE *v66; // rcx
  bool v67; // zf
  __m128 v68; // xmm6
  unsigned __int64 v69; // rax
  __m128 v70; // xmm2
  __m128 v71; // xmm3
  __m128 v72; // xmm1
  __m128 v73; // xmm0
  __m128 v74; // xmm1
  __m128 v75; // xmm2
  __m128 v76; // xmm2
  __m128 v77; // xmm2
  __m128 v78; // xmm2
  unsigned __int8 v79; // cl
  int *v80; // rdx
  unsigned int *v81; // r14
  int v82; // ebx
  PVOID v83; // rax
  unsigned int v84; // eax
  char *v85; // rsi
  SIZE_T v86; // r14
  char *v87; // r8
  unsigned int v88; // edi
  char *v89; // rcx
  int v90; // r13d
  PVOID v91; // r15
  int *v92; // r13
  unsigned int *v93; // rcx
  int j; // r8d
  SIZE_T v95; // r14
  unsigned int *v96; // rdx
  int v97; // ebx
  int v98; // r9d
  int v99; // r10d
  int v100; // edx
  int v101; // r12d
  int v102; // r13d
  int v103; // eax
  char v104; // r8
  __int64 v105; // rbx
  int i; // r14d
  int v107; // r15d
  unsigned int v108; // edx
  unsigned int v109; // r13d
  unsigned int v110; // eax
  unsigned int v111; // esi
  unsigned int v112; // ecx
  _BYTE *v113; // r10
  _BYTE *v114; // r9
  char v115; // r8
  char *v116; // rdx
  __int64 *v117; // rdx
  unsigned int v118; // eax
  __int64 v119; // r14
  int v120; // ecx
  __int64 v121; // rdi
  unsigned __int64 v122; // rax
  unsigned __int64 v123; // rsi
  __m128 v124; // xmm1
  __m128 v125; // xmm0
  __m128 v126; // xmm0
  __m128 v127; // xmm6
  __m128 v128; // xmm6
  __m128 v129; // xmm6
  __m128 v130; // xmm6
  unsigned int v131; // r13d
  char *v132; // r12
  int v133; // r15d
  unsigned __int8 *v134; // rcx
  int v135; // edi
  int v136; // r12d
  int v137; // r15d
  int v138; // r12d
  int v139; // r13d
  __int64 v140; // rbx
  int v141; // esi
  unsigned int v142; // r8d
  int v143; // edx
  int v144; // r9d
  int v145; // r8d
  int v146; // edx
  int v147; // r9d
  int v148; // r8d
  unsigned int v149; // edx
  int v150; // r9d
  int v151; // r8d
  int v152; // r13d
  int v153; // edx
  int v154; // r13d
  _BYTE *v155; // rdx
  int v156; // eax
  int v157; // r13d
  PVOID v158; // rax
  PVOID v159; // rbx
  int v160; // r14d
  unsigned int *v161; // rax
  int v162; // ebx
  char *v163; // r13
  unsigned int v164; // ecx
  unsigned int v165; // edx
  unsigned int v166; // r14d
  char *v167; // rbx
  char *v168; // rsi
  char *v169; // rcx
  unsigned __int64 v170; // rdi
  char *v171; // rsi
  char *v172; // rcx
  void *v173; // rcx
  void *v174; // rcx
  void *v175; // rcx
  int v176; // ebx
  const void *v177; // r15
  unsigned int *v178; // rcx
  unsigned int k; // r8d
  SIZE_T v180; // rbx
  unsigned int *v181; // rdx
  int v182; // ebx
  int v183; // r13d
  const void *v184; // rdi
  char *v185; // rax
  __int64 v186; // rcx
  __int64 v187; // r8
  __int64 v188; // rsi
  PVOID v189; // rax
  PVOID v190; // rax
  unsigned int v191; // edx
  unsigned __int64 v192; // rsi
  __int64 v193; // rbx
  char *v194; // rdx
  int updated; // eax
  __int64 v196; // r15
  ULONG v197; // edi
  ULONG v198; // ebx
  SIZE_T v199; // rbx
  ACL *v200; // rax
  ACL *v201; // r14
  BOOLEAN v202; // bl
  _DWORD *v203; // rdi
  const void **v204; // r14
  const void *v205; // rbx
  __int64 v206; // r15
  ULONG v207; // edi
  ULONG v208; // ebx
  SIZE_T v209; // rbx
  ACL *v210; // rax
  ACL *v211; // r14
  BOOLEAN v212; // bl
  _DWORD *v213; // rdi
  const void **v214; // r14
  _DWORD *v215; // rdi
  const void **v216; // r14
  int v217; // r8d
  const void *v218; // rbx
  unsigned int *v219; // rcx
  unsigned int m; // r8d
  __int64 v221; // rax
  unsigned int *v222; // rdx
  __int64 *v223; // r9
  unsigned int *v224; // rcx
  unsigned int n; // r8d
  size_t v226; // rbx
  unsigned int *v227; // rdx
  unsigned int *v228; // rsi
  __int64 v229; // r14
  PVOID v230; // rax
  unsigned int *v231; // rcx
  unsigned int ii; // r8d
  size_t v233; // rbx
  unsigned int *v234; // rdx
  _QWORD *v235; // rdi
  PVOID v236; // rax
  int v237; // eax
  int v238; // ebx
  _DWORD *v239; // rax
  unsigned __int64 v240; // rdx
  unsigned int v241; // ecx
  unsigned int jj; // r8d
  unsigned int v243; // eax
  int UpdateFileEaAllowedExt; // eax
  __int64 v245; // rdx
  ULONG v246; // r8d
  void *v247; // rcx
  void *v248; // rcx
  void *v249; // rcx
  PGENERIC_MAPPING GenericMapping; // [rsp+38h] [rbp-D0h]
  unsigned int *v251; // [rsp+58h] [rbp-B0h]
  unsigned int *v252; // [rsp+58h] [rbp-B0h]
  char *Size; // [rsp+60h] [rbp-A8h]
  size_t Size_8[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 P_8; // [rsp+78h] [rbp-90h] BYREF
  int v256; // [rsp+88h] [rbp-80h]
  unsigned int v257; // [rsp+8Ch] [rbp-7Ch]
  const void **v258; // [rsp+90h] [rbp-78h]
  _DWORD *v259; // [rsp+98h] [rbp-70h]
  unsigned int *v260; // [rsp+A0h] [rbp-68h]
  int v261; // [rsp+A8h] [rbp-60h]
  int v262; // [rsp+ACh] [rbp-5Ch]
  _BYTE *v263; // [rsp+B0h] [rbp-58h]
  int v264; // [rsp+B8h] [rbp-50h]
  int v265; // [rsp+BCh] [rbp-4Ch]
  int v266; // [rsp+C0h] [rbp-48h]
  unsigned __int8 *v267; // [rsp+C8h] [rbp-40h]
  _BYTE *v268; // [rsp+D0h] [rbp-38h]
  const void **v269; // [rsp+D8h] [rbp-30h]
  NTSTATUS AccessStatus; // [rsp+E0h] [rbp-28h] BYREF
  int v271; // [rsp+E4h] [rbp-24h] BYREF
  unsigned __int64 v272; // [rsp+E8h] [rbp-20h]
  NTSTATUS v273; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v274; // [rsp+F8h] [rbp-10h]
  PVOID v275; // [rsp+100h] [rbp-8h]
  ACCESS_MASK v276; // [rsp+108h] [rbp+0h] BYREF
  ULONG v277; // [rsp+10Ch] [rbp+4h] BYREF
  PVOID v278; // [rsp+110h] [rbp+8h]
  ULONG ReturnLength; // [rsp+118h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned __int8 *v281; // [rsp+120h] [rbp+18h]
  ULONG v282; // [rsp+128h] [rbp+20h] BYREF
  __int64 v283; // [rsp+130h] [rbp+28h] BYREF
  __int64 SystemInformation; // [rsp+138h] [rbp+30h] BYREF
  __int64 v285; // [rsp+140h] [rbp+38h] BYREF
  char **v286; // [rsp+148h] [rbp+40h]
  unsigned int *v287; // [rsp+150h] [rbp+48h]
  __int128 v288; // [rsp+158h] [rbp+50h] BYREF
  __int128 v289; // [rsp+168h] [rbp+60h]
  ACL *v290; // [rsp+178h] [rbp+70h]
  __int128 SecurityDescriptor; // [rsp+180h] [rbp+78h] BYREF
  __int128 v292; // [rsp+190h] [rbp+88h]
  ACL *v293; // [rsp+1A0h] [rbp+98h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+1A8h] [rbp+A0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v296; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v297; // [rsp+1F8h] [rbp+F0h] BYREF

  v287 = a5;
  v286 = a4;
  v257 = a3;
  v278 = 0LL;
  v260 = 0LL;
  P_8 = 0LL;
  *(_OWORD *)Size_8 = 0LL;
  if ( a2 < 4 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v5 = (char *)(a1 + 1);
  if ( a1 + 1 < a1 )
  {
    goto LABEL_3;
  }
  v18 = *a1;
  if ( a2 - 4 < (unsigned int)v18 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v19 = (char *)a1 + v18;
  v20 = (char *)a1 + v18 + 4;
  if ( v20 < v5 )
  {
    goto LABEL_3;
  }
  v21 = v18 + 4;
  if ( (unsigned int)v18 >= 0xFFFFFFFC )
  {
    goto LABEL_3;
  }
  if ( a2 - v21 < 4 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v22 = v19 + 8;
  if ( v19 + 8 < v20 )
  {
    goto LABEL_3;
  }
  v23 = v18 + 8;
  if ( (int)v18 + 8 < v21 )
  {
    goto LABEL_3;
  }
  v24 = *(unsigned int *)v20;
  if ( a2 - v23 < (unsigned int)v24 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v25 = &v19[v24 + 8];
  if ( v25 < v22 )
  {
    goto LABEL_3;
  }
  v26 = v24 + v18;
  v27 = v24 + v18 + 8;
  if ( v27 < v23 )
  {
    goto LABEL_3;
  }
  if ( a2 - v27 < 4 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v28 = &v19[v24 + 12];
  if ( v28 < v25 )
  {
    goto LABEL_3;
  }
  v29 = v26 + 12;
  if ( v26 + 12 < v27 )
  {
    goto LABEL_3;
  }
  v30 = *(unsigned int *)v25;
  if ( a2 - v29 < (unsigned int)v30 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  v31 = v30 + v26 + 12;
  if ( v31 < v29 )
  {
LABEL_3:
    v6 = -1073741675;
LABEL_4:
    v7 = 0LL;
    Policy = v6;
    v9 = 0LL;
    v10 = 0LL;
    goto LABEL_5;
  }
  if ( a2 != v31 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  if ( (unsigned int)(v18 + v24 + v30) + 12LL != a2 )
  {
    v6 = -1073741762;
    goto LABEL_4;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  v251 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741801;
    goto LABEL_4;
  }
  *(_OWORD *)Pool2 = 0LL;
  *((_OWORD *)Pool2 + 1) = 0LL;
  *((_OWORD *)Pool2 + 2) = 0LL;
  if ( v5 )
  {
    *Pool2 = v18;
    if ( !(_DWORD)v18 )
    {
      v6 = -1073741762;
      v7 = Pool2;
LABEL_209:
      v173 = (void *)*((_QWORD *)v7 + 1);
      if ( v173 )
      {
        ExFreePoolWithTag(v173, 0);
        *((_QWORD *)v7 + 1) = 0LL;
      }
      v174 = (void *)*((_QWORD *)v7 + 3);
      if ( v174 )
      {
        ExFreePoolWithTag(v174, 0);
        *((_QWORD *)v7 + 3) = 0LL;
      }
      v175 = (void *)*((_QWORD *)v7 + 5);
      if ( v175 )
      {
        ExFreePoolWithTag(v175, 0);
        *((_QWORD *)v7 + 5) = 0LL;
      }
      ExFreePoolWithTag(v7, 0);
      goto LABEL_4;
    }
    v83 = ExAllocatePool2(POOL_FLAG_PAGED, v18, ' SLS');
    if ( !v83 )
    {
      v7 = v251;
      goto LABEL_477;
    }
    *((_QWORD *)v251 + 1) = v83;
    memmove(v83, v5, v18);
    Pool2 = v251;
  }
  if ( v22 )
  {
    Pool2[4] = v24;
    if ( !(_DWORD)v24 )
    {
      v7 = v251;
      v6 = -1073741762;
      goto LABEL_209;
    }
    v33 = ExAllocatePool2(POOL_FLAG_PAGED, v24, ' SLS');
    if ( v33 )
    {
      *((_QWORD *)v251 + 3) = v33;
      memmove(v33, v22, v24);
      v7 = v251;
      goto LABEL_52;
    }
    v7 = v251;
LABEL_477:
    v6 = -1073741801;
    goto LABEL_209;
  }
  v7 = v251;
  v251[4] = 0;
  *((_QWORD *)v251 + 3) = 0LL;
LABEL_52:
  if ( v28 )
  {
    v7[8] = v30;
    if ( !(_DWORD)v30 )
    {
      v6 = -1073741762;
      goto LABEL_209;
    }
    v34 = ExAllocatePool2(POOL_FLAG_PAGED, v30, ' SLS');
    if ( v34 )
    {
      *((_QWORD *)v7 + 5) = v34;
      memmove(v34, v28, v30);
      goto LABEL_56;
    }
    goto LABEL_477;
  }
  v7[8] = 0;
  *((_QWORD *)v7 + 5) = 0LL;
LABEL_56:
  v35 = (unsigned __int8 *)*((_QWORD *)v7 + 1);
  v281 = v35;
  if ( !v35 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  v36 = *v7;
  if ( !(_DWORD)v36 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  v37 = (__int64 *)*((_QWORD *)v7 + 5);
  v258 = (const void **)(v7 + 10);
  if ( !v37 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  v259 = v7 + 8;
  v38 = v7[8];
  if ( !v38 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  v39 = *((_QWORD *)v7 + 3);
  v269 = (const void **)(v7 + 6);
  if ( !v39 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  v272 = (unsigned __int64)(v7 + 4);
  v40 = v7[4];
  if ( !v40 )
  {
    v97 = -1073741811;
    goto LABEL_133;
  }
  if ( v38 != 8
    || v40 != 160
    || (unsigned int)v36 <= 8
    || (v41 = *v37,
        v42 = v36 - 8,
        v274 = v36 - 8,
        v43 = ExAllocatePool2(POOL_FLAG_PAGED, v36 - 8, ' SLS'),
        (v275 = v43) == 0LL) )
  {
LABEL_132:
    v97 = -1073741823;
LABEL_133:
    v9 = v260;
    Policy = v97;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  v44 = v35;
  v267 = v35;
  v268 = v43;
  LOBYTE(v262) = 0;
  v263 = (_BYTE *)(v42 & 7);
  v296 = v41;
  v264 = -1;
  if ( (v42 & 7) != 0 )
  {
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v256 = 0;
    v261 = 0;
    v101 = 0;
    v102 = -1;
    do
    {
      v103 = *v44;
      v104 = 8 * v100;
      ++v44;
      if ( (unsigned int)v100 >= 4 )
      {
        v98 |= v103 << (56 - v104);
      }
      else
      {
        v99 |= v103 << (24 - v104);
      }
      ++v100;
    }
    while ( v100 < (unsigned __int8)(v42 & 7) );
    v261 = v99;
    v256 = v98;
    v267 = v44;
    v105 = 30LL;
    for ( i = 30; i >= 0; i -= 2 )
    {
      v107 = 4 * i;
      if ( *(_BYTE *)(v39 + v105 + 129) < 0x1Fu )
      {
        LODWORD(GenericMapping) = v101;
        v102 ^= guard_dispatch_icall_no_overrides(
                  v105 + 1,
                  *(unsigned __int8 *)(v39 + v107 + 4),
                  *(unsigned __int8 *)(v39 + v107 + 5),
                  *(unsigned __int8 *)(v39 + v107 + 6),
                  *(unsigned __int8 *)(v39 + v107 + 7),
                  &v296,
                  GenericMapping);
      }
      if ( *(_BYTE *)(v39 + v105 + 128) < 0x1Fu )
      {
        LODWORD(GenericMapping) = v102;
        v101 ^= guard_dispatch_icall_no_overrides(
                  v105,
                  *(unsigned __int8 *)(v39 + v107),
                  *(unsigned __int8 *)(v39 + v107 + 1),
                  *(unsigned __int8 *)(v39 + v107 + 2),
                  *(unsigned __int8 *)(v39 + v107 + 3),
                  &v296,
                  GenericMapping);
      }
      v105 -= 2LL;
    }
    v46 = v261 ^ v101;
    v108 = 0;
    v109 = v256 ^ v102;
    v110 = v46;
    v111 = (unsigned int)v263;
    v112 = v109;
    if ( (_DWORD)v263 )
    {
      v113 = v268;
      do
      {
        v114 = v113 + 1;
        if ( v108 >= 4 )
        {
          v112 = __ROR4__(v112, 24);
          v115 = v112;
        }
        else
        {
          v110 = __ROR4__(v110, 24);
          v115 = v110;
        }
        ++v108;
        *v113++ = v115;
      }
      while ( (int)v108 < (int)v111 );
      v268 = v114;
    }
    LODWORD(v41) = v296;
    v42 = v274;
    v44 = v267;
    if ( v111 <= 4 )
    {
      v45 = 0;
      if ( v111 < 4 )
      {
        v46 = v46 >> (32 - 8 * v111) << (32 - 8 * v111);
      }
    }
    else
    {
      v45 = v109 >> (64 - 8 * v111) << (64 - 8 * v111);
    }
  }
  else
  {
    v45 = 0;
    v261 = 0;
    v46 = 0;
    v256 = -1;
  }
  v263 = (_BYTE *)(v42 >> 3);
  if ( v42 >> 3 )
  {
    while ( 1 )
    {
      v47 = (unsigned __int16)v41;
      v48 = v44[5] | (v44[4] << 8);
      v265 = v44[3] | ((v44[2] | (((*v44 << 8) | v44[1]) << 8)) << 8);
      v49 = v44[7] | ((v44[6] | (v48 << 8)) << 8);
      v267 = v44 + 8;
      v266 = v49;
      v50 = v41 ^ HIDWORD(v296) ^ v45 ^ v49 ^ v46 ^ v265;
      v51 = v46 ^ v265 ^ (v50 >> 8) ^ (WORD2(v296) * (v50 ^ WORD1(v296)));
      v52 = v50 ^ (WORD1(v296) * __ROR4__(HIDWORD(v296) - v51, 11) - __ROR4__(v51, 12));
      v53 = v51 ^ ((unsigned __int16)v41 * __ROR4__(HIDWORD(v296) ^ v52, 24) - __ROR4__(v52, 30));
      v54 = v52 ^ __ROR4__(v53, 9) ^ (HIWORD(v296) * __ROR4__(v53 - v41, 4));
      v55 = v53 ^ (__ROR4__(v54, 4) + WORD2(v296) * __ROR4__(v41 - v54, 10));
      v56 = v54 ^ (WORD1(v296) * __ROR4__(HIWORD(v296) ^ v55, 28) - __ROR4__(v55, 16));
      v57 = v55 ^ ((unsigned __int16)v41 * (v56 ^ WORD1(v296)) - __ROR4__(v56, 7));
      v58 = v56 ^ (v57 - v41 - HIWORD(v296));
      v59 = v57 ^ __ROR4__(v58, 11) ^ (WORD2(v296) * __ROR4__(v41 - v58, 9));
      v60 = v58 ^ (WORD1(v296) * (v59 - WORD2(v296)) - (v59 >> 13));
      v61 = v47 * __ROR4__(v60 - WORD2(v296), 29);
      v62 = 30;
      v63 = v59 ^ (v60 >> 15) ^ v61;
      v64 = 30LL;
      do
      {
        v65 = 4 * v62;
        if ( *(_BYTE *)(v39 + v64 + 129) < 0x1Fu )
        {
          LODWORD(GenericMapping) = v63;
          v60 ^= guard_dispatch_icall_no_overrides(
                   v64 + 1,
                   *(unsigned __int8 *)(v39 + v65 + 4),
                   *(unsigned __int8 *)(v39 + v65 + 5),
                   *(unsigned __int8 *)(v39 + v65 + 6),
                   *(unsigned __int8 *)(v39 + v65 + 7),
                   &v296,
                   GenericMapping);
        }
        if ( *(_BYTE *)(v39 + v64 + 128) < 0x1Fu )
        {
          LODWORD(GenericMapping) = v60;
          v63 ^= guard_dispatch_icall_no_overrides(
                   v64,
                   *(unsigned __int8 *)(v39 + v65),
                   *(unsigned __int8 *)(v39 + v65 + 1),
                   *(unsigned __int8 *)(v39 + v65 + 2),
                   *(unsigned __int8 *)(v39 + v65 + 3),
                   &v296,
                   GenericMapping);
        }
        v64 -= 2LL;
        v62 -= 2;
      }
      while ( v62 >= 0 );
      v66 = v268;
      v46 = v261 ^ v63;
      v45 = v256 ^ v60;
      v268[3] = v46;
      v66[7] = v45;
      v66[2] = __ROR4__(v46, 8);
      v66[6] = __ROR4__(v45, 8);
      v66[1] = __ROR4__(v46, 16);
      v66[5] = __ROR4__(v45, 16);
      *v66 = __ROR4__(v46, 24);
      v66[4] = __ROR4__(v45, 24);
      v67 = v263-- == (_BYTE *)1;
      v261 = v265;
      v256 = v266;
      v268 = v66 + 8;
      if ( v67 )
      {
        break;
      }
      LODWORD(v41) = v296;
      v44 = v267;
    }
    v42 = v274;
  }
  v68 = 0LL;
  if ( !v42 )
  {
    v79 = v262;
    goto LABEL_84;
  }
  v69 = 0LL;
  if ( v42 < 0x20 )
  {
    v79 = v262;
    do
    {
LABEL_83:
      v79 ^= *((_BYTE *)v275 + v69++);
    }
    while ( v69 < v42 );
    goto LABEL_84;
  }
  v70 = 0LL;
  v71 = 0LL;
  do
  {
    v72 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v275 + v69 + 16));
    v73 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v275 + v69));
    v69 += 32LL;
    v74 = _mm_xor_ps(v72, v71);
    v71 = v74;
    v70 = _mm_xor_ps(v70, v73);
  }
  while ( v69 < (v42 & 0xFFFFFFFFFFFFFFE0uLL) );
  v75 = _mm_xor_ps(v70, v74);
  v76 = _mm_xor_ps(v75, (__m128)_mm_srli_si128((__m128i)v75, 8));
  v77 = _mm_xor_ps(v76, (__m128)_mm_srli_si128((__m128i)v76, 4));
  v78 = _mm_xor_ps(v77, (__m128)_mm_srli_si128((__m128i)v77, 2));
  v79 = _mm_cvtsi128_si32((__m128i)_mm_xor_ps(v78, (__m128)_mm_srli_si128((__m128i)v78, 1)));
  if ( v69 < v42 )
  {
    goto LABEL_83;
  }
LABEL_84:
  if ( v79 != *(_QWORD *)&v281[v42] )
  {
    ExFreePoolWithTag(v275, 0);
    v7 = v251;
    goto LABEL_132;
  }
  v80 = (int *)v275;
  v278 = v275;
  if ( (unsigned int)v42 < 4 )
  {
    goto LABEL_487;
  }
  v81 = (unsigned int *)((char *)v275 + 4);
  if ( (char *)v275 + 4 < v275 )
  {
    goto LABEL_87;
  }
  if ( (unsigned int)(v274 - 4) < 4 )
  {
    v82 = -1073741762;
    goto LABEL_88;
  }
  v85 = (char *)v275 + 8;
  if ( (char *)v275 + 8 < (char *)v81 )
  {
    goto LABEL_87;
  }
  v86 = *v81;
  if ( (int)v274 - 8 < (unsigned int)v86 )
  {
    v82 = -1073741762;
    goto LABEL_88;
  }
  if ( (unsigned int)v86 >= 0xFFFFFFF8 )
  {
LABEL_87:
    v82 = -1073741675;
LABEL_88:
    v7 = v251;
LABEL_98:
    v9 = v260;
    Policy = v82;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  v87 = (char *)v275 + v86 + 8;
  if ( (char *)v275 + (unsigned int)v274 < v87 || (unsigned int)v274 - v86 - 8 >= 8 )
  {
LABEL_487:
    v82 = -1073741762;
    goto LABEL_88;
  }
  v88 = 0;
  if ( v275 != (PVOID)-8LL )
  {
    v7 = v251;
    if ( v87 < v85 )
    {
LABEL_97:
      v82 = -1073741675;
      goto LABEL_98;
    }
    v89 = (char *)v275 + 8;
    while ( v89 < v87 )
    {
      if ( v89 + 4 < v89 )
      {
        goto LABEL_97;
      }
      if ( v89 + 4 > v87 )
      {
        goto LABEL_161;
      }
      v84 = *(_DWORD *)v89 + 4;
      if ( *(_DWORD *)v89 >= 0xFFFFFFFC )
      {
        goto LABEL_97;
      }
      v116 = &v89[v84];
      if ( v116 < v89 )
      {
        goto LABEL_97;
      }
      v251 = v7;
      if ( v116 > v87 )
      {
        goto LABEL_161;
      }
      v89 += v84;
      ++v88;
    }
    if ( v89 != v87 )
    {
LABEL_161:
      v9 = v260;
      Policy = -1073741811;
      v10 = (char *)v260;
      goto LABEL_5;
    }
    v80 = (int *)v278;
  }
  v90 = *v80;
  v91 = 0LL;
  if ( (_DWORD)v86 )
  {
    v91 = ExAllocatePool2(POOL_FLAG_PAGED, v86, ' SLS');
    if ( !v91 )
    {
      v82 = -1073741801;
      goto LABEL_88;
    }
  }
  if ( v275 != (PVOID)-8LL )
  {
    memmove(v91, v85, v86);
  }
  *((_QWORD *)&P_8 + 1) = v91;
  *(_QWORD *)&P_8 = __PAIR64__(v86, v88);
  v7 = v251;
  if ( v90 != v88 )
  {
    v82 = -1073741762;
    goto LABEL_98;
  }
  if ( !*((_QWORD *)&P_8 + 1) )
  {
    v9 = v260;
    Policy = -1073741811;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  if ( !v88 )
  {
    v9 = v260;
    Policy = -1073741811;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  if ( (unsigned __int64)(*((_QWORD *)&P_8 + 1) + 4LL) < *((_QWORD *)&P_8 + 1) )
  {
    goto LABEL_217;
  }
  v92 = 0LL;
  if ( **((_DWORD **)&P_8 + 1) )
  {
    v92 = (int *)(*((_QWORD *)&P_8 + 1) + 4LL);
  }
  if ( **((_DWORD **)&P_8 + 1) != 4 )
  {
    v176 = -1073741789;
    goto LABEL_218;
  }
  if ( v88 <= 1 )
  {
    v176 = -1073741811;
    goto LABEL_218;
  }
  v93 = (unsigned int *)*((_QWORD *)&P_8 + 1);
  for ( j = 0; ; j = 1 )
  {
    v95 = *v93;
    v96 = v93 + 1;
    if ( j )
    {
      break;
    }
    if ( v96 < v93 )
    {
      goto LABEL_217;
    }
    v93 = (unsigned int *)((char *)v93 + v95 + 4);
    if ( v93 < v96 )
    {
      goto LABEL_217;
    }
  }
  if ( v96 < v93 )
  {
LABEL_217:
    v176 = -1073741675;
LABEL_218:
    v9 = v260;
    Policy = v176;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  v177 = 0LL;
  if ( (_DWORD)v95 )
  {
    v177 = v93 + 1;
  }
  if ( v88 <= 2 )
  {
    v182 = -1073741811;
    goto LABEL_227;
  }
  v178 = (unsigned int *)*((_QWORD *)&P_8 + 1);
  for ( k = 0; ; ++k )
  {
    v180 = *v178;
    v181 = v178 + 1;
    if ( k >= 2 )
    {
      break;
    }
    if ( v181 < v178 )
    {
      goto LABEL_226;
    }
    v178 = (unsigned int *)((char *)v178 + v180 + 4);
    if ( v178 < v181 )
    {
      goto LABEL_226;
    }
  }
  if ( v181 < v178 )
  {
LABEL_226:
    v182 = -1073741675;
LABEL_227:
    v9 = v260;
    Policy = v182;
    v7 = v251;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  v183 = *v92;
  v184 = 0LL;
  if ( (_DWORD)v180 )
  {
    v184 = v178 + 1;
  }
  v185 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  v188 = (__int64)v185;
  if ( !v185 )
  {
    Policy = -1073741801;
LABEL_445:
    v9 = v260;
    v7 = v251;
    v10 = (char *)v260;
    goto LABEL_5;
  }
  *(_QWORD *)v185 = 0LL;
  *(_QWORD *)(v185 + 20) = 0LL;
  *(_QWORD *)(v185 + 28) = 0LL;
  *(_QWORD *)(v185 + 36) = 0LL;
  *((_DWORD *)v185 + 11) = 0;
  *((_QWORD *)v185 + 1) = 0LL;
  if ( v177 )
  {
    *((_DWORD *)v185 + 4) = v95;
    if ( !(_DWORD)v95 )
    {
      Policy = -1073741762;
      goto LABEL_438;
    }
    v189 = ExAllocatePool2(POOL_FLAG_PAGED, v95, ' SLS');
    if ( !v189 )
    {
LABEL_498:
      Policy = -1073741801;
      goto LABEL_438;
    }
    *(_QWORD *)(v188 + 24) = v189;
    memmove(v189, v177, v95);
  }
  else
  {
    *((_DWORD *)v185 + 4) = 0;
  }
  if ( v184 )
  {
    *(_DWORD *)(v188 + 32) = v180;
    if ( (_DWORD)v180 )
    {
      v190 = ExAllocatePool2(POOL_FLAG_PAGED, v180, ' SLS');
      if ( v190 )
      {
        *(_QWORD *)(v188 + 40) = v190;
        memmove(v190, v184, v180);
        goto LABEL_242;
      }
      goto LABEL_498;
    }
    Policy = -1073741762;
LABEL_438:
    v247 = *(void **)(v188 + 8);
    if ( v247 )
    {
      ExFreePoolWithTag(v247, 0);
      *(_QWORD *)(v188 + 8) = 0LL;
    }
    v248 = *(void **)(v188 + 24);
    if ( v248 )
    {
      ExFreePoolWithTag(v248, 0);
      *(_QWORD *)(v188 + 24) = 0LL;
    }
    v249 = *(void **)(v188 + 40);
    if ( v249 )
    {
      ExFreePoolWithTag(v249, 0);
      *(_QWORD *)(v188 + 40) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v188, 0);
    goto LABEL_445;
  }
  *(_DWORD *)(v188 + 32) = 0;
  *(_QWORD *)(v188 + 40) = 0LL;
LABEL_242:
  v260 = (unsigned int *)v188;
  v9 = (unsigned int *)v188;
  if ( !v183 )
  {
    v7 = v251;
    Policy = SPCallServerHandleQueryPolicy((__int64)&P_8, v188, v257, (unsigned int *)Size_8);
    if ( Policy >= 0 )
    {
      goto LABEL_244;
    }
LABEL_256:
    v10 = 0LL;
    goto LABEL_5;
  }
  switch ( v183 )
  {
    case 1:
      v206 = qword_140FD7458;
      v288 = 0LL;
      v290 = 0LL;
      v289 = 0LL;
      v276 = 0;
      memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
      v273 = 0;
      v207 = RtlLengthSid(*(PSID *)(qword_140FD7458 + 272));
      v208 = RtlLengthSid(*(PSID *)(v206 + 384));
      v209 = v208 + RtlLengthSid(*(PSID *)(v206 + 392)) + v207 + 32;
      v210 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v209, ' SLS');
      v211 = v210;
      if ( !v210 )
      {
        Policy = -1073741801;
        goto LABEL_289;
      }
      Policy = RtlCreateAcl(v210, v209, 2u);
      if ( Policy >= 0 )
      {
        Policy = RtlpAddKnownAce(v211, 2u, 0, 32, *(unsigned __int8 **)(v206 + 384), 0);
        if ( Policy >= 0 )
        {
          Policy = RtlpAddKnownAce(v211, 2u, 0, 32, *(unsigned __int8 **)(v206 + 392), 0);
          if ( Policy >= 0 )
          {
            Policy = RtlpAddKnownAce(v211, 2u, 0, 32, *(unsigned __int8 **)(v206 + 272), 0);
            if ( Policy >= 0 )
            {
              v290 = v211;
              v288 = 0LL;
              LOBYTE(v288) = 1;
              WORD1(v288) = 4;
              v289 = 0LL;
              Policy = 0;
              SeCaptureSubjectContext(&SubjectSecurityContext);
              v212 = SeAccessCheck(
                       &v288,
                       &SubjectSecurityContext,
                       0,
                       0x20u,
                       0,
                       0LL,
                       (PGENERIC_MAPPING)&IopFileMapping,
                       1,
                       &v276,
                       &v273);
              SeReleaseSubjectContext(&SubjectSecurityContext);
              if ( !v212 )
              {
                Policy = v273;
              }
            }
          }
        }
      }
      ExFreePoolWithTag(v211, 0);
      if ( Policy < 0 )
      {
        goto LABEL_289;
      }
      v282 = 0;
      v283 = 8LL;
      ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v283, 8u, &v282);
      if ( *(_DWORD *)v272 != 160 )
      {
        goto LABEL_288;
      }
      if ( !memcmp(qword_140BE9F60, *v269, 0xA0uLL) && *(_DWORD *)(v188 + 16) == 160 )
      {
        v213 = v259;
        if ( !memcmp(qword_140BE9CE0, *(const void **)(v188 + 24), 0xA0uLL) )
        {
          v214 = v258;
          if ( *v259 == 8
            && !memcmp(&qword_140BE54A0, *v258, 8uLL)
            && *(_DWORD *)(v188 + 32) == 8
            && **(_QWORD **)(v188 + 40) == 0x1B732BD76B4D09FCLL )
          {
LABEL_319:
            if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0 )
            {
              Policy = 0;
            }
            else
            {
              Policy = -2147024891;
            }
            if ( Policy >= 0 )
            {
              updated = SPCallServerHandleUpdatePolicies((__int64)&P_8, v188, v257, (__int64)Size_8);
              goto LABEL_255;
            }
            goto LABEL_289;
          }
LABEL_312:
          if ( memcmp(qword_140BEA460, *v269, 0xA0uLL)
            || *(_DWORD *)(v188 + 16) != 160
            || memcmp(qword_140BE9B00, *(const void **)(v188 + 24), 0xA0uLL)
            || *v213 != 8
            || memcmp(&qword_140BE5498, *v214, 8uLL)
            || *(_DWORD *)(v188 + 32) != 8
            || **(_QWORD **)(v188 + 40) != 0x6223E824AB21D998LL )
          {
            goto LABEL_288;
          }
          goto LABEL_319;
        }
      }
      else
      {
        v213 = v259;
      }
      v214 = v258;
      goto LABEL_312;
    case 2:
      updated = sub_140B57FD4(v186, v188, v257, (__int64)Size_8);
      goto LABEL_255;
    case 4:
      updated = sub_140B1F3A0((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 5:
      updated = SPCallServerHandleWaitForDisplayWindow((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 6:
      updated = sub_140792D74((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 7:
      updated = sub_140792A50((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 22:
      updated = sub_140A16D90((__int64)&P_8, (void *)0x140000000LL, v187, (int *)Size_8);
      goto LABEL_255;
    case 23:
      v196 = qword_140FD7458;
      SecurityDescriptor = 0LL;
      v293 = 0LL;
      v292 = 0LL;
      GrantedAccess = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      AccessStatus = 0;
      v197 = RtlLengthSid(*(PSID *)(qword_140FD7458 + 272));
      v198 = RtlLengthSid(*(PSID *)(v196 + 384));
      v199 = v198 + RtlLengthSid(*(PSID *)(v196 + 392)) + v197 + 32;
      v200 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v199, ' SLS');
      v201 = v200;
      if ( !v200 )
      {
        Policy = -1073741801;
        goto LABEL_289;
      }
      Policy = RtlCreateAcl(v200, v199, 2u);
      if ( Policy >= 0 )
      {
        Policy = RtlpAddKnownAce(v201, 2u, 0, 32, *(unsigned __int8 **)(v196 + 384), 0);
        if ( Policy >= 0 )
        {
          Policy = RtlpAddKnownAce(v201, 2u, 0, 32, *(unsigned __int8 **)(v196 + 392), 0);
          if ( Policy >= 0 )
          {
            Policy = RtlpAddKnownAce(v201, 2u, 0, 32, *(unsigned __int8 **)(v196 + 272), 0);
            if ( Policy >= 0 )
            {
              v293 = v201;
              SecurityDescriptor = 0LL;
              LOBYTE(SecurityDescriptor) = 1;
              WORD1(SecurityDescriptor) = 4;
              v292 = 0LL;
              Policy = 0;
              SeCaptureSubjectContext(&SubjectContext);
              v202 = SeAccessCheck(
                       &SecurityDescriptor,
                       &SubjectContext,
                       0,
                       0x20u,
                       0,
                       0LL,
                       (PGENERIC_MAPPING)&IopFileMapping,
                       1,
                       &GrantedAccess,
                       &AccessStatus);
              SeReleaseSubjectContext(&SubjectContext);
              if ( !v202 )
              {
                Policy = AccessStatus;
              }
            }
          }
        }
      }
      ExFreePoolWithTag(v201, 0);
      if ( Policy < 0 )
      {
        goto LABEL_289;
      }
      ReturnLength = 0;
      SystemInformation = 8LL;
      ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
      if ( *(_DWORD *)v272 != 160 )
      {
        goto LABEL_288;
      }
      if ( memcmp(qword_140BEA140, *v269, 0xA0uLL) || *(_DWORD *)(v188 + 16) != 160 )
      {
        v203 = v259;
LABEL_272:
        v204 = v258;
        goto LABEL_273;
      }
      v203 = v259;
      if ( memcmp(qword_140BEA0A0, *(const void **)(v188 + 24), 0xA0uLL) )
      {
        goto LABEL_272;
      }
      v204 = v258;
      if ( *v259 == 8
        && !memcmp(&qword_140BE5470, *v258, 8uLL)
        && *(_DWORD *)(v188 + 32) == 8
        && **(_QWORD **)(v188 + 40) == 0x14CEA8BAE086077CLL )
      {
        goto LABEL_416;
      }
LABEL_273:
      v205 = *v269;
      if ( (memcmp(qword_140BEA320, *v269, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(qword_140BEA500, *(const void **)(v188 + 24), 0xA0uLL)
         || *v203 != 8
         || memcmp(&qword_140BE5420, *v204, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0x768DFD321621EA95LL)
        && (memcmp(qword_140BEA5A0, v205, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(sub_140BE9A60, *(const void **)(v188 + 24), 0xA0uLL)
         || *v203 != 8
         || memcmp(&qword_140BE5478, *v204, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0xC349B50B0A716A96uLL)
        && (memcmp(qword_140BEA1E0, v205, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(qword_140BEA3C0, *(const void **)(v188 + 24), 0xA0uLL)
         || *v203 != 8
         || memcmp(&qword_140BE5488, *v204, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0x7511056E178DA076LL) )
      {
        goto LABEL_288;
      }
LABEL_416:
      v271 = 0;
      UpdateFileEaAllowedExt = QueryUpdateFileEaAllowedExt((__int64)&v271);
      Policy = UpdateFileEaAllowedExt;
      if ( UpdateFileEaAllowedExt == -1073741637 )
      {
        Policy = 0;
        goto LABEL_418;
      }
      if ( UpdateFileEaAllowedExt >= 0 && v271 != 1 )
      {
LABEL_418:
        if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) == 0 )
        {
          Policy = -2147024891;
        }
      }
      if ( Policy < 0 )
      {
        goto LABEL_289;
      }
      updated = sub_140A17328((__int64)&P_8, v245, v246, (__int64)Size_8);
LABEL_255:
      v7 = v251;
      Policy = updated;
      if ( updated < 0 )
      {
        goto LABEL_256;
      }
LABEL_244:
      v191 = HIDWORD(Size_8[0]) + 8;
      v192 = __rdtsc();
      if ( HIDWORD(Size_8[0]) >= 0xFFFFFFF8 )
      {
        goto LABEL_249;
      }
      v193 = 8 * (unsigned int)(((unsigned __int64)v191 + 7) >> 3);
      if ( (unsigned int)v193 < v191 )
      {
        goto LABEL_249;
      }
      Size = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v193, ' SLS');
      v163 = Size;
      if ( !Size )
      {
        Policy = -1073741801;
        goto LABEL_250;
      }
      v194 = Size + 4;
      *(_DWORD *)Size = Size_8[0];
      if ( Size + 4 < Size || (*(_DWORD *)v194 = HIDWORD(Size_8[0]), Size + 8 < v194) )
      {
        ExFreePoolWithTag(Size, 0);
LABEL_249:
        Policy = -1073741675;
LABEL_250:
        v10 = 0LL;
        goto LABEL_5;
      }
      *(_QWORD *)&Size[v193 - 8] = v192;
      memmove(Size + 8, (const void *)Size_8[1], HIDWORD(Size_8[0]));
      v117 = (__int64 *)*((_QWORD *)v9 + 5);
      if ( !v117 )
      {
        v162 = -1073741811;
        goto LABEL_192;
      }
      v118 = v9[8];
      if ( !v118 )
      {
        v162 = -1073741811;
LABEL_191:
        Size = v163;
LABEL_192:
        Policy = v162;
        v10 = Size;
        goto LABEL_5;
      }
      v119 = *((_QWORD *)v9 + 3);
      if ( !v119 )
      {
        v162 = -1073741811;
        goto LABEL_191;
      }
      v120 = v9[4];
      if ( !v120 )
      {
        v162 = -1073741811;
        goto LABEL_191;
      }
      v252 = v7;
      if ( v118 != 8 || v120 != 160 )
      {
        goto LABEL_522;
      }
      v121 = *v117;
      v122 = 0LL;
      v123 = (unsigned int)v193;
      v272 = (unsigned int)v193;
      if ( (unsigned int)v193 < 0x20 )
      {
        LOBYTE(v120) = 0;
      }
      else
      {
        v124 = 0LL;
        do
        {
          v68 = _mm_xor_ps(v68, (__m128)_mm_loadu_si128((const __m128i *)&Size[v122]));
          v125 = (__m128)_mm_loadu_si128((const __m128i *)&Size[v122 + 16]);
          v122 += 32LL;
          v126 = _mm_xor_ps(v125, v124);
          v124 = v126;
        }
        while ( v122 < ((unsigned int)v193 & 0xFFFFFFE0) );
        v127 = _mm_xor_ps(v68, v126);
        v128 = _mm_xor_ps(v127, (__m128)_mm_srli_si128((__m128i)v127, 8));
        v129 = _mm_xor_ps(v128, (__m128)_mm_srli_si128((__m128i)v128, 4));
        v130 = _mm_xor_ps(v129, (__m128)_mm_srli_si128((__m128i)v129, 2));
        v120 = _mm_cvtsi128_si32((__m128i)_mm_xor_ps(v130, (__m128)_mm_srli_si128((__m128i)v130, 1)));
      }
      v257 = v120;
      if ( v122 < (unsigned int)v193 )
      {
        do
        {
          LOBYTE(v120) = Size[v122++] ^ v120;
        }
        while ( v122 < (unsigned int)v193 );
        v257 = v120;
      }
      v131 = v193 + 8;
      v268 = (_BYTE *)(v193 + 8);
      v275 = ExAllocatePool2(POOL_FLAG_PAGED, v193 + 8, ' SLS');
      v132 = (char *)v275;
      if ( !v275 )
      {
        v9 = v260;
        v163 = Size;
LABEL_522:
        v162 = -1073741823;
        goto LABEL_191;
      }
      v133 = 0;
      v297 = v121;
      v262 = 0;
      v256 = 0;
      v269 = (const void **)((unsigned __int64)(unsigned int)v193 >> 3);
      if ( v269 )
      {
        v134 = (unsigned __int8 *)Size;
        v263 = v275;
        do
        {
          v135 = 0;
          v136 = v134[5] | (v134[4] << 8);
          v266 = v134[3] | ((v134[2] | (((*v134 << 8) | v134[1]) << 8)) << 8);
          v137 = v266 ^ v133;
          v138 = v134[7] | ((v134[6] | (v136 << 8)) << 8);
          v281 = v134 + 8;
          v139 = v138 ^ v264;
          v265 = v138;
          v140 = 0LL;
          do
          {
            v141 = 4 * v135;
            if ( *(_BYTE *)(v119 + v140 + 128) < 0x1Fu )
            {
              LODWORD(GenericMapping) = v139;
              v137 ^= guard_dispatch_icall_no_overrides(
                        v140,
                        *(unsigned __int8 *)(v119 + v141),
                        *(unsigned __int8 *)(v119 + v141 + 1),
                        *(unsigned __int8 *)(v119 + v141 + 2),
                        *(unsigned __int8 *)(v119 + v141 + 3),
                        &v297,
                        GenericMapping);
            }
            if ( *(_BYTE *)(v119 + v140 + 129) < 0x1Fu )
            {
              LODWORD(GenericMapping) = v137;
              v139 ^= guard_dispatch_icall_no_overrides(
                        v140 + 1,
                        *(unsigned __int8 *)(v119 + v141 + 4),
                        *(unsigned __int8 *)(v119 + v141 + 5),
                        *(unsigned __int8 *)(v119 + v141 + 6),
                        *(unsigned __int8 *)(v119 + v141 + 7),
                        &v297,
                        GenericMapping);
            }
            v135 += 2;
            v140 += 2LL;
          }
          while ( v135 <= 30 );
          v142 = v137 ^ (HIWORD(v297) * ((unsigned __int16)v297 + __ROR4__(~v139, 5)));
          v143 = v139 ^ (v142 >> 10) ^ (WORD1(v297) * (v142 ^ HIWORD(v297)));
          v144 = v142 ^ __ROR4__(v143, 10) ^ (WORD2(v297) * __ROR4__(v143 ^ v297, 12));
          v145 = v143 ^ (HIWORD(v297) * __ROR4__(v144 - v297, 14) - __ROR4__(v144, 24));
          v146 = v144 ^ (__ROR4__(v145, 30) + (unsigned __int16)v297 * __ROR4__(HIDWORD(v297) + v145, 15));
          v147 = v145 ^ (WORD1(v297) * (v146 ^ WORD2(v297))) ^ __ROR4__(v146, 6);
          v148 = v146 ^ (HIDWORD(v297) - (v147 ^ v297));
          v149 = v147 ^ (HIWORD(v297) * __ROR4__(v148 ^ WORD1(v297), 26) - __ROR4__(v148, 30));
          v150 = v148 ^ ((unsigned __int16)v297 * (v149 - WORD2(v297)) - (v149 >> 13));
          v151 = v149 ^ (WORD1(v297) * __ROR4__(HIDWORD(v297) + v150, 9) - __ROR4__(v150, 30));
          v152 = v151 ^ v297 ^ HIDWORD(v297) ^ v256;
          v256 = v265;
          v134 = v281;
          v153 = v150 ^ (__ROR4__(v151, 22) + WORD2(v297) * __ROR4__(v151 - v297, 27));
          v154 = v153 ^ v152;
          v133 = v153 ^ v262;
          v155 = v263;
          v264 = v154;
          v263[3] = v133;
          v155[7] = v154;
          v155[2] = __ROR4__(v133, 8);
          v155[6] = __ROR4__(v154, 8);
          v155[1] = __ROR4__(v133, 16);
          v155[5] = __ROR4__(v154, 16);
          *v155 = __ROR4__(v133, 24);
          v156 = v154;
          v157 = v266;
          v155[4] = __ROR4__(v156, 24);
          v67 = v269 == (const void **)1;
          v269 = (const void **)((char *)v269 - 1);
          v262 = v157;
          v263 = v155 + 8;
        }
        while ( !v67 );
        v123 = v272;
        v132 = (char *)v275;
        v131 = (unsigned int)v268;
      }
      Policy = -1073741801;
      *(_QWORD *)&v132[v123] = (unsigned __int8)v257;
      if ( v131 )
      {
        v158 = ExAllocatePool2(POOL_FLAG_PAGED, v131, ' SLS');
        v159 = v158;
        if ( v158 )
        {
          v160 = 0;
          memmove(v158, v132, v131);
          v161 = v260;
          *((_QWORD *)v260 + 1) = v159;
          v162 = 0;
          *v161 = v131;
        }
        else
        {
          v160 = -1073741801;
          v162 = -1073741801;
        }
      }
      else
      {
        v162 = -1073741762;
        v160 = -1073741762;
      }
      v163 = Size;
      v7 = v252;
      ExFreePoolWithTag(v132, 0);
      v9 = v260;
      if ( v160 < 0 )
      {
        goto LABEL_191;
      }
      v164 = *v260;
      if ( *v260 >= 0xFFFFFFFC
        || v164 + 8 < *v260 + 4
        || (v165 = v164 + v260[4], v165 + 8 < v164 + 8)
        || v165 + 12 < v165 + 8
        || (v166 = v165 + v260[8] + 12, v166 < v165 + 12) )
      {
LABEL_208:
        Policy = -1073741675;
        v10 = Size;
        goto LABEL_5;
      }
      v167 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v166, ' SLS');
      if ( v167 )
      {
        *(_DWORD *)v167 = *v9;
        if ( v167 + 4 >= v167 )
        {
          memmove(v167 + 4, *((const void **)v9 + 1), *v9);
          v168 = &v167[*v9];
          v169 = v168 + 4;
          if ( v168 + 4 >= v167 + 4 )
          {
            v170 = (unsigned __int64)(v168 + 8);
            *(_DWORD *)v169 = v9[4];
            if ( v168 + 8 >= v169 )
            {
              memmove(v168 + 8, *((const void **)v9 + 3), v9[4]);
              v171 = &v168[v9[4]];
              v172 = v171 + 8;
              if ( (unsigned __int64)(v171 + 8) >= v170 )
              {
                *(_DWORD *)v172 = v9[8];
                if ( v171 + 12 >= v172 )
                {
                  memmove(v171 + 12, *((const void **)v9 + 5), v9[8]);
                  if ( &v171[v9[8] + 12] >= v171 + 12 )
                  {
                    Policy = 0;
                    *v286 = v167;
                    v10 = Size;
                    *v287 = v166;
                    goto LABEL_5;
                  }
                }
              }
            }
          }
        }
        ExFreePoolWithTag(v167, 0);
        goto LABEL_208;
      }
      v10 = Size;
LABEL_5:
      *(_QWORD *)&P_8 = 0LL;
      if ( *((_QWORD *)&P_8 + 1) )
      {
        ExFreePoolWithTag(*((PVOID *)&P_8 + 1), 0);
        *((_QWORD *)&P_8 + 1) = 0LL;
      }
      Size_8[0] = 0LL;
      if ( Size_8[1] )
      {
        ExFreePoolWithTag((PVOID)Size_8[1], 0);
        Size_8[1] = 0LL;
      }
      if ( v278 )
      {
        ExFreePoolWithTag(v278, 0);
      }
      if ( v7 )
      {
        v11 = (void *)*((_QWORD *)v7 + 1);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          *((_QWORD *)v7 + 1) = 0LL;
        }
        v12 = (void *)*((_QWORD *)v7 + 3);
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
          *((_QWORD *)v7 + 3) = 0LL;
        }
        v13 = (void *)*((_QWORD *)v7 + 5);
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 0);
          *((_QWORD *)v7 + 5) = 0LL;
        }
        ExFreePoolWithTag(v7, 0);
      }
      if ( v9 )
      {
        v14 = (void *)*((_QWORD *)v9 + 1);
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 0);
          *((_QWORD *)v9 + 1) = 0LL;
        }
        v15 = (void *)*((_QWORD *)v9 + 3);
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
          *((_QWORD *)v9 + 3) = 0LL;
        }
        v16 = (void *)*((_QWORD *)v9 + 5);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
          *((_QWORD *)v9 + 5) = 0LL;
        }
        ExFreePoolWithTag(v9, 0);
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      return (unsigned int)Policy;
    case 24:
      updated = sub_140A17EB8((__int64)&P_8, (void *)0x140000000LL, v187, (int *)Size_8);
      goto LABEL_255;
    case 100:
      updated = sub_140B0FC6C((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 101:
      updated = sub_140792838((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 102:
      v7 = v251;
      Policy = -1073741822;
      v10 = 0LL;
      goto LABEL_5;
    case 103:
      updated = sub_140B65874((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 104:
      updated = sub_140B6D658((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 105:
      updated = SPCallServerHandleGetLicenseChallenge((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 106:
      updated = sub_140B64D90((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 107:
      updated = sub_140517EE4((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 109:
      updated = sub_140AB4BF0((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 110:
      updated = sub_140B6F554((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 111:
      updated = sub_14078C820((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 112:
      updated = sub_140B5729C((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 113:
      updated = sub_140AC09C4((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 204:
      updated = sub_140B6EE58((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 205:
      updated = sub_140AF5374((__int64)&P_8, v188, v187, (int *)Size_8);
      goto LABEL_255;
    case 206:
      v277 = 0;
      v285 = 8LL;
      ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v285, 8u, &v277);
      if ( *(_DWORD *)v272 != 160 )
      {
        goto LABEL_288;
      }
      if ( !memcmp(qword_140BEA280, *v269, 0xA0uLL) && *(_DWORD *)(v188 + 16) == 160 )
      {
        v215 = v259;
        if ( !memcmp(qword_140BE9EC0, *(const void **)(v188 + 24), 0xA0uLL) )
        {
          v216 = v258;
          if ( *v259 == 8
            && !memcmp(&qword_140BE5460, *v258, 8uLL)
            && *(_DWORD *)(v188 + 32) == 8
            && **(_QWORD **)(v188 + 40) == 0x9F2DD8784FE939B7uLL )
          {
            goto LABEL_338;
          }
          goto LABEL_331;
        }
      }
      else
      {
        v215 = v259;
      }
      v216 = v258;
LABEL_331:
      v218 = *v269;
      if ( (memcmp(qword_140BE9D80, *v269, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(qword_140BE9E20, *(const void **)(v188 + 24), 0xA0uLL)
         || *v215 != 8
         || memcmp(&qword_140BE5438, *v216, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0x9F2DD8784FE939B7uLL)
        && (memcmp(qword_140BE9C40, v218, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(qword_140BEA000, *(const void **)(v188 + 24), 0xA0uLL)
         || *v215 != 8
         || memcmp(&qword_140BE5440, *v216, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0x768DFD321621EA95LL)
        && (memcmp(qword_140BE99C0, v218, 0xA0uLL)
         || *(_DWORD *)(v188 + 16) != 160
         || memcmp(qword_140BE9BA0, *(const void **)(v188 + 24), 0xA0uLL)
         || *v215 != 8
         || memcmp(&qword_140BE5480, *v216, 8uLL)
         || *(_DWORD *)(v188 + 32) != 8
         || **(_QWORD **)(v188 + 40) != 0x768DFD321621EA95LL) )
      {
LABEL_288:
        Policy = -2147024891;
LABEL_289:
        v7 = v251;
        v10 = 0LL;
        goto LABEL_5;
      }
LABEL_338:
      updated = SPCallServerHandleGetCurrentHardwareID((__int64)&P_8, v188, v217, (__int64)Size_8);
      goto LABEL_255;
    case 207:
      updated = sub_140B65DD4((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 208:
      updated = sub_140AD93D0((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 209:
      updated = sub_140B6C28C((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 210:
      updated = sub_14078C010((__int64)&P_8, v188, v187, (__int64)Size_8);
      goto LABEL_255;
    case 211:
      updated = sub_140B6FB18((__int64)&P_8, v188, v187, (unsigned int *)Size_8);
      goto LABEL_255;
    case 212:
      v219 = (unsigned int *)*((_QWORD *)&P_8 + 1);
      if ( !*((_QWORD *)&P_8 + 1) )
      {
        Policy = -1073741811;
        v7 = v251;
        goto LABEL_351;
      }
      if ( (unsigned int)P_8 <= 3 )
      {
        Policy = -1073741811;
        v7 = v251;
        goto LABEL_351;
      }
      for ( m = 0; ; ++m )
      {
        v221 = *v219;
        v222 = v219 + 1;
        if ( m >= 3 )
        {
          break;
        }
        if ( v222 < v219 )
        {
          goto LABEL_348;
        }
        v219 = (unsigned int *)((char *)v219 + v221 + 4);
        if ( v219 < v222 )
        {
          goto LABEL_348;
        }
      }
      if ( v222 < v219 )
      {
LABEL_348:
        Policy = -1073741675;
      }
      else
      {
        v223 = 0LL;
        if ( (_DWORD)v221 )
        {
          v223 = (__int64 *)(v219 + 1);
        }
        if ( (_DWORD)v221 == 8 )
        {
          v7 = v251;
          if ( (unsigned int)P_8 <= 4 )
          {
            v10 = 0LL;
            Policy = -1073741811;
            goto LABEL_5;
          }
          v224 = (unsigned int *)*((_QWORD *)&P_8 + 1);
          for ( n = 0; ; ++n )
          {
            v226 = *v224;
            v227 = v224 + 1;
            if ( n >= 4 )
            {
              break;
            }
            if ( v227 < v224 )
            {
              goto LABEL_350;
            }
            v224 = (unsigned int *)((char *)v224 + v226 + 4);
            if ( v224 < v227 )
            {
              goto LABEL_350;
            }
          }
          if ( v227 < v224 )
          {
            goto LABEL_350;
          }
          if ( !(_DWORD)v226 )
          {
            Policy = -1073741762;
            goto LABEL_351;
          }
          v228 = v224 + 1;
          v229 = *v223;
          v230 = ExAllocatePool2(POOL_FLAG_PAGED, *v224, ' SLS');
          if ( !v230 )
          {
            Policy = -1073741801;
            goto LABEL_351;
          }
          memmove(v230, v228, v226);
          if ( (_DWORD)v226 != 4 )
          {
            Policy = -1073741306;
            goto LABEL_351;
          }
          v231 = (unsigned int *)*((_QWORD *)&P_8 + 1);
          if ( (unsigned int)P_8 <= 5 )
          {
            v10 = 0LL;
            Policy = -1073741811;
            goto LABEL_5;
          }
          for ( ii = 0; ; ++ii )
          {
            v233 = *v231;
            v234 = v231 + 1;
            if ( ii >= 5 )
            {
              break;
            }
            if ( v234 < v231 )
            {
              goto LABEL_350;
            }
            v231 = (unsigned int *)((char *)v231 + v233 + 4);
            if ( v231 < v234 )
            {
              goto LABEL_350;
            }
          }
          if ( v234 < v231 )
          {
LABEL_350:
            Policy = -1073741675;
          }
          else if ( (_DWORD)v233 )
          {
            v235 = v231 + 1;
            v236 = ExAllocatePool2(POOL_FLAG_PAGED, *v231, ' SLS');
            if ( v236 )
            {
              memmove(v236, v235, v233);
              if ( (_DWORD)v233 == 8 )
              {
                v237 = guard_dispatch_icall_no_overrides(*v228, *v235);
                HIDWORD(Size_8[0]) = 20;
                v238 = v237;
                v239 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
                if ( v239 )
                {
                  Size_8[1] = (size_t)v239;
                  LODWORD(Size_8[0]) = 0;
                  if ( v239 + 1 >= v239 )
                  {
                    if ( (unsigned __int64)(v239 + 2) > Size_8[1] + HIDWORD(Size_8[0]) )
                    {
                      Policy = -1073741789;
                      goto LABEL_397;
                    }
                    *v239 = 4;
                    v239[1] = v238 | 0x10000000;
                    v240 = Size_8[1];
                    v241 = ++LODWORD(Size_8[0]);
                    if ( !Size_8[1] )
                    {
                      Policy = RtlUIntAdd(HIDWORD(Size_8[0]), 0xCu, (UINT *)Size_8 + 1);
                      if ( Policy >= 0 )
                      {
                        ++LODWORD(Size_8[0]);
                        Policy = 0;
                      }
LABEL_397:
                      if ( Policy < 0 )
                      {
                        v10 = 0LL;
                        goto LABEL_5;
                      }
                      goto LABEL_244;
                    }
                    for ( jj = 0; jj < v241; ++jj )
                    {
                      v243 = *(_DWORD *)v240 + 4;
                      if ( *(_DWORD *)v240 >= 0xFFFFFFFC || v240 + v243 < v240 )
                      {
                        goto LABEL_396;
                      }
                      v240 += v243;
                    }
                    if ( v240 + 4 >= v240 )
                    {
                      if ( v240 + 12 > Size_8[1] + HIDWORD(Size_8[0]) )
                      {
                        Policy = -1073741789;
                      }
                      else
                      {
                        *(_DWORD *)v240 = 8;
                        Policy = 0;
                        *(_QWORD *)(v240 + 4) = v229;
                        ++LODWORD(Size_8[0]);
                      }
                      goto LABEL_397;
                    }
                  }
LABEL_396:
                  Policy = -1073741675;
                  goto LABEL_397;
                }
                Policy = -1073741801;
              }
              else
              {
                Policy = -1073741306;
              }
            }
            else
            {
              Policy = -1073741801;
            }
          }
          else
          {
            Policy = -1073741762;
          }
LABEL_351:
          v10 = 0LL;
          goto LABEL_5;
        }
        Policy = -1073741789;
      }
      v7 = v251;
      goto LABEL_351;
    default:
      updated = sub_140A18418(v186, (int *)Size_8);
      goto LABEL_255;
  }
}

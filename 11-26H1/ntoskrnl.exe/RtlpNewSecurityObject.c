/*
 * XREFs of RtlpNewSecurityObject
 * Callers:
 *     CmpCreateChild
 *     RtlpNewSecurityObject
 *     SeAssignSecurity
 *     SeAssignSecurityEx2
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     memmove
 *     memset_0
 *     MmIsKernelAddress
 *     RtlAddProcessTrustLabelAce
 *     RtlCreateAcl
 *     RtlFindAceByType
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpInheritAcl2
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpOwnerAcesPresent
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominates
 *     RtlSubAuthoritySid
 *     RtlValidAcl
 *     SeAccessCheck
 *     SepLocateTokenIntegrity
 *     SepLocateTokenTrustLevel
 *     SepPrivilegeCheck
 *     SePrivilegeCheck
 *     SePrivilegedServiceAuditAlarm
 *     SepValidOwnerSubjectContext
 */

__int64 __fastcall RtlpNewSecurityObject(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        __int64 *SubjectSecurityContext,
        GENERIC_MAPPING *a9,
        __int64 a10,
        __int64 a11)
{
  int v11; // ebx
  unsigned __int16 *v12; // rsi
  _OWORD *v13; // r11
  __int64 v14; // r10
  char v15; // r8
  __int16 v16; // ax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v18; // rax
  unsigned int *v19; // rcx
  unsigned int *v20; // r8
  __int64 v21; // rax
  unsigned __int8 *v22; // rdi
  __int64 v23; // rdx
  unsigned __int16 *v24; // r14
  unsigned __int8 *v25; // rsi
  unsigned __int8 *v26; // rbx
  unsigned __int8 **TokenIntegrity; // rax
  unsigned __int8 *v28; // r12
  unsigned __int8 *TokenTrustLevel; // rax
  __int64 v30; // r11
  unsigned __int8 *v31; // r15
  __int64 v32; // r10
  __int64 v33; // r9
  __int64 v34; // r8
  PVOID Pool2; // rax
  __int64 v36; // rbx
  size_t v37; // r8
  __int64 v38; // rbx
  char *v39; // r12
  char *v40; // rbx
  char *v41; // r15
  __int64 v42; // rbx
  char *v43; // rdi
  __int64 v44; // rax
  char *v45; // rbx
  char *v46; // r9
  __int16 v47; // dx
  unsigned __int16 *v48; // r14
  char *v49; // rax
  __int64 v50; // rax
  char *v51; // rax
  char *v52; // r12
  char *v53; // r12
  int v54; // r15d
  unsigned __int8 *v55; // r12
  unsigned __int8 *v56; // r14
  int v57; // edi
  __int16 v58; // r10
  int v59; // ecx
  __int16 v60; // dx
  unsigned __int8 *v61; // r15
  unsigned __int8 *v62; // r14
  int v63; // edi
  __int16 v64; // cx
  char *v65; // rdi
  PSID v66; // r15
  __int16 v67; // ax
  ACL *v68; // rcx
  PVOID AceByType; // rbx
  __int64 v70; // r8
  __int64 v71; // rdx
  _OWORD *v72; // rsi
  __int16 v73; // ax
  ACL *v74; // rdi
  _DWORD *v75; // rax
  __int64 v76; // r8
  _DWORD *v77; // rbx
  NTSTATUS v78; // ebx
  __int16 v79; // bx
  _BYTE *v80; // r12
  char v81; // r14
  int v82; // ecx
  int v83; // edi
  _BYTE *v84; // r15
  char *v85; // rsi
  __int64 v86; // rcx
  unsigned __int8 v87; // al
  int v88; // eax
  _OWORD *v89; // rdx
  unsigned int k; // r8d
  _OWORD *v91; // rcx
  __int64 v92; // rdx
  ACL *p_Acl; // r15
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  unsigned int v97; // eax
  unsigned int i; // esi
  ACL *v99; // rax
  __int64 v100; // rax
  unsigned int v101; // eax
  unsigned int j; // esi
  ACL *v103; // rax
  ACL *v104; // r12
  unsigned __int8 *v105; // r14
  ULONG v106; // eax
  unsigned int m; // edi
  ACL *v108; // rsi
  ACL *v109; // rax
  __int16 v110; // di
  NTSTATUS v111; // eax
  int v112; // r14d
  void *v113; // rax
  char *v114; // rax
  _OWORD *v115; // rdx
  __int16 v116; // di
  unsigned __int8 *v117; // r12
  __int64 v118; // rbx
  unsigned __int8 *v119; // r14
  int v120; // edi
  unsigned int v121; // eax
  unsigned int n; // esi
  ACL *v123; // rax
  char *v124; // rdi
  __int64 v125; // rax
  int v126; // r12d
  __int16 v127; // cx
  char v128; // bl
  bool v129; // al
  int v130; // edi
  char v131; // bl
  ACL *v132; // rcx
  int v133; // edi
  int v134; // r15d
  int v135; // r14d
  unsigned int v136; // ebx
  int v137; // r12d
  unsigned int v138; // esi
  unsigned __int16 *v139; // r10
  __int16 v140; // cx
  unsigned int v141; // r15d
  unsigned int v142; // r13d
  unsigned __int16 *v143; // rdi
  bool v144; // zf
  void *v145; // rcx
  unsigned int v146; // r9d
  unsigned __int8 *v147; // rdx
  PGENERIC_MAPPING v148; // r15
  int v149; // r11d
  unsigned int v150; // r8d
  int v151; // ecx
  int v152; // eax
  __int64 v153; // rcx
  int v154; // edi
  char *v155; // rcx
  unsigned __int16 *v156; // rbx
  unsigned int v157; // r9d
  unsigned __int8 *v158; // rdx
  PGENERIC_MAPPING v159; // rbx
  int v160; // r15d
  unsigned int v161; // r8d
  int v162; // ecx
  int v163; // eax
  __int64 v164; // rcx
  void *v165; // rdx
  unsigned int v166; // ebx
  void *v167; // r15
  ACL *v168; // r12
  __int16 v170; // cx
  unsigned int v171; // ecx
  char *v172; // rdx
  char v173; // al
  __int64 v174; // rax
  __int16 v175; // ax
  ACL *v176; // rcx
  char *v177; // rax
  __int64 v178; // rax
  __int64 v179; // rcx
  __int16 v180; // ax
  __int64 v181; // rax
  __int16 v182; // ax
  __int64 v183; // rax
  __int16 v184; // ax
  __int64 v185; // rax
  __int16 v186; // ax
  __int64 v187; // rax
  PGENERIC_MAPPING v188; // r8
  PGENERIC_MAPPING v189; // r8
  __int64 v190; // rcx
  char v191; // bl
  void *v192; // rax
  __int64 v193; // rax
  __int64 v194; // rax
  __int64 v195; // rax
  __int16 v196; // ax
  __int64 v197; // rax
  ACL *v198; // rcx
  _DWORD *v199; // rax
  ACCESS_MASK v200; // edi
  void *v201; // rsi
  ULONG v202; // r14d
  int v203; // r10d
  int v204; // eax
  BOOLEAN v205; // bl
  __int64 v206; // rax
  __int64 v207; // rax
  __int64 AccessMode; // [rsp+90h] [rbp-80h] BYREF
  PVOID v209; // [rsp+98h] [rbp-78h]
  PVOID P; // [rsp+A0h] [rbp-70h]
  ULONG Index; // [rsp+A8h] [rbp-68h] BYREF
  NTSTATUS AccessStatus; // [rsp+ACh] [rbp-64h] BYREF
  unsigned __int16 *v213; // [rsp+B0h] [rbp-60h]
  PVOID v214; // [rsp+B8h] [rbp-58h]
  PVOID v215; // [rsp+C0h] [rbp-50h]
  char v216; // [rsp+C8h] [rbp-48h]
  char v217; // [rsp+C9h] [rbp-47h]
  char v218; // [rsp+CAh] [rbp-46h]
  char v219; // [rsp+CBh] [rbp-45h]
  char v220; // [rsp+CCh] [rbp-44h]
  char v221; // [rsp+CDh] [rbp-43h] BYREF
  char v222; // [rsp+CEh] [rbp-42h]
  char v223; // [rsp+CFh] [rbp-41h]
  int v224; // [rsp+D0h] [rbp-40h]
  char v225; // [rsp+D4h] [rbp-3Ch]
  BOOLEAN Dominates; // [rsp+D5h] [rbp-3Bh] BYREF
  char v227; // [rsp+D6h] [rbp-3Ah]
  char v228; // [rsp+D7h] [rbp-39h] BYREF
  char v229; // [rsp+D8h] [rbp-38h]
  char v230; // [rsp+D9h] [rbp-37h]
  char v231; // [rsp+DAh] [rbp-36h]
  __int64 v232; // [rsp+DCh] [rbp-34h] BYREF
  __int16 v233; // [rsp+E4h] [rbp-2Ch] BYREF
  char v234; // [rsp+E6h] [rbp-2Ah]
  int v235; // [rsp+E8h] [rbp-28h]
  PVOID v236; // [rsp+F0h] [rbp-20h]
  _OWORD *v237; // [rsp+F8h] [rbp-18h]
  void *v238; // [rsp+100h] [rbp-10h]
  PGENERIC_MAPPING GenericMapping; // [rsp+108h] [rbp-8h]
  void *v240; // [rsp+110h] [rbp+0h]
  PSID ProcessTrustLabelSid; // [rsp+118h] [rbp+8h] BYREF
  int v242; // [rsp+120h] [rbp+10h] BYREF
  void *v243; // [rsp+128h] [rbp+18h]
  int v244; // [rsp+130h] [rbp+20h] BYREF
  __int16 v245; // [rsp+134h] [rbp+24h]
  int v246[2]; // [rsp+138h] [rbp+28h]
  void *Src; // [rsp+140h] [rbp+30h]
  PSID Sid1; // [rsp+148h] [rbp+38h]
  PVOID SecurityDescriptor; // [rsp+150h] [rbp+40h] BYREF
  PVOID v250; // [rsp+158h] [rbp+48h]
  char *v251; // [rsp+160h] [rbp+50h]
  __int64 v252; // [rsp+168h] [rbp+58h]
  void *v253; // [rsp+170h] [rbp+60h] BYREF
  __int64 v254; // [rsp+178h] [rbp+68h] BYREF
  __int64 v255; // [rsp+180h] [rbp+70h]
  ACL *v256; // [rsp+188h] [rbp+78h] BYREF
  __int64 v257; // [rsp+190h] [rbp+80h]
  _QWORD *v258; // [rsp+198h] [rbp+88h]
  _OWORD v259[2]; // [rsp+1A0h] [rbp+90h] BYREF
  __int64 v260; // [rsp+1C0h] [rbp+B0h]
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+1C8h] [rbp+B8h] BYREF
  ACL Acl; // [rsp+1E0h] [rbp+D0h] BYREF
  _OWORD v263[7]; // [rsp+1E8h] [rbp+D8h] BYREF
  __int64 v264; // [rsp+258h] [rbp+148h]
  ACL v265; // [rsp+260h] [rbp+150h] BYREF

  v12 = 0LL;
  GenericMapping = a9;
  v13 = a2;
  v14 = a1;
  v255 = a10;
  v257 = a11;
  v258 = a3;
  v15 = a7;
  v252 = a4;
  v237 = a2;
  *(_QWORD *)v246 = a1;
  v260 = 0LL;
  v242 = 0;
  v215 = 0LL;
  v256 = 0LL;
  v216 = 0;
  LOWORD(AccessMode) = 256;
  v233 = 0;
  v217 = 0;
  v221 = 0;
  v228 = 0;
  v232 = 0LL;
  v253 = 0LL;
  SecurityDescriptor = 0LL;
  Dominates = 1;
  v214 = 0LL;
  v254 = 0LL;
  memset(v259, 0, sizeof(v259));
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  if ( (a7 & 0x2000) == 0 )
  {
    BYTE1(AccessMode) = KeGetCurrentThread()->PreviousMode;
  }
  if ( a2 )
  {
    v227 = 1;
  }
  else
  {
    v13 = v259;
    v227 = 0;
    v237 = v259;
    LOBYTE(v259[0]) = 1;
  }
  v16 = *((_WORD *)v13 + 1);
  LOBYTE(v11) = (v16 & 0x80) != 0;
  v235 = v11;
  v234 = (v16 & 0x40) != 0;
  if ( SubjectSecurityContext || (v16 & 0x80) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(SubjectSecurityContext[2] + 48), 1u);
    if ( *SubjectSecurityContext )
    {
      v18 = KeGetCurrentThread();
      --v18->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*SubjectSecurityContext + 48), 1u);
    }
    v19 = (unsigned int *)*SubjectSecurityContext;
    if ( *SubjectSecurityContext )
    {
      v11 = (unsigned __int8)v11;
      if ( *((_DWORD *)SubjectSecurityContext + 2) == 1 )
      {
        v11 = 1;
      }
    }
    else
    {
      v19 = (unsigned int *)SubjectSecurityContext[2];
    }
    v20 = (unsigned int *)SubjectSecurityContext[2];
    v21 = *((_QWORD *)v19 + 19);
    v22 = (unsigned __int8 *)*((_QWORD *)v19 + 21);
    v23 = 2LL * v19[36];
    v24 = (unsigned __int16 *)*((_QWORD *)v19 + 23);
    v25 = (unsigned __int8 *)*((_QWORD *)v20 + 21);
    v235 = v11;
    v26 = *(unsigned __int8 **)(v21 + 8 * v23);
    Src = *(void **)(*((_QWORD *)v20 + 19) + 16LL * v20[36]);
    TokenIntegrity = (unsigned __int8 **)SepLocateTokenIntegrity((__int64)v19);
    if ( TokenIntegrity )
    {
      v28 = *TokenIntegrity;
    }
    else
    {
      v28 = (unsigned __int8 *)SepDefaultMandatorySid;
    }
    TokenTrustLevel = (unsigned __int8 *)SepLocateTokenTrustLevel(SubjectSecurityContext);
    v31 = TokenTrustLevel;
    if ( TokenTrustLevel )
    {
      v251 = (char *)(4LL * TokenTrustLevel[1] + 8);
    }
    else
    {
      v251 = 0LL;
    }
    if ( v22 )
    {
      v32 = 4LL * v22[1] + 8;
    }
    else
    {
      v32 = 0LL;
    }
    if ( v25 )
    {
      v33 = 4LL * v25[1] + 32;
    }
    else
    {
      v33 = 24LL;
    }
    if ( v24 )
    {
      v34 = v24[1];
    }
    else
    {
      v34 = 0LL;
    }
    Pool2 = ExAllocatePool2(
              POOL_FLAG_NON_PAGED,
              (SIZE_T)&v251[4 * v26[1]
                          + 4 * *(unsigned __int8 *)(v30 + 1)
                          + 4 * (unsigned __int64)v28[1]
                          + v32
                          + v33
                          + v34],
              'dSeS');
    v250 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(SubjectSecurityContext[2] + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( *SubjectSecurityContext )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*SubjectSecurityContext + 48));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      return 3221225626LL;
    }
    memmove(Pool2, v26, 4LL * v26[1] + 8);
    v36 = v26[1];
    v37 = 4LL * v28[1] + 8;
    Sid1 = (char *)v250 + 4 * v36 + 8;
    memmove(Sid1, v28, v37);
    v38 = v28[1] + v36;
    v39 = (char *)v250 + 4 * v38 + 16;
    ProcessTrustLabelSid = v39;
    if ( v31 )
    {
      memmove((char *)v250 + 4 * v38 + 16, v31, 4LL * v31[1] + 8);
      v179 = v38 + v31[1];
      v39 = (char *)v250 + 4 * v179 + 24;
      v243 = v39;
      v40 = (char *)v250 + 4 * v179 + 32;
    }
    else
    {
      v243 = (char *)v250 + 4 * v38 + 16;
      ProcessTrustLabelSid = 0LL;
      v40 = (char *)v250 + 4 * v38 + 24;
    }
    if ( v22 )
    {
      v41 = v39;
      memmove(v39, v22, 4LL * v22[1] + 8);
      v39 = &v40[4 * v22[1]];
      v243 = v39;
    }
    else
    {
      v41 = 0LL;
    }
    memmove(v39, Src, 4LL * *((unsigned __int8 *)Src + 1) + 8);
    v42 = *((unsigned __int8 *)Src + 1);
    v43 = &v39[4 * v42 + 8];
    Src = v43;
    if ( v25 )
    {
      memmove(&v39[4 * v42 + 8], v25, 4LL * v25[1] + 8);
      v44 = v25[1];
      v12 = 0LL;
      v45 = &v39[4 * v44 + 16 + 4 * v42];
    }
    else
    {
      v12 = 0LL;
      v45 = &v39[4 * v42 + 8];
      v43 = 0LL;
      Src = 0LL;
    }
    v251 = v45;
    if ( v24 )
    {
      memmove(v45, v24, v24[1]);
    }
    else
    {
      v251 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(SubjectSecurityContext[2] + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( *SubjectSecurityContext )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*SubjectSecurityContext + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    v14 = *(_QWORD *)v246;
    v46 = (char *)v250;
    v15 = a7;
    LOBYTE(v11) = v235;
    v13 = v237;
  }
  else
  {
    v46 = 0LL;
    v250 = 0LL;
    v41 = 0LL;
    Sid1 = 0LL;
    ProcessTrustLabelSid = 0LL;
    v39 = 0LL;
    v243 = 0LL;
    v43 = 0LL;
    Src = 0LL;
    v251 = 0LL;
  }
  v47 = *((_WORD *)v13 + 1);
  v48 = 0LL;
  v236 = 0LL;
  v218 = 0;
  v230 = 0;
  v229 = 0;
  v209 = 0LL;
  v219 = 0;
  v213 = 0LL;
  v231 = 0;
  if ( v47 < 0 )
  {
    v50 = *((unsigned int *)v13 + 1);
    if ( !(_DWORD)v50 )
    {
      goto LABEL_37;
    }
    v49 = (char *)v13 + v50;
  }
  else
  {
    v49 = (char *)*((_QWORD *)v13 + 1);
  }
  v238 = v49;
  if ( v49 )
  {
    v222 = 1;
    goto LABEL_42;
  }
LABEL_37:
  if ( (v15 & 0x20) != 0 )
  {
    if ( !v14 )
    {
      v78 = STATUS_INVALID_OWNER;
      v124 = 0LL;
      goto LABEL_280;
    }
    if ( *(__int16 *)(v14 + 2) < 0 )
    {
      v206 = *(unsigned int *)(v14 + 4);
      if ( !(_DWORD)v206 )
      {
        goto LABEL_415;
      }
      v192 = (void *)(v14 + v206);
    }
    else
    {
      v192 = *(void **)(v14 + 8);
    }
    v238 = v192;
    v222 = 1;
    if ( v192 )
    {
      goto LABEL_42;
    }
LABEL_415:
    v78 = STATUS_INVALID_OWNER;
    v124 = 0LL;
    goto LABEL_280;
  }
  v51 = v39;
  if ( !(_BYTE)v11 )
  {
    v51 = v46;
  }
  v238 = v51;
  if ( !v51 )
  {
    v78 = STATUS_NO_TOKEN;
    v124 = 0LL;
    goto LABEL_280;
  }
  v222 = 0;
LABEL_42:
  if ( v47 < 0 )
  {
    v174 = *((unsigned int *)v13 + 2);
    if ( !(_DWORD)v174 )
    {
LABEL_45:
      if ( (v15 & 0x40) != 0 )
      {
        if ( !v14 )
        {
          v78 = STATUS_INVALID_PRIMARY_GROUP;
          v124 = 0LL;
          goto LABEL_280;
        }
        if ( *(__int16 *)(v14 + 2) < 0 )
        {
          v207 = *(unsigned int *)(v14 + 8);
          if ( !(_DWORD)v207 )
          {
            goto LABEL_392;
          }
          v53 = (char *)(v14 + v207);
        }
        else
        {
          v53 = *(char **)(v14 + 16);
        }
      }
      else
      {
        v53 = v41;
        if ( (_BYTE)v11 )
        {
          v53 = v43;
        }
      }
      v240 = v53;
      if ( v53 )
      {
        goto LABEL_49;
      }
LABEL_392:
      v78 = STATUS_INVALID_PRIMARY_GROUP;
      v124 = 0LL;
      goto LABEL_280;
    }
    v52 = (char *)v13 + v174;
  }
  else
  {
    v52 = (char *)*((_QWORD *)v13 + 2);
  }
  v240 = v52;
  if ( !v52 )
  {
    goto LABEL_45;
  }
LABEL_49:
  v220 = (v15 & 4) != 0;
  v54 = v15 & 2;
  v225 = v54 != 0;
  if ( (v47 & 0x10) != 0 )
  {
    if ( v47 >= 0 )
    {
      v55 = (unsigned __int8 *)*((_QWORD *)v13 + 3);
    }
    else
    {
      v94 = *((unsigned int *)v13 + 3);
      if ( (_DWORD)v94 )
      {
        v55 = (unsigned __int8 *)v13 + v94;
      }
      else
      {
        v55 = 0LL;
      }
    }
  }
  else
  {
    v55 = 0LL;
  }
  if ( !*(_QWORD *)v246 )
  {
    goto LABEL_52;
  }
  v180 = *(_WORD *)(*(_QWORD *)v246 + 2LL);
  if ( (v180 & 0x10) == 0 )
  {
    goto LABEL_52;
  }
  if ( v180 >= 0 )
  {
    v56 = *(unsigned __int8 **)(*(_QWORD *)v246 + 24LL);
    goto LABEL_53;
  }
  v181 = *(unsigned int *)(*(_QWORD *)v246 + 12LL);
  if ( (_DWORD)v181 )
  {
    v56 = (unsigned __int8 *)(*(_QWORD *)v246 + v181);
  }
  else
  {
LABEL_52:
    v56 = 0LL;
  }
LABEL_53:
  v57 = ((v47 & 0x10) != 0 ? 4 : 0) | ((v47 & 0x20) != 0 ? 8 : 0) | ((v47 & 0x800) != 0 ? 0x400 : 0) | ((v47 & 0x2000) != 0 ? 0x1000 : 0);
  if ( !v57 && !v56 )
  {
    P = 0LL;
    LODWORD(v232) = v54 != 0 ? 0x400 : 0;
    goto LABEL_56;
  }
  v78 = 0;
  v97 = 200;
  AccessStatus = 200;
  for ( i = 0; ; ++i )
  {
    P = 0LL;
    if ( i >= 2 )
    {
      goto LABEL_379;
    }
    v99 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v97, 'cAeS');
    P = v99;
    if ( !v99 )
    {
      v78 = STATUS_NO_MEMORY;
      v48 = 0LL;
      goto LABEL_278;
    }
    v78 = RtlpInheritAcl2(
            v56,
            v55,
            v57,
            a6,
            v225,
            v220,
            (unsigned __int8 *)v238,
            (unsigned __int8 *)v240,
            (__int64)v243,
            (__int64)Src,
            GenericMapping,
            2,
            v252,
            a5,
            &AccessStatus,
            v99,
            &AccessMode,
            (int *)&v232);
    if ( v78 >= 0 )
    {
      break;
    }
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    if ( v78 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_379;
    }
    v97 = AccessStatus;
  }
  if ( !AccessStatus )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    AccessStatus = v78;
LABEL_135:
    v13 = v237;
    v218 = 1;
    v223 = 0;
    v216 = AccessMode;
    v224 = ((v232 & 8) != 0 ? 0x20 : 0) | ((v232 & 0x400) != 0 ? 0x800 : 0) | ((v232 & 0x1000) != 0 ? 0x2000 : 0) | 0x8010;
    goto LABEL_61;
  }
LABEL_379:
  if ( v78 >= 0 )
  {
    goto LABEL_135;
  }
  if ( v78 != STATUS_NO_INHERITANCE )
  {
    goto LABEL_277;
  }
  v13 = v237;
  v216 = AccessMode;
LABEL_56:
  v58 = *((_WORD *)v13 + 1);
  v59 = 34816;
  if ( !v54 )
  {
    v59 = 0x8000;
  }
  if ( (v58 & 0x30) == 0x30 )
  {
    if ( (v58 & 0x10) != 0 )
    {
      if ( v58 >= 0 )
      {
        P = (PVOID)*((_QWORD *)v13 + 3);
      }
      else
      {
        v194 = *((unsigned int *)v13 + 3);
        if ( (_DWORD)v194 )
        {
          P = (char *)v13 + v194;
        }
        else
        {
          P = 0LL;
        }
      }
    }
    else
    {
      P = 0LL;
    }
    v203 = v58 & 0x2000;
    v216 = 1;
    v204 = 34832;
    if ( !v54 )
    {
      v204 = 32784;
    }
    v224 = v204 | v203;
  }
  else
  {
    v224 = v59;
  }
  v223 = 1;
LABEL_61:
  v60 = *((_WORD *)v13 + 1);
  if ( (v60 & 0x10) != 0 )
  {
    if ( v60 >= 0 )
    {
      v61 = (unsigned __int8 *)*((_QWORD *)v13 + 3);
    }
    else
    {
      v95 = *((unsigned int *)v13 + 3);
      if ( (_DWORD)v95 )
      {
        v61 = (unsigned __int8 *)v13 + v95;
      }
      else
      {
        v61 = 0LL;
      }
    }
  }
  else
  {
    v61 = 0LL;
  }
  if ( !*(_QWORD *)v246 )
  {
    goto LABEL_64;
  }
  v182 = *(_WORD *)(*(_QWORD *)v246 + 2LL);
  if ( (v182 & 0x10) == 0 )
  {
    goto LABEL_64;
  }
  if ( v182 >= 0 )
  {
    v62 = *(unsigned __int8 **)(*(_QWORD *)v246 + 24LL);
    goto LABEL_65;
  }
  v183 = *(unsigned int *)(*(_QWORD *)v246 + 12LL);
  if ( (_DWORD)v183 )
  {
    v62 = (unsigned __int8 *)(*(_QWORD *)v246 + v183);
  }
  else
  {
LABEL_64:
    v62 = 0LL;
  }
LABEL_65:
  v63 = ((*((_WORD *)v13 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)v13 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)v13 + 1) & 0x800) != 0 ? 0x400 : 0);
  if ( v63 || v62 )
  {
    v101 = 200;
    v78 = 0;
    AccessStatus = 200;
    for ( j = 0; ; ++j )
    {
      v236 = 0LL;
      if ( j >= 2 )
      {
        goto LABEL_383;
      }
      v103 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v101, 'cAeS');
      v236 = v103;
      v104 = v103;
      if ( !v103 )
      {
LABEL_436:
        v78 = STATUS_NO_MEMORY;
        goto LABEL_277;
      }
      v78 = RtlpInheritAcl2(
              v62,
              v61,
              v63,
              a6,
              v225,
              v220,
              (unsigned __int8 *)v238,
              (unsigned __int8 *)v240,
              (__int64)v243,
              (__int64)Src,
              GenericMapping,
              2,
              v252,
              a5,
              &AccessStatus,
              v103,
              &v233,
              (int *)&v232 + 1);
      if ( v78 >= 0 )
      {
        break;
      }
      ExFreePoolWithTag(v104, 0);
      v236 = 0LL;
      if ( v78 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_383;
      }
      v101 = AccessStatus;
    }
    if ( AccessStatus )
    {
LABEL_383:
      AccessStatus = v78;
      if ( v78 < 0 )
      {
        if ( v78 != STATUS_NO_INHERITANCE )
        {
          goto LABEL_277;
        }
        v13 = v237;
        goto LABEL_68;
      }
    }
    else
    {
      ExFreePoolWithTag(v104, 0);
      AccessStatus = v78;
      v236 = 0LL;
    }
    v13 = v237;
    v230 = 1;
    goto LABEL_69;
  }
  v236 = 0LL;
  AccessStatus = STATUS_NO_INHERITANCE;
LABEL_68:
  v64 = *((_WORD *)v13 + 1);
  if ( (v64 & 0x30) == 0x30 )
  {
    if ( (v64 & 0x10) != 0 )
    {
      if ( v64 >= 0 )
      {
        v65 = (char *)*((_QWORD *)v13 + 3);
        v236 = v65;
      }
      else
      {
        v195 = *((unsigned int *)v13 + 3);
        if ( (_DWORD)v195 )
        {
          v65 = (char *)v13 + v195;
          v236 = (char *)v13 + v195;
        }
        else
        {
          v65 = 0LL;
          v236 = 0LL;
        }
      }
    }
    else
    {
      v65 = 0LL;
      v236 = 0LL;
    }
  }
  else
  {
LABEL_69:
    v65 = (char *)v236;
  }
  v66 = ProcessTrustLabelSid;
  Index = 0;
  while ( 1 )
  {
    v67 = *((_WORD *)v13 + 1);
    if ( (v67 & 0x10) != 0 )
    {
      if ( v67 >= 0 )
      {
        v68 = (ACL *)*((_QWORD *)v13 + 3);
      }
      else
      {
        v96 = *((unsigned int *)v13 + 3);
        if ( (_DWORD)v96 )
        {
          v68 = (ACL *)((char *)v13 + v96);
        }
        else
        {
          v68 = 0LL;
        }
      }
    }
    else
    {
      v68 = 0LL;
    }
    AceByType = RtlFindAceByType(v68, 0x14u, &Index);
    v71 = (__int64)AceByType + 8;
    if ( !AceByType )
    {
      v71 = 0LL;
    }
    if ( v71 && !RtlpValidTrustSubjectContext(v66, v71, v70, &AccessStatus) )
    {
LABEL_506:
      v78 = STATUS_ACCESS_DENIED;
      goto LABEL_277;
    }
    ++Index;
    if ( !AceByType )
    {
      break;
    }
    v13 = v237;
  }
  v72 = v237;
  AccessStatus = 4;
  if ( (a7 & 0x800) == 0 )
  {
    goto LABEL_78;
  }
  Index = 0;
  while ( 1 )
  {
    v196 = *((_WORD *)v72 + 1);
    if ( (v196 & 0x10) != 0 )
    {
      if ( v196 >= 0 )
      {
        v198 = (ACL *)*((_QWORD *)v72 + 3);
      }
      else
      {
        v197 = *((unsigned int *)v72 + 3);
        v198 = (_DWORD)v197 ? (ACL *)((char *)v72 + v197) : 0LL;
      }
    }
    else
    {
      v198 = 0LL;
    }
    v199 = RtlFindAceByType(v198, 0x14u, &Index);
    ++Index;
    if ( !v199 )
    {
      break;
    }
    if ( (*((_BYTE *)v199 + 1) & 8) == 0 )
    {
      if ( v255 )
      {
        v200 = v199[1];
        if ( (v200 & *(_DWORD *)(v255 + 4)) == v200 )
        {
          v201 = v199 + 2;
          if ( v199 != (_DWORD *)-8LL )
          {
            v202 = *((unsigned __int8 *)v199 + 1);
            goto LABEL_450;
          }
        }
      }
LABEL_276:
      v78 = STATUS_INVALID_PARAMETER;
      goto LABEL_277;
    }
  }
  if ( v66 )
  {
    if ( !v255 )
    {
      goto LABEL_276;
    }
    v200 = *(_DWORD *)(v255 + 4);
    v201 = v66;
    v202 = 0;
LABEL_450:
    v78 = RtlCreateAcl(&v265, 0x58u, 2u);
    if ( v78 < 0 )
    {
      goto LABEL_277;
    }
    v78 = RtlAddProcessTrustLabelAce(&v265, 2u, v202, v201, 0x14u, v200);
    if ( v78 < 0 )
    {
      goto LABEL_277;
    }
    v72 = v237;
    v78 = RtlpComputeMergedAcl(
            (unsigned __int8 *)v236,
            ((*((_WORD *)v237 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)v237 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)v237 + 1) & 0x800) != 0 ? 0x400 : 0),
            (unsigned __int8 *)&v265,
            4,
            (unsigned __int8 *)v238,
            (unsigned __int8 *)v240,
            GenericMapping,
            2,
            (PVOID *)&v254,
            &v232);
    if ( v78 < 0 )
    {
      v167 = (void *)v254;
      v12 = v213;
      v48 = (unsigned __int16 *)P;
      v124 = (char *)v209;
      goto LABEL_281;
    }
    v214 = (PVOID)v254;
    v231 = 1;
  }
  else
  {
LABEL_78:
    v214 = v65;
  }
  v73 = *((_WORD *)v72 + 1);
  if ( (v73 & 0x10) != 0 )
  {
    if ( v73 >= 0 )
    {
      v74 = (ACL *)*((_QWORD *)v72 + 3);
    }
    else
    {
      v100 = *((unsigned int *)v72 + 3);
      if ( (_DWORD)v100 )
      {
        v74 = (ACL *)((char *)v72 + v100);
      }
      else
      {
        v74 = 0LL;
      }
    }
  }
  else
  {
    v74 = 0LL;
  }
  HIDWORD(v232) = 0;
  LODWORD(ProcessTrustLabelSid) = 0;
  WORD2(ProcessTrustLabelSid) = 256;
  for ( Index = 0; ; ++Index )
  {
    while ( 1 )
    {
      v75 = RtlFindAceByType(v74, 0x15u, &Index);
      v77 = v75;
      if ( v75 )
      {
        break;
      }
LABEL_83:
      ++Index;
      if ( !v77 )
      {
        v78 = HIDWORD(v232);
        goto LABEL_85;
      }
    }
    if ( (v75[1] & 0xFF000000) != 0 )
    {
      goto LABEL_276;
    }
    if ( (*((_BYTE *)v75 + 1) & 0x40) == 0 )
    {
      break;
    }
    if ( !RtlpValidTrustSubjectContext(v66, (__int64)(v75 + 2), v76, (_DWORD *)&v232 + 1) )
    {
      goto LABEL_506;
    }
  }
  if ( memcmp((char *)v75 + 10, &ProcessTrustLabelSid, 6uLL) )
  {
    goto LABEL_276;
  }
  if ( *((_BYTE *)v77 + 9) == 1 && !v77[4] )
  {
    goto LABEL_83;
  }
  v78 = STATUS_INVALID_PARAMETER;
LABEL_85:
  if ( v78 < 0 )
  {
    goto LABEL_277;
  }
  v79 = a7;
  v80 = 0LL;
  v81 = 0;
  v82 = (a7 & 0x100) != 0;
  if ( (a7 & 0x200) != 0 )
  {
    v82 = ((a7 & 0x100) != 0) + 2;
  }
  v83 = v82 | 4;
  if ( (a7 & 0x400) == 0 )
  {
    v83 = v82;
  }
  if ( v83 )
  {
    v84 = Sid1;
    v85 = 0LL;
    goto LABEL_96;
  }
  v175 = *((_WORD *)v72 + 1);
  if ( (v175 & 0x10) != 0 )
  {
    if ( v175 >= 0 )
    {
      v176 = (ACL *)*((_QWORD *)v72 + 3);
    }
    else
    {
      v178 = *((unsigned int *)v72 + 3);
      if ( (_DWORD)v178 )
      {
        v176 = (ACL *)((char *)v72 + v178);
      }
      else
      {
        v176 = 0LL;
      }
    }
  }
  else
  {
    v176 = 0LL;
  }
  v177 = (char *)RtlFindAceByType(v176, 0x11u, 0LL);
  v85 = v177;
  if ( v177 )
  {
    v81 = v177[1];
    if ( v81 == 8 || (v81 & 0x10) != 0 )
    {
      v85 = 0LL;
      v83 = 0;
      v81 = 0;
      goto LABEL_330;
    }
    v83 = *((_DWORD *)v177 + 1);
    v84 = Sid1;
    v80 = v177 + 8;
    if ( (v81 & 8) == 0 || *RtlSubAuthoritySid(Sid1, 0) >= 0x2000 )
    {
      v79 = a7;
      goto LABEL_96;
    }
    v78 = STATUS_INVALID_LABEL;
    goto LABEL_277;
  }
LABEL_330:
  v84 = Sid1;
LABEL_96:
  if ( v83 )
  {
LABEL_97:
    if ( v85 )
    {
      goto LABEL_100;
    }
    if ( SubjectSecurityContext )
    {
      v80 = v84;
      v81 = 0;
      goto LABEL_100;
    }
    v78 = STATUS_NO_TOKEN;
    goto LABEL_277;
  }
  if ( v84 && *RtlSubAuthoritySid(v84, 0) < 0x2000 )
  {
    v83 = 1;
    goto LABEL_97;
  }
LABEL_100:
  if ( !v80 )
  {
    p_Acl = 0LL;
    goto LABEL_147;
  }
  Acl = (ACL)8388610LL;
  v245 = 4096;
  v264 = 0LL;
  memset(v263, 0, sizeof(v263));
  v244 = 0;
  if ( !MmIsKernelAddress(v80) || (*v80 & 0xF) != 1 || v80[1] > 0xFu )
  {
    v78 = STATUS_INVALID_SID;
    goto LABEL_277;
  }
  v86 = 0LL;
  while ( 1 )
  {
    v87 = v80[v86++ + 2];
    if ( v87 != *((_BYTE *)&v244 + v86 - 1) )
    {
      break;
    }
    if ( v86 == 6 )
    {
      v88 = 0;
      goto LABEL_108;
    }
  }
  v88 = v87 < *((_BYTE *)&v244 + v86 - 1) ? -1 : 1;
LABEL_108:
  if ( v88 || (v81 & 0xE0) != 0 || (v83 & 0xFFFFFFF8) != 0 )
  {
    goto LABEL_276;
  }
  if ( !RtlValidAcl(&Acl) )
  {
LABEL_529:
    v78 = STATUS_INVALID_ACL;
    goto LABEL_277;
  }
  v89 = v263;
  for ( k = 0; k < Acl.AceCount; ++k )
  {
    if ( v89 >= (_OWORD *)((char *)&Acl + Acl.AclSize) )
    {
      goto LABEL_529;
    }
    v89 = (_OWORD *)((char *)v89 + *((unsigned __int16 *)v89 + 1));
  }
  v91 = 0LL;
  if ( v89 <= (_OWORD *)((char *)&Acl + Acl.AclSize) )
  {
    v91 = v89;
  }
  if ( !v91
    || (v92 = (unsigned __int16)(4 * (unsigned __int8)v80[1] + 16), (char *)v91 + v92 > (char *)&Acl + Acl.AclSize) )
  {
    v78 = STATUS_ALLOTTED_SPACE_EXCEEDED;
    goto LABEL_277;
  }
  *((_WORD *)v91 + 1) = v92;
  p_Acl = &Acl;
  *((_BYTE *)v91 + 1) = v81;
  *(_BYTE *)v91 = 17;
  *((_DWORD *)v91 + 1) = v83;
  memmove((char *)v91 + 8, v80, 4LL * (unsigned __int8)v80[1] + 8);
  ++Acl.AceCount;
  Acl.AclRevision = 2;
LABEL_147:
  if ( (v79 & 0x700) == 0 )
  {
    if ( !v85 && p_Acl )
    {
      AccessStatus = 0;
    }
    else
    {
      AccessStatus = ((*((_WORD *)v237 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)v237 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)v237 + 1) & 0x800) != 0 ? 0x400 : 0) | ((*((_WORD *)v237 + 1) & 0x2000) != 0 ? 0x1000 : 0);
    }
  }
  if ( !*(_QWORD *)v246 )
  {
    goto LABEL_149;
  }
  v184 = *(_WORD *)(*(_QWORD *)v246 + 2LL);
  if ( (v184 & 0x10) == 0 )
  {
    goto LABEL_149;
  }
  if ( v184 >= 0 )
  {
    v105 = *(unsigned __int8 **)(*(_QWORD *)v246 + 24LL);
    goto LABEL_150;
  }
  v185 = *(unsigned int *)(*(_QWORD *)v246 + 12LL);
  if ( (_DWORD)v185 )
  {
    v105 = (unsigned __int8 *)(*(_QWORD *)v246 + v185);
  }
  else
  {
LABEL_149:
    v105 = 0LL;
  }
LABEL_150:
  if ( AccessStatus || v105 )
  {
    v78 = 0;
    v106 = 200;
    Index = 200;
    for ( m = 0; ; ++m )
    {
      v108 = 0LL;
      if ( m >= 2 )
      {
        goto LABEL_159;
      }
      v109 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v106, 'cAeS');
      v108 = v109;
      if ( !v109 )
      {
        goto LABEL_436;
      }
      v78 = RtlpInheritAcl2(
              v105,
              (unsigned __int8 *)p_Acl,
              AccessStatus,
              a6,
              1,
              0,
              (unsigned __int8 *)v238,
              (unsigned __int8 *)v240,
              (__int64)v243,
              (__int64)Src,
              GenericMapping,
              3,
              v252,
              a5,
              &Index,
              v109,
              (_BYTE *)&v233 + 1,
              (int *)&v232);
      if ( v78 >= 0 )
      {
        break;
      }
      ExFreePoolWithTag(v108, 0);
      v108 = 0LL;
      if ( v78 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_159;
      }
      v106 = Index;
    }
    if ( Index )
    {
LABEL_159:
      if ( v78 == STATUS_NO_INHERITANCE )
      {
        goto LABEL_158;
      }
      if ( v78 < 0 )
      {
        goto LABEL_277;
      }
    }
    else
    {
      ExFreePoolWithTag(v108, 0);
      v108 = 0LL;
    }
    v110 = v232;
    goto LABEL_162;
  }
LABEL_158:
  v110 = 0;
  v108 = p_Acl;
  LODWORD(v232) = 0;
LABEL_162:
  v111 = RtlpCombineAcls(
           (unsigned __int64)P,
           (unsigned __int64)v108,
           (unsigned __int64)v236,
           (unsigned __int64)v236,
           (__int64)v214,
           (__int64)v236,
           v257,
           &v253,
           &v242);
  v112 = v224;
  v78 = v111;
  v242 |= (v224 & 0x2000) << 17;
  if ( v108 && v108 != p_Acl )
  {
    ExFreePoolWithTag(v108, 0);
  }
  if ( v78 < 0 )
  {
LABEL_277:
    v48 = (unsigned __int16 *)P;
    goto LABEL_278;
  }
  v113 = v253;
  LOBYTE(v108) = 0;
  Index = (unsigned int)v108;
  if ( v253 )
  {
    if ( v218 && P )
    {
      ExFreePoolWithTag(P, 0);
      v113 = v253;
    }
    P = v113;
    v253 = 0LL;
    v229 = 1;
    v224 = (4 * (v110 & 8)) | (2 * (v110 & 0x1400 | 8)) | v112;
  }
  HIDWORD(v232) = a7 & 8;
  if ( (a7 & 8) != 0 )
  {
    goto LABEL_176;
  }
  v48 = (unsigned __int16 *)P;
  v114 = (char *)RtlFindAceByType((PACL)P, 0x11u, 0LL);
  if ( v114 )
  {
    v80 = v114 + 8;
  }
  if ( !v80 )
  {
LABEL_176:
    v115 = v237;
    v116 = *((_WORD *)v237 + 1);
    if ( (v116 & 4) != 0 )
    {
      if ( v116 >= 0 )
      {
        v117 = (unsigned __int8 *)*((_QWORD *)v237 + 4);
      }
      else
      {
        v125 = *((unsigned int *)v237 + 4);
        if ( (_DWORD)v125 )
        {
          v117 = (unsigned __int8 *)v237 + v125;
        }
        else
        {
          v117 = 0LL;
        }
      }
    }
    else
    {
      v117 = 0LL;
    }
    v118 = *(_QWORD *)v246;
    if ( !*(_QWORD *)v246 )
    {
      goto LABEL_179;
    }
    v186 = *(_WORD *)(*(_QWORD *)v246 + 2LL);
    if ( (v186 & 4) == 0 )
    {
      goto LABEL_179;
    }
    if ( v186 >= 0 )
    {
      v119 = *(unsigned __int8 **)(*(_QWORD *)v246 + 32LL);
      goto LABEL_180;
    }
    v187 = *(unsigned int *)(*(_QWORD *)v246 + 16LL);
    if ( (_DWORD)v187 )
    {
      v119 = (unsigned __int8 *)(*(_QWORD *)v246 + v187);
    }
    else
    {
LABEL_179:
      v119 = 0LL;
    }
LABEL_180:
    v120 = v116 & 0x140C;
    if ( v120 || v119 )
    {
      v78 = 0;
      v121 = 200;
      AccessStatus = 200;
      for ( n = 0; ; ++n )
      {
        v209 = 0LL;
        if ( n >= 2 )
        {
          goto LABEL_198;
        }
        v123 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v121, 'cAeS');
        v209 = v123;
        if ( !v123 )
        {
          v48 = (unsigned __int16 *)P;
          v78 = STATUS_NO_MEMORY;
          v124 = 0LL;
          goto LABEL_279;
        }
        v78 = RtlpInheritAcl2(
                v119,
                v117,
                v120,
                a6,
                a7 & 1,
                v220,
                (unsigned __int8 *)v238,
                (unsigned __int8 *)v240,
                (__int64)v243,
                (__int64)Src,
                GenericMapping,
                1,
                v252,
                a5,
                &AccessStatus,
                v123,
                &v221,
                (int *)&v232);
        if ( v78 >= 0 )
        {
          break;
        }
        ExFreePoolWithTag(v209, 0);
        v209 = 0LL;
        if ( v78 != STATUS_BUFFER_TOO_SMALL )
        {
          goto LABEL_198;
        }
        v121 = AccessStatus;
      }
      if ( !AccessStatus )
      {
        ExFreePoolWithTag(v209, 0);
        v124 = 0LL;
        v209 = 0LL;
LABEL_200:
        LOBYTE(v108) = Index;
        v118 = *(_QWORD *)v246;
        v126 = v232 & 0x1408 | 4 | v224;
        v224 = v126;
        v219 = 1;
        LOBYTE(AccessMode) = 0;
        v217 = v221;
        goto LABEL_201;
      }
LABEL_198:
      if ( v78 >= 0 )
      {
        v124 = (char *)v209;
        goto LABEL_200;
      }
      if ( v78 != STATUS_NO_INHERITANCE )
      {
        goto LABEL_277;
      }
      LOBYTE(v108) = Index;
      v115 = v237;
      v118 = *(_QWORD *)v246;
      v217 = v221;
    }
    else
    {
      v209 = 0LL;
    }
    v126 = v224;
    if ( (a7 & 1) != 0 )
    {
      v126 = v224 | 0x400;
      v224 |= 0x400u;
    }
    v127 = *((_WORD *)v115 + 1);
    if ( (v127 & 0xC) == 0xC )
    {
      if ( (v127 & 4) != 0 )
      {
        if ( v127 >= 0 )
        {
          v124 = (char *)*((_QWORD *)v115 + 4);
        }
        else
        {
          v193 = *((unsigned int *)v115 + 4);
          if ( (_DWORD)v193 )
          {
            v124 = (char *)v115 + v193;
          }
          else
          {
            v124 = 0LL;
          }
        }
      }
      else
      {
        v124 = 0LL;
      }
      v209 = v124;
      v217 = 1;
      v126 |= v127 & 0x1000 | 4;
      LOBYTE(AccessMode) = 1;
      v224 = v126;
    }
    else
    {
      if ( v251 )
      {
        v126 |= 4u;
        v209 = v251;
        v224 = v126;
        v124 = v251;
      }
      else
      {
        v124 = (char *)v209;
      }
      LOBYTE(AccessMode) = 1;
    }
LABEL_201:
    if ( (a7 & 0x1000) == 0 && v227 && SubjectSecurityContext && v118 )
    {
      Index = 0;
      AccessStatus = 0;
      v78 = RtlpNewSecurityObject(
              v118,
              0,
              (int)&SecurityDescriptor,
              v252,
              a5,
              a6,
              a7 | 1u,
              (PSECURITY_SUBJECT_CONTEXT)SubjectSecurityContext,
              (__int64)GenericMapping,
              v255,
              0LL);
      if ( v78 < 0 )
      {
LABEL_311:
        v48 = (unsigned __int16 *)P;
        goto LABEL_279;
      }
      v170 = *((_WORD *)SecurityDescriptor + 1);
      if ( (v170 & 4) != 0 )
      {
        if ( v170 >= 0 )
        {
          v172 = (char *)*((_QWORD *)SecurityDescriptor + 4);
        }
        else
        {
          v171 = *((_DWORD *)SecurityDescriptor + 4);
          if ( v171 )
          {
            v172 = (char *)SecurityDescriptor + v171;
          }
          else
          {
            v172 = 0LL;
          }
        }
      }
      else
      {
        v172 = 0LL;
      }
      v173 = RtlpOwnerAcesPresent(0x10u, (__int64)v172);
      v128 = BYTE1(AccessMode);
      if ( v173
        && !SeAccessCheck(
              SecurityDescriptor,
              (PSECURITY_SUBJECT_CONTEXT)SubjectSecurityContext,
              0,
              0x40000u,
              0,
              0LL,
              GenericMapping,
              SBYTE1(AccessMode),
              &Index,
              &AccessStatus) )
      {
        v78 = STATUS_ACCESS_DENIED;
        goto LABEL_311;
      }
    }
    else
    {
      v128 = BYTE1(AccessMode);
    }
    if ( (a7 & 1) != 0 && !v124 )
    {
      v126 |= 0x1000u;
    }
    v224 = v126;
    v129 = (v242 & 0xFFFFFDFF) == 0 || (v242 & 0x1B0) != (v242 & 0xFFFFFDFF);
    if ( v128 != 1 )
    {
      goto LABEL_213;
    }
    v130 = HIDWORD(v232);
    if ( v216 && !HIDWORD(v232) && v129 )
    {
      if ( !SubjectSecurityContext )
      {
        v78 = STATUS_NO_TOKEN;
        goto LABEL_277;
      }
      RequiredPrivileges.Privilege[0].Luid = SeSecurityPrivilege;
      RequiredPrivileges.PrivilegeCount = 1;
      RequiredPrivileges.Control = 1;
      RequiredPrivileges.Privilege[0].Attributes = HIDWORD(v232);
      v205 = SePrivilegeCheck(&RequiredPrivileges, (PSECURITY_SUBJECT_CONTEXT)SubjectSecurityContext, 1);
      SePrivilegedServiceAuditAlarm(0LL, SubjectSecurityContext, &RequiredPrivileges.PrivilegeCount, v205);
      if ( !v205 )
      {
        v78 = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_277;
      }
    }
    if ( (_BYTE)v108 && !v130 )
    {
      if ( !SubjectSecurityContext )
      {
        v78 = STATUS_NO_TOKEN;
        goto LABEL_277;
      }
      v190 = *SubjectSecurityContext;
      RequiredPrivileges.PrivilegeCount = 1;
      RequiredPrivileges.Control = 1;
      RequiredPrivileges.Privilege[0].Luid = (LUID)SeRelabelPrivilege;
      RequiredPrivileges.Privilege[0].Attributes = 0;
      if ( v190 )
      {
        if ( *((int *)SubjectSecurityContext + 2) < 2 )
        {
          SePrivilegedServiceAuditAlarm(0LL, SubjectSecurityContext, &RequiredPrivileges.PrivilegeCount, 0);
          v78 = STATUS_PRIVILEGE_NOT_HELD;
          goto LABEL_277;
        }
      }
      else
      {
        v190 = SubjectSecurityContext[2];
      }
      v191 = SepPrivilegeCheck(v190, (__int64)RequiredPrivileges.Privilege, 1u, 1, 1);
      SePrivilegedServiceAuditAlarm(0LL, SubjectSecurityContext, &RequiredPrivileges.PrivilegeCount, v191);
      if ( !v191 )
      {
        v78 = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_277;
      }
    }
    v131 = v235;
    if ( v222 && (a7 & 0x10) == 0 && !SepValidOwnerSubjectContext(SubjectSecurityContext, v238, v235) )
    {
      v78 = STATUS_INVALID_OWNER;
      goto LABEL_277;
    }
    if ( v217 && v131 )
    {
      v124 = (char *)v209;
      v78 = RtlpCreateServerAcl((__int64)v209, v234, (unsigned __int8 *)v243, &v256, &v228);
      if ( v78 < 0 )
      {
        v168 = v256;
        v12 = v213;
        v48 = (unsigned __int16 *)P;
        v167 = v214;
        goto LABEL_282;
      }
      if ( v219 && v124 )
      {
        ExFreePoolWithTag(v124, 0);
      }
      v132 = v256;
      v209 = v256;
      v215 = 0LL;
    }
    else
    {
LABEL_213:
      v132 = (ACL *)v209;
    }
    v133 = *((unsigned __int8 *)v238 + 1);
    v134 = *((unsigned __int8 *)v240 + 1);
    v135 = v126 & 0x10;
    if ( (v126 & 0x10) != 0 && P )
    {
      v136 = (*((unsigned __int16 *)P + 1) + 3) & 0xFFFFFFFC;
    }
    else
    {
      v136 = 0;
    }
    v137 = v126 & 4;
    if ( v137 && v132 )
    {
      v138 = (v132->AclSize + 3) & 0xFFFFFFFC;
    }
    else
    {
      v138 = 0;
    }
    v213 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v136 + v138 + 4 * (v133 + v134 + 9), 'dSeS');
    v139 = v213;
    if ( !v213 )
    {
      v78 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_277;
    }
    v140 = v224;
    v141 = 4 * v134 + 8;
    HIDWORD(v232) = v141;
    v142 = 4 * v133 + 8;
    *(_OWORD *)v213 = 0LL;
    *((_DWORD *)v139 + 4) = 0;
    v143 = v139 + 10;
    v139[1] |= v140;
    v144 = v135 == 0;
    *(_BYTE *)v139 = 1;
    v48 = (unsigned __int16 *)P;
    if ( v144 || !P )
    {
LABEL_249:
      if ( v137 )
      {
        v156 = (unsigned __int16 *)v209;
        if ( v209 )
        {
          if ( (a7 & 0x4000) != 0 )
          {
            v188 = GenericMapping;
            if ( !(_BYTE)AccessMode )
            {
              v188 = 0LL;
            }
            RtlpNormalizeAcl((__int64)v143, (__int64)v209, v188);
            v138 = v143[1];
          }
          else
          {
            memmove(v143, v209, *((unsigned __int16 *)v209 + 1));
            if ( !v219 )
            {
              if ( v143 )
              {
                v157 = 0;
                v158 = (unsigned __int8 *)(v143 + 4);
                if ( v143[2] )
                {
                  v159 = GenericMapping;
                  v160 = 1651;
                  do
                  {
                    v161 = *v158;
                    if ( ((unsigned __int8)v161 <= 0xAu || (unsigned __int8)(v161 - 13) <= 1u) && (v158[1] & 8) == 0 )
                    {
                      v162 = *((_DWORD *)v158 + 1);
                      if ( v162 < 0 )
                      {
                        v162 |= v159->GenericRead;
                      }
                      if ( (v162 & 0x40000000) != 0 )
                      {
                        v162 |= v159->GenericWrite;
                      }
                      if ( (v162 & 0x20000000) != 0 )
                      {
                        v162 |= v159->GenericExecute;
                      }
                      if ( (v162 & 0x10000000) != 0 )
                      {
                        v162 |= v159->GenericAll;
                      }
                      *((_DWORD *)v158 + 1) = v162 & 0xFFFFFFF;
                      if ( (unsigned __int8)v161 <= 0xAu && _bittest(&v160, v161) )
                      {
                        v163 = v162 & v159->GenericAll & 0xFFFFFFF;
                      }
                      else
                      {
                        v163 = v162 & (v159->GenericAll & 0xEFFFFFF | 0x1000000);
                      }
                      *((_DWORD *)v158 + 1) = v163;
                    }
                    ++v157;
                    v158 += *((unsigned __int16 *)v158 + 1);
                  }
                  while ( v157 < v143[2] );
                  v141 = HIDWORD(v232);
                  v156 = (unsigned __int16 *)v209;
                }
              }
            }
            v164 = v156[1];
            if ( v138 > (unsigned int)v164 )
            {
              memset_0((char *)v143 + v164, 0, v138 - (unsigned int)v164);
            }
          }
          *((_DWORD *)v213 + 4) = (_DWORD)v143 - (_DWORD)v213;
          v143 = (unsigned __int16 *)((char *)v143 + v138);
        }
        else
        {
          *((_DWORD *)v139 + 4) = 0;
        }
      }
      memmove(v143, v238, v142);
      v12 = v213;
      v165 = v240;
      v166 = (_DWORD)v143 + v142;
      *((_DWORD *)v213 + 1) = (_DWORD)v143 - (_DWORD)v213;
      memmove((char *)v143 + v142, v165, v141);
      v124 = (char *)v209;
      *((_DWORD *)v12 + 2) = v166 - (_DWORD)v12;
      v78 = 0;
      goto LABEL_280;
    }
    v145 = v139 + 10;
    if ( (a7 & 0x4000) != 0 )
    {
      v189 = GenericMapping;
      if ( !v223 )
      {
        v189 = 0LL;
      }
      RtlpNormalizeAcl((__int64)v145, (__int64)P, v189);
      v139 = v213;
      if ( !v213[12] )
      {
        goto LABEL_465;
      }
      v136 = v213[11];
    }
    else
    {
      memmove(v145, P, *((unsigned __int16 *)P + 1));
      v139 = v213;
      if ( !v218 )
      {
        if ( v143 )
        {
          v146 = 0;
          v147 = (unsigned __int8 *)(v213 + 14);
          if ( v213[12] )
          {
            v148 = GenericMapping;
            v149 = 1651;
            do
            {
              v150 = *v147;
              if ( ((unsigned __int8)v150 <= 0xAu || (unsigned __int8)(v150 - 13) <= 1u) && (v147[1] & 8) == 0 )
              {
                v151 = *((_DWORD *)v147 + 1);
                if ( v151 < 0 )
                {
                  v151 |= v148->GenericRead;
                }
                if ( (v151 & 0x40000000) != 0 )
                {
                  v151 |= v148->GenericWrite;
                }
                if ( (v151 & 0x20000000) != 0 )
                {
                  v151 |= v148->GenericExecute;
                }
                if ( (v151 & 0x10000000) != 0 )
                {
                  v151 |= v148->GenericAll;
                }
                *((_DWORD *)v147 + 1) = v151 & 0xFFFFFFF;
                if ( (unsigned __int8)v150 <= 0xAu && _bittest(&v149, v150) )
                {
                  v152 = v151 & v148->GenericAll & 0xFFFFFFF;
                }
                else
                {
                  v152 = v151 & (v148->GenericAll & 0xEFFFFFF | 0x1000000);
                }
                *((_DWORD *)v147 + 1) = v152;
              }
              ++v146;
              v147 += *((unsigned __int16 *)v147 + 1);
            }
            while ( v146 < v139[12] );
            v141 = HIDWORD(v232);
          }
        }
      }
      v153 = v48[1];
      if ( v136 > (unsigned int)v153 )
      {
        memset_0((char *)v139 + v153 + 20, 0, v136 - (unsigned int)v153);
        v139 = v213;
      }
    }
    if ( v143 )
    {
      v154 = (_DWORD)v143 - (_DWORD)v139;
      v155 = (char *)v139 + v136;
LABEL_248:
      *((_DWORD *)v139 + 3) = v154;
      v143 = (unsigned __int16 *)(v155 + 20);
      goto LABEL_249;
    }
LABEL_465:
    v154 = 0;
    v155 = (char *)v139;
    goto LABEL_248;
  }
  if ( SubjectSecurityContext )
  {
    v78 = RtlSidDominates(Sid1, v80, &Dominates);
    if ( v78 >= 0 )
    {
      LOBYTE(v108) = Dominates == 0;
      Index = Dominates == 0;
      goto LABEL_176;
    }
  }
  else
  {
    v78 = STATUS_NO_TOKEN;
  }
LABEL_278:
  v124 = (char *)v209;
LABEL_279:
  v12 = v213;
LABEL_280:
  v167 = v214;
LABEL_281:
  v168 = (ACL *)v215;
LABEL_282:
  if ( SecurityDescriptor )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  if ( v228 && v168 )
  {
    ExFreePoolWithTag(v168, 0);
  }
  if ( v250 )
  {
    ExFreePoolWithTag(v250, 0);
  }
  if ( (v218 || v229) && v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  if ( v230 && v236 )
  {
    ExFreePoolWithTag(v236, 0);
  }
  if ( v167 && v231 )
  {
    ExFreePoolWithTag(v167, 0);
  }
  if ( v219 )
  {
    if ( v124 )
    {
      ExFreePoolWithTag(v124, 0);
    }
  }
  *v258 = v12;
  return (unsigned int)v78;
}

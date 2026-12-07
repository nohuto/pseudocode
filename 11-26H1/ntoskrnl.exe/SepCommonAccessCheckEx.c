/*
 * XREFs of SepCommonAccessCheckEx
 * Callers:
 *     SeAccessCheckEx
 *     SeSrpAccessCheck
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepMergeAccessReasons
 *     AuthzBasepSetAccessReasons
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlpOwnerAcesPresent
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheckEx
 *     SepAdtAuditThisEventWithContext
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeUnlockSubjectContext
 */

char __fastcall SepCommonAccessCheckEx(
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        char a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        char a7)
{
  PSECURITY_SUBJECT_CONTEXT v7; // r15
  _DWORD *v11; // rcx
  _DWORD *v12; // rdx
  _DWORD *v13; // rax
  _QWORD *v14; // rax
  int v15; // r12d
  char v16; // r13
  __int64 v17; // rcx
  PACCESS_TOKEN v18; // r11
  int v19; // ecx
  __int64 v21; // rax
  int v22; // ecx
  _QWORD *v23; // rax
  int v24; // eax
  _DWORD *v25; // rbx
  int *v26; // rdx
  int v27; // ebx
  int *v28; // rax
  PACCESS_TOKEN ClientToken; // rdx
  int v30; // edi
  _DWORD *TokenTrustLevel; // rax
  __int64 v32; // r11
  __int64 v33; // rcx
  int *v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  _DWORD *v37; // r9
  char v38; // r8
  char v39; // r10
  __int64 v40; // rax
  int v41; // eax
  int v42; // r10d
  _DWORD *v43; // r9
  int v44; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v46; // r11
  int v47; // eax
  int v48; // eax
  unsigned __int8 v49; // dl
  char v50; // di
  __int64 v51; // rcx
  __int16 v52; // dx
  __int64 v53; // rax
  int v54; // edi
  char v55; // r12
  ACL *v56; // rdx
  void *ScopedPolicySid; // rax
  int Cap; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v59; // rdx
  bool IsOwner; // al
  __int64 v61; // r8
  __int16 v62; // ax
  __int64 v63; // rax
  __int64 v64; // rdx
  int v65; // edx
  int v66; // ecx
  int v67; // eax
  int v68; // r12d
  char v69; // r11
  int v70; // eax
  int v71; // r8d
  __int64 v72; // rcx
  __int64 v73; // r9
  PVOID Pool2; // rdi
  int *v75; // rcx
  __int64 v76; // r12
  int v77; // edx
  unsigned int **v78; // rcx
  unsigned int *v79; // rcx
  unsigned int v80; // r8d
  char v81; // r9
  int v82; // r8d
  __int64 v83; // r10
  int v84; // edx
  __int64 v85; // rax
  unsigned int Blink_high; // ecx
  PVOID v87; // r8
  int v88; // eax
  _QWORD *v89; // rax
  void *v90; // r9
  void *v91; // rcx
  void *v92; // rdx
  void *v93; // r10
  int v94; // eax
  int v95; // ecx
  int v96; // r12d
  void *v97; // r8
  _QWORD *v98; // rax
  void *v99; // r9
  void *v100; // rcx
  void *v101; // rdx
  int v102; // ecx
  int v103; // r12d
  __int64 v104; // r9
  __int64 PrimaryToken; // r8
  int v106; // edx
  int v107; // r12d
  int v108; // eax
  int v109; // r11d
  int v110; // eax
  int v111; // r11d
  unsigned __int8 *v112; // rdx
  int v113; // ecx
  int v114; // eax
  __int64 v115; // r9
  __int64 v116; // r8
  __int64 v117; // rcx
  int v118; // edx
  int v119; // eax
  __int64 v120; // rcx
  int v121; // edx
  int v122; // r12d
  int v123; // eax
  unsigned int i; // r15d
  int v125; // r11d
  int v126; // edx
  int v127; // ecx
  int v128; // r11d
  int v129; // edx
  int v130; // edx
  int *v131; // r8
  int v132; // edi
  int v133; // ecx
  bool v134; // zf
  _DWORD *v135; // rax
  _DWORD *v136; // rax
  int v137; // edx
  int *v138; // r8
  int v139; // edi
  int *v140; // r8
  int v141; // ebx
  char *v142; // r12
  int v143; // ecx
  _DWORD *v144; // rdx
  int v145; // ebx
  char v146; // di
  _DWORD *v147; // rax
  __int64 v148; // r11
  _DWORD *v149; // [rsp+38h] [rbp-F8h]
  _DWORD *v150; // [rsp+38h] [rbp-F8h]
  _DWORD *v151; // [rsp+38h] [rbp-F8h]
  int v152; // [rsp+40h] [rbp-F0h]
  int *v153; // [rsp+50h] [rbp-E0h]
  LUID **v154; // [rsp+58h] [rbp-D8h]
  int *v155; // [rsp+60h] [rbp-D0h]
  __int64 v156; // [rsp+68h] [rbp-C8h]
  int v157; // [rsp+70h] [rbp-C0h]
  int v158; // [rsp+70h] [rbp-C0h]
  char v159; // [rsp+B0h] [rbp-80h]
  unsigned __int8 v160; // [rsp+B1h] [rbp-7Fh]
  char v162; // [rsp+B3h] [rbp-7Dh] BYREF
  char v163; // [rsp+B4h] [rbp-7Ch]
  char v164; // [rsp+B5h] [rbp-7Bh]
  char v165; // [rsp+B6h] [rbp-7Ah] BYREF
  char v166; // [rsp+B7h] [rbp-79h] BYREF
  char v167; // [rsp+B8h] [rbp-78h]
  int v168; // [rsp+BCh] [rbp-74h] BYREF
  int v169; // [rsp+C0h] [rbp-70h]
  bool v170; // [rsp+C4h] [rbp-6Ch] BYREF
  int v171; // [rsp+C8h] [rbp-68h]
  PVOID P; // [rsp+D0h] [rbp-60h] BYREF
  int v173; // [rsp+D8h] [rbp-58h] BYREF
  int v174; // [rsp+DCh] [rbp-54h]
  int v175; // [rsp+E0h] [rbp-50h]
  int v176; // [rsp+E4h] [rbp-4Ch]
  int v177; // [rsp+E8h] [rbp-48h]
  _DWORD *v178; // [rsp+F0h] [rbp-40h]
  PVOID Object; // [rsp+F8h] [rbp-38h]
  __int64 v180; // [rsp+100h] [rbp-30h] BYREF
  int v181; // [rsp+108h] [rbp-28h] BYREF
  __int64 v182; // [rsp+110h] [rbp-20h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v183; // [rsp+118h] [rbp-18h]
  int v184; // [rsp+120h] [rbp-10h] BYREF
  int v185; // [rsp+124h] [rbp-Ch]
  int v186; // [rsp+128h] [rbp-8h] BYREF
  int v187; // [rsp+12Ch] [rbp-4h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v188; // [rsp+130h] [rbp+0h] BYREF
  int v189; // [rsp+138h] [rbp+8h]
  int v190; // [rsp+13Ch] [rbp+Ch] BYREF
  __int128 v191; // [rsp+140h] [rbp+10h] BYREF
  __int64 v192; // [rsp+150h] [rbp+20h]
  PSECURITY_SUBJECT_CONTEXT v193; // [rsp+158h] [rbp+28h]
  _OWORD SecurityDescriptor[2]; // [rsp+160h] [rbp+30h] BYREF
  __int64 v195; // [rsp+180h] [rbp+50h]
  _OWORD v196[2]; // [rsp+188h] [rbp+58h] BYREF
  __int64 v197; // [rsp+1A8h] [rbp+78h]
  _OWORD v198[2]; // [rsp+1B0h] [rbp+80h] BYREF
  __int128 v199; // [rsp+1D0h] [rbp+A0h] BYREF
  __int128 v200; // [rsp+1E0h] [rbp+B0h]
  __int128 v201; // [rsp+1F0h] [rbp+C0h]
  _BYTE v202[128]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v203[128]; // [rsp+280h] [rbp+150h] BYREF
  _BYTE v204[128]; // [rsp+300h] [rbp+1D0h] BYREF

  v193 = SubjectContext;
  v7 = SubjectContext;
  v195 = 0LL;
  v162 = 0;
  v170 = 0;
  v173 = 0;
  v186 = 0;
  v187 = 0;
  v190 = 0;
  v183 = 0LL;
  v188 = 0LL;
  P = 0LL;
  v181 = 0;
  memset(v198, 0, 28);
  v197 = 0LL;
  v191 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v196, 0, sizeof(v196));
  memset_0(v202, 0, sizeof(v202));
  memset_0(v203, 0, sizeof(v203));
  memset_0(v204, 0, sizeof(v204));
  v165 = 0;
  v189 = 0;
  v168 = 0;
  v166 = 0;
  v185 = -1;
  v184 = -1;
  v180 = 0xFFFFFFFFLL;
  if ( !a4 )
  {
    return 0;
  }
  if ( *(_DWORD *)a4 != 40 )
  {
    return 0;
  }
  v11 = *(_DWORD **)(a4 + 16);
  if ( !v11 )
  {
    return 0;
  }
  if ( !v7
    || !a3
    || *(_DWORD *)a3 != 56
    || (v12 = *(_DWORD **)(a4 + 8)) == 0LL
    || (v13 = *(_DWORD **)(a3 + 8)) != 0LL && (*v13 != 16 || (v13[1] & 0xFFFFFFF8) != 0)
    || a5 && *a5 != 96 )
  {
    *v11 = -1073741811;
    return 0;
  }
  *v12 = 0;
  **(_DWORD **)(a4 + 16) = -1073741790;
  v14 = *(_QWORD **)(a4 + 32);
  v173 = 0;
  v186 = -1073741790;
  if ( v14 )
  {
    *v14 = 0LL;
  }
  v15 = *(_DWORD *)(a3 + 16) & ~*(_DWORD *)(a3 + 20);
  v16 = 1;
  AuthzBasepSetAccessReasons(v15 & 0xFDFFFFFF, 0, 0, *(_QWORD *)(a4 + 24), 1);
  if ( a6 == (_BYTE)v18 )
  {
    v19 = *(_DWORD *)(a3 + 16);
    if ( (v19 & 0x2000000) != 0 )
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 32) + 12LL);
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 16) & 0xFDFFFFFF;
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 20);
    }
    else
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20) | v19;
    }
    **(_DWORD **)(a4 + 16) = (_DWORD)v18;
    return v16;
  }
  v21 = *(_QWORD *)(a3 + 8);
  if ( !v21 || *(PACCESS_TOKEN *)(v21 + 8) == v18 )
  {
LABEL_28:
    **(_DWORD **)(a4 + 16) = -1073741790;
    return 0;
  }
  if ( v7->ClientToken != v18 && v7->ImpersonationLevel < SecurityImpersonation )
  {
    **(_DWORD **)(a4 + 16) = -1073741659;
    return 0;
  }
  if ( *(_DWORD *)(a3 + 16) == (_DWORD)v18 )
  {
    v22 = *(_DWORD *)(a3 + 20);
    if ( v22 )
    {
      **(_DWORD **)(a4 + 8) = v22;
      **(_DWORD **)(a4 + 16) = (_DWORD)v18;
      v23 = *(_QWORD **)(a4 + 32);
      if ( v23 )
      {
        *v23 = v18;
      }
      return v16;
    }
    goto LABEL_28;
  }
  v24 = *(_DWORD *)(a4 + 4);
  if ( v24 != 1 && v24 != *(_DWORD *)(a3 + 40) )
  {
    **(_DWORD **)(a4 + 16) = -1073741811;
    return 0;
  }
  if ( !a2 )
  {
    SeLockSubjectContext(v7);
    v18 = 0LL;
  }
  v25 = *(_DWORD **)(a4 + 16);
  *v25 = SepTrustLevelCheck(v17, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), v7, 0LL, v18, (char)v18, &v184);
  v26 = *(int **)(a4 + 16);
  if ( *v26 < 0 )
  {
LABEL_64:
    if ( !a2 )
    {
      SeUnlockSubjectContext(v7);
    }
    return 0;
  }
  v27 = v184;
  *v26 = (*(_DWORD *)(a3 + 16) & 0xFDFFFFFF) != (v184 & *(_DWORD *)(a3 + 16) & 0xFDFFFFFF) ? 0xC0000022 : 0;
  v28 = *(int **)(a4 + 16);
  ClientToken = v7->ClientToken;
  Object = v7->ClientToken;
  if ( *v28 < 0 )
  {
    if ( !ClientToken )
    {
      Object = v7->PrimaryToken;
    }
    v30 = *(_DWORD *)(a3 + 16) | *(_DWORD *)(a3 + 20);
    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)v7);
    SeLogAccessFailure((char *)Object, 0LL, 0LL, (ULONGLONG)TokenTrustLevel, *(_QWORD *)(v32 + 8), v30, 0);
    if ( !a2 )
    {
      SeUnlockSubjectContext(v7);
    }
    AuthzBasepSetAccessReasons(v15 & ~v27 & 0xFDFFFFFF, 9437184, 0, *(_QWORD *)(a4 + 24), 0);
    return 0;
  }
  if ( !ClientToken )
  {
    ClientToken = v7->PrimaryToken;
    Object = ClientToken;
  }
  v33 = *(_QWORD *)(a3 + 8);
  if ( (*(_DWORD *)(v33 + 4) & 4) == 0 )
  {
    **(_DWORD **)(a4 + 16) = SepFilterCheck(
                               *(_QWORD *)(v33 + 8),
                               &P,
                               (volatile signed __int32 *)ClientToken,
                               0,
                               (__int64)&v180);
    v34 = *(int **)(a4 + 16);
    if ( *v34 < 0 )
    {
      goto LABEL_64;
    }
    v35 = *(_DWORD *)(a3 + 16);
    v185 = v180;
    *v34 = (v35 & 0xFDFFFFFF) != ((unsigned int)v180 & v35 & 0xFDFFFFFF) ? 0xC0000022 : 0;
    if ( **(int **)(a4 + 16) < 0 )
    {
      SeLogAccessFailure(
        (char *)Object,
        0LL,
        0LL,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
        *(_BYTE *)(a3 + 16) | *(_BYTE *)(a3 + 20),
        0);
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      AuthzBasepSetAccessReasons(v185 & v15 & 0xFDFFFFFF, 10485760, 0, *(_QWORD *)(a4 + 24), 0);
      return 0;
    }
  }
  v36 = *(_QWORD *)(a3 + 8);
  v169 = *(_DWORD *)(v36 + 4);
  v37 = (char *)Object + 200;
  v178 = (char *)Object + 200;
  if ( (v169 & 2) == 0 )
  {
    v38 = 0;
    goto LABEL_56;
  }
  v38 = 1;
  if ( (*v37 & 0x2000) == 0 )
  {
    v178 = (char *)Object + 200;
LABEL_56:
    v39 = 0;
    goto LABEL_57;
  }
  v39 = 1;
LABEL_57:
  v164 = v39;
  if ( !SepAllowAccessUponLogoff && (*v37 & 0x20) == 0 )
  {
    v40 = *((_QWORD *)Object + 27);
    if ( v40 )
    {
      if ( (*(_DWORD *)(v40 + 40) & 0x20) != 0 )
      {
        **(_DWORD **)(a4 + 8) = 0;
        **(_DWORD **)(a4 + 16) = -1073741790;
        goto LABEL_64;
      }
    }
  }
  LOBYTE(v177) = 0;
  if ( !v39 )
  {
    **(_DWORD **)(a4 + 16) = SepMandatoryIntegrityCheck(
                               *(_DWORD **)(a3 + 32),
                               *(_QWORD *)(v36 + 8),
                               v38,
                               (__int64)Object,
                               0,
                               (__int64)&v191);
    if ( **(int **)(a4 + 16) < 0 )
    {
      goto LABEL_64;
    }
    v41 = SepMandatoryToDiscretionary(&v191, *(_DWORD *)(a3 + 16));
    *v43 = v41;
    if ( **(_DWORD **)(a4 + 16) >= v42 )
    {
      if ( (*(_DWORD *)(a3 + 16) & 0x2000000) != 0 && (*v178 & 0x4000) != 0 )
      {
        v44 = (unsigned __int8)v177;
        if ( HIDWORD(v191) <= 0x2000 )
        {
          v44 = 1;
        }
        v177 = v44;
      }
    }
    else
    {
      if ( (*v178 & 0x4000) == 0 || HIDWORD(v191) > 0x2000 )
      {
        if ( !a2 )
        {
          SeUnlockSubjectContext(v7);
          LOBYTE(v42) = 0;
        }
        AuthzBasepSetAccessReasons(v15 & ~(_DWORD)v191 & 0xFDFFFFFF, 3145728, 0, *(_QWORD *)(a4 + 24), v42);
        return 0;
      }
      LOBYTE(v177) = 1;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v46 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v47 = SepMandatoryAccessCheck(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), v7, 0LL, a2 == 0, *(_DWORD *)(a3 + 16), &v168);
    v46 = 0;
    if ( v47 < 0 || (v48 = v168 & *(_DWORD *)(a3 + 16), v189 = v168, (v48 & 0xFDFFFFFF) != 0) )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741376;
      return 0;
    }
  }
  v49 = 0;
  v50 = v169 & 1;
  v180 = 0LL;
  v160 = 0;
  v169 &= 1u;
  if ( SepRmEnforceCap )
  {
    v51 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    v52 = *(_WORD *)(v51 + 2);
    if ( (v52 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
    {
      goto LABEL_90;
    }
    if ( v52 >= 0 )
    {
      v56 = *(ACL **)(v51 + 24);
    }
    else
    {
      v53 = *(unsigned int *)(v51 + 12);
      if ( !(_DWORD)v53 )
      {
        v180 = 0LL;
LABEL_90:
        v49 = v46;
        goto LABEL_91;
      }
      v56 = (ACL *)(v51 + v53);
    }
    v180 = (__int64)v56;
    if ( !v56 )
    {
      goto LABEL_90;
    }
    ScopedPolicySid = (void *)SepGetScopedPolicySid((__int64)v56);
    if ( !ScopedPolicySid )
    {
      goto LABEL_90;
    }
    Cap = SepRmReferenceFindCap(ScopedPolicySid, &v188);
    v59 = v188;
    v46 = 0;
    if ( Cap < 0 )
    {
      v59 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)SepRmDefaultCap;
    }
    v183 = v59;
    v49 = 1;
    v160 = 1;
  }
LABEL_91:
  if ( v50 && !(v49 | *(_DWORD *)(a3 + 16) & 0x2060000) )
  {
    v54 = *(_DWORD *)(a3 + 16);
    v55 = v46;
    v159 = v46;
    goto LABEL_119;
  }
  IsOwner = SepTokenIsOwner((__int64)Object, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
  v54 = *(_DWORD *)(a3 + 16);
  v159 = IsOwner;
  if ( !IsOwner || (v54 & 0x2060000) == 0 )
  {
    goto LABEL_118;
  }
  if ( !(_BYTE)v169 )
  {
    v61 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    v62 = *(_WORD *)(v61 + 2);
    if ( (v62 & 4) != 0 )
    {
      if ( v62 >= 0 )
      {
        v64 = *(_QWORD *)(v61 + 32);
      }
      else
      {
        v63 = *(unsigned int *)(v61 + 16);
        if ( !(_DWORD)v63 )
        {
          goto LABEL_107;
        }
        v64 = v61 + v63;
      }
LABEL_110:
      if ( RtlpOwnerAcesPresent(0, v64) )
      {
        v55 = v159;
        goto LABEL_119;
      }
      goto LABEL_112;
    }
LABEL_107:
    v64 = 0LL;
    goto LABEL_110;
  }
LABEL_112:
  v65 = v54;
  v66 = 393216;
  v67 = v54 & 0x60000;
  v54 = 393216;
  if ( (v65 & 0x2000000) == 0 )
  {
    v54 = v67;
  }
  v68 = v15 & 0x60000;
  *(_DWORD *)(a3 + 20) |= v54;
  if ( (v65 & 0x2000000) == 0 )
  {
    v66 = v68;
  }
  AuthzBasepSetAccessReasons(v66, 0x400000, 0, *(_QWORD *)(a4 + 24), 0);
  *(_DWORD *)(a3 + 16) &= 0xFFF9FFFF;
  IsOwner = 0;
  if ( v160 )
  {
    v159 = v69;
    v55 = v69;
    goto LABEL_119;
  }
LABEL_118:
  v159 = IsOwner;
  v55 = IsOwner;
LABEL_119:
  v70 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v71 = *(_DWORD *)(a3 + 16);
  if ( !(v160 | v71) )
  {
    if ( v70 )
    {
      if ( (*v178 & 0x6000) == 0x2000 )
      {
LABEL_123:
        if ( !a2 )
        {
          SeUnlockSubjectContext(v7);
        }
        **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20);
        **(_DWORD **)(a4 + 16) = 0;
        return v16;
      }
    }
    else if ( (*v178 & 0x2000) != 0 )
    {
      goto LABEL_123;
    }
    if ( !v54 )
    {
      goto LABEL_123;
    }
  }
  v72 = *(_QWORD *)(a3 + 8);
  v73 = (__int64)v7->ClientToken;
  LODWORD(v198[0]) = v54;
  Pool2 = 0LL;
  LOBYTE(v157) = 0;
  v156 = *(_QWORD *)(a4 + 24);
  v155 = *(int **)(a4 + 16);
  v154 = *(LUID ***)(a4 + 32);
  v153 = *(int **)(a4 + 8);
  v152 = *(_DWORD *)(a3 + 20);
  v149 = *(_DWORD **)(a3 + 32);
  memset((char *)v198 + 4, 0, 24);
  v167 = SepAccessCheckEx(
           *(_QWORD *)(v72 + 8),
           0LL,
           (__int64)v7->PrimaryToken,
           v73,
           v71,
           0LL,
           0,
           v149,
           v152,
           a6,
           v153,
           v154,
           v155,
           v156,
           v157,
           v55,
           a7,
           (__int64)v198,
           &P,
           (bool *)&v162);
  if ( !SepRmEnforceCap || (LODWORD(v188) = **(_DWORD **)(a4 + 16), (int)v188 < 0) || !v160 )
  {
LABEL_216:
    if ( v164 || (v130 = *(_DWORD *)(a3 + 16), (v130 & 0x2000000) == 0) )
    {
      if ( !(_BYTE)v177 || *(_WORD *)((char *)&v198[1] + 5) )
      {
        goto LABEL_236;
      }
      if ( (*v178 & 0x3000000) == 0x3000000 && !HIDWORD(v198[0]) )
      {
        v135 = *(_DWORD **)(a4 + 16);
        BYTE7(v198[1]) = 1;
        *v135 = 0;
        **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 16);
        v162 = 1;
        goto LABEL_236;
      }
      **(_DWORD **)(a4 + 16) = -1073741790;
      **(_DWORD **)(a4 + 8) = 0;
      v136 = *(_DWORD **)(a4 + 8);
      v162 = 0;
      v133 = ~*v136;
    }
    else
    {
      if ( (_BYTE)v177 && (*(_WORD *)((char *)&v198[1] + 5) || (*v178 & 0x3000000) == 0x3000000) )
      {
        goto LABEL_236;
      }
      v131 = *(int **)(a4 + 8);
      v132 = *v131;
      SepConstrainByMandatory((__int64)&v191, v130, v131, *(_DWORD **)(a4 + 16), &v162, 0);
      v133 = v132 & ~**(_DWORD **)(a4 + 8);
    }
    AuthzBasepSetAccessReasons(v133, 3145728, 0, *(_QWORD *)(a4 + 24), 0);
LABEL_236:
    v137 = *(_DWORD *)(a3 + 16);
    if ( (v137 & 0x2000000) != 0 )
    {
      v138 = *(int **)(a4 + 8);
      v139 = *v138;
      SepConstrainByConstraintMask(v27, v137, v138, *(_DWORD **)(a4 + 16), &v162, 0, &v165);
      AuthzBasepSetAccessReasons(v139 & ~**(_DWORD **)(a4 + 8), 9437184, 0, *(_QWORD *)(a4 + 24), 0);
      v140 = *(int **)(a4 + 8);
      v141 = *v140;
      SepConstrainByConstraintMask(v185, *(_DWORD *)(a3 + 16), v140, *(_DWORD **)(a4 + 16), &v162, 0, &v166);
      AuthzBasepSetAccessReasons(v141 & ~**(_DWORD **)(a4 + 8), 10485760, 0, *(_QWORD *)(a4 + 24), 0);
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        **(_DWORD **)(a4 + 8) &= ~v189;
      }
    }
    v142 = (char *)Object;
    if ( Object )
    {
      if ( v165
        || v166
        || (v143 = HIDWORD(v198[0]), v144 = v178, !HIDWORD(v198[0]))
        && (*v178 & 0x4000) != 0
        && (**(int **)(a4 + 16) < 0 || BYTE7(v198[1])) )
      {
        v145 = *(_DWORD *)(a3 + 16) | *(_DWORD *)(a3 + 20);
        v146 = **(_DWORD **)(a4 + 16) >= 0;
        v147 = SepLocateTokenTrustLevel((__int64 *)v7);
        SeLogAccessFailure(v142, 0LL, 0LL, (ULONGLONG)v147, *(_QWORD *)(v148 + 8), v145, v146);
        v143 = HIDWORD(v198[0]);
        v144 = v178;
      }
      if ( **(int **)(a4 + 16) < 0
        && !v143
        && (*v144 & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)v198, *(_DWORD *)(a3 + 16)) )
      {
        SepLogLpacAccessFailure();
      }
    }
    if ( v160 )
    {
      SepRmDereferenceCap((__int64)v183);
    }
    if ( !a2 )
    {
      SeUnlockSubjectContext(v7);
    }
    SepFreeResourceInfo((char *)P);
    if ( !v167 || !v162 )
    {
      return 0;
    }
    return v16;
  }
  v75 = *(int **)(a4 + 8);
  LODWORD(v76) = 0;
  v169 = 0;
  v77 = *v75;
  v78 = *(unsigned int ***)(a4 + 32);
  v176 = v77;
  if ( v78 )
  {
    v79 = *v78;
    if ( v79 )
    {
      v80 = 0;
      if ( *v79 )
      {
        do
        {
          if ( (v79[3 * v80 + 4] & 0x80000000) != 0 )
          {
            if ( v79[3 * v80 + 2] == SeSecurityPrivilege.LowPart && v79[3 * v80 + 3] == SeSecurityPrivilege.HighPart )
            {
              LODWORD(v76) = v76 | 0x1000000;
            }
            else if ( *(_QWORD *)&v79[3 * v80 + 2] == SeTakeOwnershipPrivilege
                   || *(_QWORD *)&v79[3 * v80 + 2] == SeRelabelPrivilege )
            {
              LODWORD(v76) = v76 | 0x80000;
            }
          }
          ++v80;
        }
        while ( v80 < *v79 );
        v169 = v76;
      }
    }
  }
  v163 = SepAdtAuditThisEventWithContext(0x82u, 1, 1, v7);
  v81 = v163;
  if ( v163 )
  {
    v76 = (__int64)v183;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * HIDWORD(v183[2].Linkage.Blink), 'ASeS');
    if ( !Pool2 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      SepRmDereferenceCap(v76);
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741801;
      SepFreeResourceInfo((char *)P);
      return 0;
    }
    memset_0(Pool2, 0, 8LL * *(unsigned int *)(v76 + 60));
    v81 = v163;
  }
  v82 = v176;
  LOBYTE(v76) = 0;
  v83 = (__int64)v183;
  v84 = v176;
  v85 = 0LL;
  v174 = v176;
  v175 = v76;
  Blink_high = HIDWORD(v183[2].Linkage.Blink);
  v171 = v176;
  v168 = 0;
  LODWORD(v182) = Blink_high;
  if ( !Blink_high )
  {
LABEL_197:
    if ( v81 )
    {
      if ( v84 != v82 )
      {
        v122 = v84 & (v82 ^ v84);
        v123 = v82 & (v82 ^ v84);
        v168 = v123;
        if ( Blink_high )
        {
          for ( i = 0; i < Blink_high; ++i )
          {
            if ( !v122 && !v123 )
            {
              break;
            }
            if ( *((_BYTE *)Pool2 + 8 * i + 4) )
            {
              v125 = *((_DWORD *)Pool2 + 2 * i);
              v126 = i << 24;
              v171 = i << 24;
              v127 = v123 & (v123 ^ v125);
              if ( v127 )
              {
                AuthzBasepSetAccessReasons(v127, 0x80000000, v126, (__int64)v203, 0);
                v123 = v168;
                v126 = v171;
              }
              v168 = ~v127 & v123;
              v128 = v122 & v125;
              if ( v128 )
              {
                AuthzBasepSetAccessReasons(v128, 0x80000000, v126, (__int64)v203, 0);
              }
              v122 &= ~v128;
              AuthzBasepMergeAccessReasons((__int64)v202, (__int64)v203, -16777216);
              v123 = v168;
              Blink_high = v182;
            }
          }
          v27 = v184;
          v7 = v193;
        }
      }
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v129 = v176;
    **(_DWORD **)(a4 + 16) = (_DWORD)v188;
    **(_DWORD **)(a4 + 8) &= v129;
    if ( **(int **)(a4 + 16) < 0 )
    {
      v162 = 0;
    }
    AuthzBasepMergeAccessReasons(*(_QWORD *)(a4 + 24), (__int64)v202, 0);
    AuthzBasepMergeAccessReasons(*(_QWORD *)(a4 + 24), (__int64)v202, -16777216);
    goto LABEL_216;
  }
  while ( 1 )
  {
    v192 = v85;
    v199 = 0LL;
    v200 = 0LL;
    v201 = 0LL;
    v182 = *(_QWORD *)(v83 + 8 * v85 + 64);
    if ( *(_QWORD *)(v182 + 24) )
    {
      v87 = P;
      if ( !P )
      {
        v88 = AuthzBasepInitializeResourceClaimsFromSacl(v180, &P);
        v87 = P;
        LODWORD(v76) = (unsigned __int8)v76;
        if ( v88 < 0 )
        {
          LODWORD(v76) = 1;
        }
        v175 = v76;
      }
      v89 = (_QWORD *)*((_QWORD *)Object + 137);
      if ( v89 )
      {
        v90 = (void *)v89[72];
        v91 = (void *)v89[74];
        v92 = (void *)v89[73];
        v93 = (void *)v89[75];
      }
      else
      {
        v90 = 0LL;
        v91 = 0LL;
        v92 = 0LL;
        v93 = 0LL;
      }
      v94 = AuthzBasepEvaluateAceCondition(
              (__int64)Object,
              *((_QWORD *)Object + 97),
              v87,
              v90,
              v91,
              v92,
              v93,
              *(_DWORD **)(v182 + 24),
              *(_DWORD *)(v182 + 16),
              1,
              0,
              &v181);
      v95 = v181;
      v96 = v94;
      if ( v181 != 1 )
      {
        if ( v94 < 0 )
        {
          goto LABEL_222;
        }
        if ( (*v178 & 0x10) != 0 )
        {
          v97 = 0LL;
          v98 = (_QWORD *)*((_QWORD *)Object + 137);
          if ( v98 )
          {
            v99 = (void *)v98[72];
            v100 = (void *)v98[74];
            v101 = (void *)v98[73];
            v97 = (void *)v98[75];
          }
          else
          {
            v99 = 0LL;
            v100 = 0LL;
            v101 = 0LL;
          }
          v96 = AuthzBasepEvaluateAceCondition(
                  (__int64)Object,
                  *((_QWORD *)Object + 97),
                  P,
                  v99,
                  v100,
                  v101,
                  v97,
                  *(_DWORD **)(v182 + 24),
                  *(_DWORD *)(v182 + 16),
                  1,
                  1,
                  &v181);
          if ( v96 < 0 )
          {
LABEL_222:
            v134 = a2 == 0;
            goto LABEL_224;
          }
          v95 = v181;
        }
        LOBYTE(v76) = v175;
        if ( !(_BYTE)v175 && v95 != 1 )
        {
          v84 = v174;
LABEL_194:
          v81 = v163;
          goto LABEL_195;
        }
      }
    }
    v96 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v182 + 32), (ACL *)v180);
    if ( v96 < 0 )
    {
      break;
    }
    v102 = *(_DWORD *)(a3 + 16);
    if ( (*(_DWORD *)(v182 + 48) & 1) != 0 )
    {
      if ( (v102 & 0x2000000) == 0 )
      {
        v102 |= *(_DWORD *)(a3 + 20);
      }
      v103 = 0;
    }
    else
    {
      v103 = *(_DWORD *)(a3 + 20);
    }
    v104 = (__int64)v7->ClientToken;
    PrimaryToken = (__int64)v7->PrimaryToken;
    LOBYTE(v158) = 0;
    v150 = *(_DWORD **)(a3 + 32);
    v199 = 0LL;
    v200 = 0LL;
    v201 = 0LL;
    v167 = SepAccessCheckEx(
             (__int64)SecurityDescriptor,
             0LL,
             PrimaryToken,
             v104,
             v102 | 0x2000000,
             &v199,
             1,
             v150,
             v103,
             a6,
             &v173,
             0LL,
             &v186,
             (__int64)v204,
             v158,
             v159,
             a7,
             (__int64)v198,
             &P,
             (bool *)&v162);
    v106 = (**(_DWORD **)(a4 + 8) | v103) & v173;
    v107 = v169;
    v173 = v106;
    if ( v159 )
    {
      v108 = v169 | HIDWORD(v200) | v106 & 0x60000;
    }
    else
    {
      v108 = v169 | HIDWORD(v200);
    }
    v109 = v108 & ~(_DWORD)v201;
    v134 = (v106 & v176) == 0;
    v176 &= v106;
    v110 = v186;
    if ( v134 )
    {
      v110 = -1073741790;
    }
    LODWORD(v188) = v110;
    if ( (v171 & (v171 ^ v109)) != 0 )
    {
      AuthzBasepSetAccessReasons(v171 & (v171 ^ v109), 327680, v168, (__int64)v202, 0);
      v171 &= v111;
    }
    v81 = v163;
    if ( v163 )
    {
      v112 = *(unsigned __int8 **)(v182 + 40);
      if ( v112 )
      {
        v96 = SepBuildCapeSecurityDescriptor(v196, v112, (ACL *)v180);
        if ( v96 < 0 )
        {
          v134 = a2 == 0;
          goto LABEL_224;
        }
        v113 = *(_DWORD *)(a3 + 16);
        if ( (*(_DWORD *)(v182 + 48) & 0x100) != 0 )
        {
          if ( (v113 & 0x2000000) == 0 )
          {
            v113 |= *(_DWORD *)(a3 + 20);
          }
          v114 = 0;
        }
        else
        {
          v114 = *(_DWORD *)(a3 + 20);
        }
        v115 = (__int64)v7->ClientToken;
        LOBYTE(v158) = 0;
        v151 = *(_DWORD **)(a3 + 32);
        v116 = (__int64)v7->PrimaryToken;
        v199 = 0LL;
        v200 = 0LL;
        v201 = 0LL;
        SepAccessCheckEx(
          (__int64)v196,
          0LL,
          v116,
          v115,
          v113,
          0LL,
          0,
          v151,
          v114,
          a6,
          &v187,
          0LL,
          &v190,
          (__int64)v204,
          v158,
          v159,
          a7,
          (__int64)v198,
          &P,
          &v170);
        v117 = v192;
        v118 = v174;
        v119 = v169;
        LOBYTE(v76) = v175;
        *((_BYTE *)Pool2 + 8 * v192 + 4) = 1;
        *((_DWORD *)Pool2 + 2 * v117) = v187 | v119;
        v84 = v187 & v118;
        v174 = v84;
        goto LABEL_194;
      }
      v120 = v192;
      v121 = v174;
      *((_BYTE *)Pool2 + 8 * v192 + 4) = 1;
      *((_DWORD *)Pool2 + 2 * v120) = v173 | v107;
      v84 = v173 & v121;
      v174 = v84;
    }
    else
    {
      v84 = v174;
    }
    LOBYTE(v76) = v175;
LABEL_195:
    v83 = (__int64)v183;
    v85 = (unsigned int)(v168 + 1);
    v168 = v85;
    Blink_high = HIDWORD(v183[2].Linkage.Blink);
    LODWORD(v182) = Blink_high;
    if ( (unsigned int)v85 >= Blink_high )
    {
      v82 = v176;
      goto LABEL_197;
    }
  }
  v134 = a2 == 0;
LABEL_224:
  if ( v134 )
  {
    SeUnlockSubjectContext(v7);
  }
  SepRmDereferenceCap((__int64)v183);
  **(_DWORD **)(a4 + 8) = 0;
  **(_DWORD **)(a4 + 16) = v96;
  SepFreeResourceInfo((char *)P);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0;
}

/*
 * XREFs of SeAccessCheckWithHint
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExpCheckWakeTimerAccess
 *     ObpVerifyAccessToBoundaryEntry
 *     PspCheckCpuPartitionCreateAccess
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpAllowsLowBoxAccess
 *     SeAccessCheck
 *     SeAccessCheckFromState
 *     SeAccessCheckFromStateEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     RtlpOwnerAcesPresent
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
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

char __fastcall SeAccessCheckWithHint(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        LUID **a7,
        _DWORD *a8,
        char a9,
        unsigned int *a10,
        int *a11)
{
  __int64 v14; // rcx
  char v15; // r13
  unsigned int v16; // eax
  unsigned int v18; // r14d
  int v19; // eax
  void *v20; // rax
  int v21; // eax
  char v22; // r15
  _DWORD *v23; // rdx
  char v24; // r8
  char v25; // r9
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v31; // r11
  int v32; // eax
  char v33; // dl
  __int64 v34; // rcx
  __int16 v35; // dx
  __int64 v36; // rax
  ACL *v37; // rdx
  void *ScopedPolicySid; // rax
  int Cap; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v40; // rdx
  int v41; // r13d
  unsigned int v42; // r13d
  unsigned int v43; // eax
  __int64 v44; // r9
  __int64 v45; // r8
  char v46; // al
  void *v47; // r11
  int v48; // eax
  __int64 v49; // rdx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  PVOID v52; // r8
  int v53; // eax
  int v54; // edx
  _QWORD *v55; // rax
  void *v56; // r9
  void *v57; // rdx
  void *v58; // r10
  __int16 v59; // cx
  __int64 v60; // rcx
  __int64 v61; // rdx
  int v62; // edx
  int v63; // eax
  int v64; // eax
  int v65; // ecx
  _QWORD *v66; // rax
  void *v67; // r9
  void *v68; // rdx
  void *v69; // r8
  void *v70; // r10
  int v71; // eax
  unsigned int v72; // ecx
  unsigned int v73; // eax
  char v74; // al
  unsigned int v75; // eax
  int v76; // eax
  char *v77; // rcx
  _DWORD *v78; // r9
  int v79; // eax
  char v80; // bl
  _DWORD *v81; // rax
  char v82; // r11
  _DWORD *TokenTrustLevel; // r9
  char *v84; // r11
  unsigned __int8 v85; // [rsp+A0h] [rbp-80h]
  char v86; // [rsp+A1h] [rbp-7Fh] BYREF
  char v87; // [rsp+A2h] [rbp-7Eh]
  char IsOwner; // [rsp+A3h] [rbp-7Dh]
  unsigned int v89; // [rsp+A4h] [rbp-7Ch] BYREF
  char v90; // [rsp+A8h] [rbp-78h]
  char v91; // [rsp+A9h] [rbp-77h] BYREF
  char v92; // [rsp+AAh] [rbp-76h] BYREF
  char v93; // [rsp+ABh] [rbp-75h]
  int v94; // [rsp+ACh] [rbp-74h]
  __int64 v95; // [rsp+B0h] [rbp-70h]
  int v96; // [rsp+B8h] [rbp-68h]
  PVOID P; // [rsp+C0h] [rbp-60h] BYREF
  _DWORD *v98; // [rsp+C8h] [rbp-58h]
  int v99; // [rsp+D0h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // [rsp+D8h] [rbp-48h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-40h]
  __int64 v102; // [rsp+E8h] [rbp-38h] BYREF
  unsigned int v103; // [rsp+F0h] [rbp-30h] BYREF
  int v104; // [rsp+F4h] [rbp-2Ch] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v105; // [rsp+F8h] [rbp-28h]
  int v106; // [rsp+100h] [rbp-20h]
  unsigned int v107; // [rsp+104h] [rbp-1Ch]
  int v108; // [rsp+108h] [rbp-18h]
  unsigned int v109; // [rsp+10Ch] [rbp-14h]
  int v110; // [rsp+110h] [rbp-10h]
  ACL *v111; // [rsp+118h] [rbp-8h]
  int v112; // [rsp+120h] [rbp+0h] BYREF
  int v113; // [rsp+124h] [rbp+4h]
  LUID **v114; // [rsp+128h] [rbp+8h]
  _DWORD *v115; // [rsp+130h] [rbp+10h]
  __int128 v116; // [rsp+138h] [rbp+18h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+148h] [rbp+28h] BYREF
  __int64 v118; // [rsp+168h] [rbp+48h]
  _OWORD v119[2]; // [rsp+170h] [rbp+50h] BYREF

  v118 = 0LL;
  v105 = 0LL;
  v100 = 0LL;
  v109 = 0;
  v89 = 0;
  v95 = a1;
  v14 = (__int64)a7;
  v94 = a2;
  v15 = a2;
  *a10 = 0;
  HIDWORD(v102) = 0;
  *a11 = -1073741790;
  v114 = a7;
  v115 = a8;
  v86 = 0;
  P = 0LL;
  v99 = 0;
  v91 = 0;
  v92 = 0;
  v103 = 0;
  v112 = -1073741790;
  v108 = -1;
  v104 = -1;
  LODWORD(v102) = -1;
  memset(v119, 0, 28);
  v116 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( !a9 )
  {
    v16 = a5;
    if ( (a5 & 0x2000000) != 0 )
    {
      v16 = a8[3] | a5 & 0xFDFFFFFF;
    }
    *a10 = a6 | v16;
    *a11 = 0;
    return 1;
  }
  if ( !a1 )
  {
LABEL_190:
    *a11 = -1073741790;
    return 0;
  }
  if ( *(_QWORD *)a3 && *(int *)(a3 + 8) < 2 )
  {
    *a11 = -1073741659;
    return 0;
  }
  v18 = a5;
  if ( !a5 )
  {
    if ( a6 )
    {
      *a10 = a6;
      *a11 = 0;
      if ( a7 )
      {
        *a7 = 0LL;
      }
      return 1;
    }
    goto LABEL_190;
  }
  if ( !a4 )
  {
    SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  }
  v19 = SepTrustLevelCheck(v14, a1, (struct _SECURITY_SUBJECT_CONTEXT *)a3, 0LL, 0LL, 0, &v104);
  *a11 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_188;
  }
  v110 = v15 & 8;
  if ( (a5 & v104 & 0xFDFFFFFF) != (a5 & 0xFDFFFFFF) )
  {
    *a11 = -1073741790;
    if ( (v15 & 8) == 0 )
    {
      TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)a3);
      SeLogAccessFailure(v84, 0LL, 0LL, (ULONGLONG)TokenTrustLevel, v95, a6 | a5, 0);
    }
    goto LABEL_188;
  }
  *a11 = 0;
  v20 = *(void **)a3;
  Object = v20;
  if ( !v20 )
  {
    v20 = *(void **)(a3 + 16);
    Object = v20;
  }
  if ( (v94 & 4) == 0 )
  {
    v21 = SepFilterCheck(v95, &P, (volatile signed __int32 *)v20, 0, (__int64)&v102);
    *a11 = v21;
    if ( v21 < 0 )
    {
      goto LABEL_188;
    }
    v108 = v102;
    if ( (a5 & (unsigned int)v102 & 0xFDFFFFFF) != (a5 & 0xFDFFFFFF) )
    {
      *a11 = -1073741790;
      if ( !v110 )
      {
        SeLogAccessFailure((char *)Object, 0LL, 0LL, 0LL, v95, a6 | a5, 0);
      }
      goto LABEL_188;
    }
    *a11 = 0;
  }
  v22 = 1;
  v23 = (char *)Object + 200;
  v98 = (char *)Object + 200;
  if ( (v94 & 2) == 0 )
  {
    v24 = 0;
    goto LABEL_33;
  }
  v24 = 1;
  if ( (*v23 & 0x2000) == 0 )
  {
    v98 = (char *)Object + 200;
LABEL_33:
    v25 = 0;
    goto LABEL_34;
  }
  v25 = 1;
LABEL_34:
  v90 = v25;
  if ( !SepAllowAccessUponLogoff && (*v23 & 0x20) == 0 )
  {
    v26 = *((_QWORD *)Object + 27);
    if ( v26 )
    {
      if ( (*(_DWORD *)(v26 + 40) & 0x20) != 0 )
      {
        *a10 = 0;
        *a11 = -1073741790;
        goto LABEL_188;
      }
    }
  }
  LOBYTE(v96) = 0;
  if ( !v25 )
  {
    v27 = SepMandatoryIntegrityCheck(v115, v95, v24, (__int64)Object, 0, (__int64)&v116);
    *a11 = v27;
    if ( v27 < 0 )
    {
      goto LABEL_188;
    }
    v28 = SepMandatoryToDiscretionary(&v116, a5);
    *a11 = v28;
    if ( v28 < 0 )
    {
      if ( (*v98 & 0x4000) != 0 && HIDWORD(v116) <= 0x2000 )
      {
        LOBYTE(v96) = 1;
        goto LABEL_50;
      }
LABEL_188:
      if ( !a4 )
      {
        SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
      }
      return 0;
    }
    if ( (a5 & 0x2000000) != 0 && (*v98 & 0x4000) != 0 )
    {
      v29 = (unsigned __int8)v96;
      if ( HIDWORD(v116) <= 0x2000 )
      {
        v29 = 1;
      }
      v96 = v29;
    }
  }
LABEL_50:
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v31 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v32 = SepMandatoryAccessCheck(v95, (struct _SECURITY_SUBJECT_CONTEXT *)a3, 0LL, a4 == 0, a5, (int *)&v89);
    v31 = 0;
    if ( v32 < 0 || (v109 = v89, (a5 & v89 & 0xFDFFFFFF) != 0) )
    {
      if ( !a4 )
      {
        SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
      }
      *a10 = 0;
      *a11 = -1073741376;
      return 0;
    }
  }
  v33 = 0;
  v34 = v95;
  v111 = 0LL;
  v85 = 0;
  v89 = 0;
  if ( SepRmEnforceCap )
  {
    v35 = *(_WORD *)(v95 + 2);
    if ( (v35 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
    {
      goto LABEL_70;
    }
    if ( v35 >= 0 )
    {
      v37 = *(ACL **)(v95 + 24);
    }
    else
    {
      v36 = *(unsigned int *)(v95 + 12);
      if ( !(_DWORD)v36 )
      {
        v111 = 0LL;
LABEL_70:
        v33 = v31;
        goto LABEL_71;
      }
      v37 = (ACL *)(v95 + v36);
    }
    v111 = v37;
    if ( !v37 )
    {
      goto LABEL_70;
    }
    ScopedPolicySid = (void *)SepGetScopedPolicySid((__int64)v37);
    if ( !ScopedPolicySid )
    {
      v34 = v95;
      goto LABEL_70;
    }
    Cap = SepRmReferenceFindCap(ScopedPolicySid, &v100);
    v40 = v100;
    v31 = 0;
    v34 = v95;
    if ( Cap < 0 )
    {
      v40 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)SepRmDefaultCap;
    }
    v105 = v40;
    v33 = 1;
    v85 = 1;
  }
LABEL_71:
  if ( (v94 & 1) == 0 )
  {
    v87 = v31;
    v41 = a5 & 0x2060000;
    goto LABEL_89;
  }
  v87 = 1;
  v41 = a5 & 0x2060000;
  if ( (a5 & 0x2060000) != 0 || v33 )
  {
LABEL_89:
    IsOwner = SepTokenIsOwner((__int64)Object, v34);
    if ( !IsOwner || !v41 )
    {
      goto LABEL_104;
    }
    if ( v87 )
    {
LABEL_99:
      v62 = 393216;
      if ( (a5 & 0x2000000) == 0 )
      {
        v62 = a5 & 0x60000;
      }
      v18 = a5 & 0xFFF9FFFF;
      v89 = v62;
      v42 = a6 | v62;
      if ( v85 )
      {
        v89 = v62;
      }
      else
      {
        IsOwner = 0;
      }
LABEL_105:
      v63 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
      if ( v85 | v18 )
      {
        goto LABEL_75;
      }
      if ( v63 )
      {
        if ( (*v98 & 0x6000) == 0x2000 )
        {
          goto LABEL_113;
        }
        v43 = v89;
      }
      else
      {
        if ( (*v98 & 0x2000) != 0 )
        {
          goto LABEL_113;
        }
        v43 = v89;
        if ( !v89 || (*v98 & 0x6000) == 0x2000 )
        {
          goto LABEL_113;
        }
      }
      if ( v43 )
      {
        goto LABEL_76;
      }
LABEL_113:
      if ( !a4 )
      {
        SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
      }
      *a10 = v42;
      *a11 = 0;
      return v22;
    }
    v59 = *(_WORD *)(v95 + 2);
    if ( (v59 & 4) == 0 )
    {
      goto LABEL_95;
    }
    if ( v59 >= 0 )
    {
      v61 = *(_QWORD *)(v95 + 32);
    }
    else
    {
      v60 = *(unsigned int *)(v95 + 16);
      if ( !(_DWORD)v60 )
      {
LABEL_95:
        v61 = 0LL;
        goto LABEL_98;
      }
      v61 = v95 + v60;
    }
LABEL_98:
    if ( !RtlpOwnerAcesPresent(0, v61) )
    {
      goto LABEL_99;
    }
LABEL_104:
    v42 = a6;
    goto LABEL_105;
  }
  IsOwner = v31;
  Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v42 = a6;
LABEL_75:
  v43 = v89;
LABEL_76:
  v44 = *(_QWORD *)a3;
  v45 = *(_QWORD *)(a3 + 16);
  LODWORD(v119[0]) = v43;
  memset((char *)v119 + 4, 0, 24);
  v46 = SepAccessCheck(
          v95,
          0LL,
          v45,
          v44,
          v18,
          0LL,
          0,
          v115,
          v42,
          a9,
          a10,
          v114,
          a11,
          0,
          IsOwner,
          (__int64)v119,
          &P,
          &v86,
          0LL);
  v47 = 0LL;
  v93 = v46;
  if ( !SepRmEnforceCap )
  {
    goto LABEL_150;
  }
  v48 = *a11;
  v106 = v48;
  if ( v48 < 0 || !v85 )
  {
    goto LABEL_150;
  }
  v49 = (__int64)v105;
  v50 = *a10;
  v89 = *a10;
  if ( !HIDWORD(v105[2].Linkage.Blink) )
  {
LABEL_148:
    *a11 = v48;
    *a10 &= v50;
    if ( *a11 < 0 )
    {
      v86 = 0;
    }
LABEL_150:
    if ( v90 || (v18 & 0x2000000) == 0 )
    {
      if ( (_BYTE)v96 && !*(_WORD *)((char *)&v119[1] + 5) )
      {
        if ( (*v98 & 0x3000000) != 0x3000000 || HIDWORD(v119[0]) )
        {
          *a11 = -1073741790;
          *a10 = 0;
          v86 = 0;
        }
        else
        {
          *a11 = 0;
          BYTE7(v119[1]) = 1;
          *a10 = v42 | v18;
          v86 = 1;
        }
      }
      if ( (v18 & 0x2000000) == 0 )
      {
        goto LABEL_165;
      }
    }
    else if ( !(_BYTE)v96 || !*(_WORD *)((char *)&v119[1] + 5) && (*v98 & 0x3000000) != 0x3000000 )
    {
      SepConstrainByMandatory((__int64)&v116, v18, (int *)a10, a11, &v86, 0);
    }
    SepConstrainByConstraintMask(v104, v18, (int *)a10, a11, &v86, 0, &v91);
    SepConstrainByConstraintMask(v108, v18, (int *)a10, v78, &v86, 0, &v92);
    v79 = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
    LOBYTE(v47) = 0;
    if ( v79 )
    {
      *a10 &= ~v109;
    }
LABEL_165:
    if ( Object )
    {
      if ( (v91 || v92 || !HIDWORD(v119[0]) && (*v98 & 0x4000) != 0 && (*a11 < 0 || BYTE7(v119[1]))) && !v110 )
      {
        v80 = *a11 >= 0;
        v81 = SepLocateTokenTrustLevel((__int64 *)a3);
        SeLogAccessFailure((char *)Object, 0LL, 0LL, (ULONGLONG)v81, v95, v82, v80);
        LOBYTE(v47) = 0;
      }
      if ( *a11 < 0 && !HIDWORD(v119[0]) && (*v98 & 0x4000) != 0 && SepLpacCausedAccessFailure((__int64)v119, v18) )
      {
        SepLogLpacAccessFailure();
        LOBYTE(v47) = 0;
      }
    }
    if ( v85 != (_BYTE)v47 )
    {
      SepRmDereferenceCap((__int64)v105);
    }
    if ( !a4 )
    {
      SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
    }
    SepFreeResourceInfo((char *)P);
    if ( !v93 || !v86 )
    {
      return 0;
    }
    return v22;
  }
  v87 = 0;
  LOBYTE(v94) = 0;
  LODWORD(v114) = v18 & 0x2000000;
  v51 = 0;
  v107 = 0;
  v113 = v42 | v18;
  while ( 1 )
  {
    v102 = *(_QWORD *)(v49 + 8LL * v51 + 64);
    if ( !*(_QWORD *)(v102 + 24) )
    {
      goto LABEL_128;
    }
    v52 = P;
    if ( !P )
    {
      v53 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v111, &P);
      v47 = 0LL;
      v52 = P;
      v54 = (unsigned __int8)v94;
      if ( v53 < 0 )
      {
        v54 = 1;
      }
      v94 = v54;
    }
    v55 = (_QWORD *)*((_QWORD *)Object + 137);
    if ( v55 )
    {
      v56 = (void *)v55[72];
      v57 = (void *)v55[74];
      v58 = (void *)v55[73];
      v47 = (void *)v55[75];
    }
    else
    {
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
    }
    v64 = AuthzBasepEvaluateAceCondition(
            (__int64)Object,
            *((_QWORD *)Object + 97),
            v52,
            v56,
            v57,
            v58,
            v47,
            *(_DWORD **)(v102 + 24),
            *(_DWORD *)(v102 + 16),
            1,
            0,
            &v99);
    v65 = v99;
    LODWORD(v100) = v64;
    if ( v99 == 1 )
    {
      goto LABEL_128;
    }
    v47 = 0LL;
    if ( v64 < 0 )
    {
      goto LABEL_143;
    }
    if ( (*v98 & 0x10) != 0 )
    {
      break;
    }
LABEL_126:
    if ( !(_BYTE)v94 && v65 != 1 )
    {
      v48 = v106;
      goto LABEL_141;
    }
LABEL_128:
    LODWORD(v100) = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v102 + 32), v111);
    if ( (int)v100 < 0 )
    {
      goto LABEL_143;
    }
    if ( (*(_DWORD *)(v102 + 48) & 1) != 0 )
    {
      v72 = 0;
      v73 = v113;
      if ( (_DWORD)v114 )
      {
        v73 = v18;
      }
    }
    else
    {
      v73 = v18;
      v72 = v42;
    }
    v74 = SepAccessCheck(
            (__int64)SecurityDescriptor,
            0LL,
            *(_QWORD *)(a3 + 16),
            *(_QWORD *)a3,
            v73,
            0LL,
            0,
            v115,
            v72,
            a9,
            &v103,
            0LL,
            &v112,
            0,
            IsOwner,
            (__int64)v119,
            &P,
            &v86,
            0LL);
    v47 = 0LL;
    v93 = v74;
    if ( v87 )
    {
      v75 = v103 & v89;
    }
    else
    {
      v75 = v103;
    }
    v89 = v75;
    if ( !v75 )
    {
      v48 = -1073741790;
LABEL_147:
      v50 = v89;
      goto LABEL_148;
    }
    v48 = v112;
    v106 = v112;
    if ( v112 < 0 )
    {
      goto LABEL_147;
    }
    v87 = 1;
LABEL_141:
    v49 = (__int64)v105;
    v51 = v107 + 1;
    v107 = v51;
    if ( v51 >= HIDWORD(v105[2].Linkage.Blink) )
    {
      goto LABEL_147;
    }
  }
  v66 = (_QWORD *)*((_QWORD *)Object + 137);
  if ( v66 )
  {
    v67 = (void *)v66[72];
    v68 = (void *)v66[74];
    v69 = (void *)v66[73];
    v70 = (void *)v66[75];
  }
  else
  {
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
  }
  v71 = AuthzBasepEvaluateAceCondition(
          (__int64)Object,
          *((_QWORD *)Object + 97),
          P,
          v67,
          v68,
          v69,
          v70,
          *(_DWORD **)(v102 + 24),
          *(_DWORD *)(v102 + 16),
          1,
          1,
          &v99);
  v47 = 0LL;
  LODWORD(v100) = v71;
  if ( v71 >= 0 )
  {
    v65 = v99;
    goto LABEL_126;
  }
LABEL_143:
  if ( !a4 )
  {
    SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  }
  SepRmDereferenceCap((__int64)v105);
  v76 = (int)v100;
  v77 = (char *)P;
  *a10 = 0;
  *a11 = v76;
  SepFreeResourceInfo(v77);
  return 0;
}

/*
 * XREFs of SeAccessCheckByType
 * Callers:
 *     DifNtAccessCheckByTypeResultListWrapper
 *     DifNtAccessCheckByTypeWrapper
 *     DifNtAccessCheckWrapper
 *     NtAccessCheck
 *     NtAccessCheckByType
 *     NtAccessCheckByTypeResultList
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2849659192__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlpOwnerAcesPresent
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeFreeCapturedObjectTypeList
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepMergeObjectTypeListAccesses
 *     SepReferenceTokenByHandle
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SeAccessCheckByType(
        volatile void *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        char *a5,
        unsigned int a6,
        void *a7,
        PPRIVILEGE_SET a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        char a12)
{
  void *v13; // r9
  _DWORD *p_PrivilegeCount; // r11
  _DWORD *v15; // rcx
  _DWORD *v16; // r10
  int v17; // r14d
  PVOID v18; // rsi
  __int64 v19; // r13
  unsigned int v20; // r15d
  unsigned int ULongFromUser; // edx
  SIZE_T v23; // rbx
  int v24; // ebx
  __int16 v25; // cx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  void *v30; // rax
  unsigned int v31; // ecx
  int v32; // ebx
  int v33; // eax
  int v34; // r9d
  int v35; // r9d
  unsigned int i; // eax
  __int64 v37; // rbx
  int v38; // eax
  unsigned int j; // eax
  __int64 v40; // rbx
  int v41; // r8d
  int v42; // edx
  unsigned int v43; // eax
  int v44; // edx
  unsigned int v45; // eax
  __int64 v46; // r8
  __int64 v47; // r9
  _DWORD *v48; // rbx
  struct _KTHREAD *CurrentThread; // rax
  bool IsOwner; // dl
  __int64 v51; // rcx
  unsigned int k; // eax
  __int64 v53; // rbx
  unsigned int v54; // ebx
  __int16 v55; // cx
  __int64 v56; // rax
  ACL *v57; // rcx
  void *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v60; // rdx
  __int16 v61; // ax
  __int64 v62; // rdx
  __int64 v63; // rax
  unsigned int m; // ebx
  _DWORD *v65; // rcx
  int v66; // edx
  int v67; // edx
  unsigned int n; // ebx
  _DWORD *v69; // rcx
  int v70; // edx
  int v71; // edx
  unsigned int *Pool2; // rax
  unsigned int *v73; // rbx
  unsigned int *v74; // rax
  int *v75; // rax
  char *v76; // rax
  char *v77; // rcx
  int v78; // r11d
  unsigned int v79; // eax
  PVOID v80; // r8
  _QWORD *v81; // rax
  void *v82; // r10
  void *v83; // rdx
  void *v84; // rcx
  void *v85; // r9
  int v86; // eax
  _QWORD *v87; // rax
  void *v88; // r8
  void *v89; // rdx
  void *v90; // rcx
  void *v91; // r9
  unsigned int v92; // ecx
  unsigned int v93; // edx
  int *v94; // rbx
  int v95; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int *v97; // r9
  char v98; // al
  unsigned int v99; // edx
  unsigned int v100; // r8d
  unsigned int ii; // eax
  __int64 v102; // rbx
  unsigned int v103; // ebx
  _DWORD *v104; // r9
  _DWORD *v105; // rcx
  unsigned int jj; // eax
  __int64 v107; // rbx
  struct _KTHREAD *v108; // rax
  ULONGLONG v109; // r9
  int v110; // [rsp+20h] [rbp-268h]
  unsigned int v111; // [rsp+28h] [rbp-260h]
  KPROCESSOR_MODE PreviousMode; // [rsp+A0h] [rbp-1E8h]
  char v113; // [rsp+A1h] [rbp-1E7h]
  char v114; // [rsp+A2h] [rbp-1E6h]
  int v115; // [rsp+A4h] [rbp-1E4h]
  char v116; // [rsp+A8h] [rbp-1E0h]
  unsigned __int8 v117; // [rsp+A9h] [rbp-1DFh] BYREF
  char v118[2]; // [rsp+AAh] [rbp-1DEh] BYREF
  unsigned int v119; // [rsp+ACh] [rbp-1DCh]
  unsigned int v120; // [rsp+B0h] [rbp-1D8h] BYREF
  unsigned int v121; // [rsp+B8h] [rbp-1D0h] BYREF
  char v122; // [rsp+C0h] [rbp-1C8h] BYREF
  int v123; // [rsp+C4h] [rbp-1C4h]
  unsigned int v124; // [rsp+C8h] [rbp-1C0h]
  volatile void *v125; // [rsp+D0h] [rbp-1B8h]
  volatile void *v126; // [rsp+D8h] [rbp-1B0h]
  volatile void *Address; // [rsp+E0h] [rbp-1A8h]
  unsigned int v128; // [rsp+E8h] [rbp-1A0h]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp-198h]
  PVOID v130; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v131; // [rsp+100h] [rbp-188h] BYREF
  int v132; // [rsp+108h] [rbp-180h]
  unsigned int v133; // [rsp+10Ch] [rbp-17Ch]
  volatile void *Source; // [rsp+110h] [rbp-178h]
  PVOID P; // [rsp+118h] [rbp-170h] BYREF
  PVOID v136; // [rsp+120h] [rbp-168h]
  ACL *v137; // [rsp+128h] [rbp-160h] BYREF
  char *v138; // [rsp+130h] [rbp-158h]
  PVOID v139; // [rsp+138h] [rbp-150h]
  int v140; // [rsp+140h] [rbp-148h] BYREF
  int v141[2]; // [rsp+148h] [rbp-140h]
  PVOID v142; // [rsp+150h] [rbp-138h] BYREF
  int v143[2]; // [rsp+158h] [rbp-130h]
  int v144; // [rsp+160h] [rbp-128h] BYREF
  unsigned int v145; // [rsp+164h] [rbp-124h]
  int v146; // [rsp+168h] [rbp-120h] BYREF
  __int64 v147; // [rsp+170h] [rbp-118h] BYREF
  int v148; // [rsp+178h] [rbp-110h] BYREF
  int v149; // [rsp+17Ch] [rbp-10Ch]
  _DWORD *v150; // [rsp+180h] [rbp-108h]
  __int128 *v151; // [rsp+188h] [rbp-100h] BYREF
  __int64 v152; // [rsp+190h] [rbp-F8h] BYREF
  PVOID v153; // [rsp+198h] [rbp-F0h] BYREF
  int v154; // [rsp+1A0h] [rbp-E8h] BYREF
  int v155; // [rsp+1A4h] [rbp-E4h] BYREF
  int v156; // [rsp+1A8h] [rbp-E0h] BYREF
  __int64 v157; // [rsp+1B0h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1B8h] [rbp-D0h] BYREF
  __int128 v159; // [rsp+1D8h] [rbp-B0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+1F0h] [rbp-98h] BYREF
  __int64 v161; // [rsp+210h] [rbp-78h]
  _OWORD v162[2]; // [rsp+218h] [rbp-70h] BYREF
  __int128 Destination; // [rsp+238h] [rbp-50h] BYREF

  v13 = a3;
  *(_QWORD *)v141 = a3;
  NumberOfBytes = (SIZE_T)a2;
  v133 = a6;
  Source = a1;
  v136 = a2;
  *(_QWORD *)v143 = a3;
  v121 = a4;
  v138 = a5;
  v124 = a6;
  v139 = a7;
  p_PrivilegeCount = &a8->PrivilegeCount;
  v126 = a8;
  v150 = a9;
  v15 = a10;
  v125 = a10;
  v16 = a11;
  Address = a11;
  v146 = 0;
  v154 = 0;
  v156 = 0;
  v155 = 0;
  v17 = 0;
  v18 = 0LL;
  v130 = 0LL;
  v19 = 0LL;
  v131 = 0LL;
  v152 = 0LL;
  v20 = 0;
  v120 = 0;
  Destination = 0LL;
  v151 = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v159 = 0LL;
  v142 = 0LL;
  memset(v162, 0, 28);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v161 = 0LL;
  v147 = 0LL;
  v140 = 0;
  v153 = 0LL;
  v122 = 0;
  v117 = 0;
  v118[0] = 0;
  v157 = 0LL;
  v137 = 0LL;
  v145 = 0;
  v144 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(a9);
    v128 = ULongFromUser;
    v13 = *(void **)v141;
    v15 = v125;
    v16 = Address;
    p_PrivilegeCount = v126;
  }
  else
  {
    ULongFromUser = *a9;
    v128 = *a9;
  }
  v145 = ULongFromUser;
  v149 = -1;
  v148 = -1;
  LODWORD(v137) = -1;
  if ( !PreviousMode )
  {
    *v16 = 0;
    *v15 = a4;
    return 0LL;
  }
  if ( a12 )
  {
    if ( !a6 )
    {
      v17 = -1073741811;
      v123 = -1073741811;
      goto LABEL_16;
    }
    v23 = 4LL * a6;
    ProbeForWrite(v16, v23, 4u);
    ProbeForWrite(v125, v23, 4u);
    p_PrivilegeCount = v126;
  }
  if ( p_PrivilegeCount && v128 >= 0x14 )
  {
    RtlWriteULongToUser(p_PrivilegeCount, 0);
  }
  RtlCopyFromUser(&Destination, v139, 0x10uLL);
  v13 = *(void **)v141;
LABEL_16:
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  v136 = 0LL;
  v139 = 0LL;
  v114 = 0;
  v115 = -1073741790;
  if ( (a4 & 0xF0000000) != 0 )
  {
    v24 = -1073741594;
    goto LABEL_296;
  }
  v24 = SepReferenceTokenByHandle(v13, 8u, PreviousMode, (int)v13, &v130, &v122, &v157);
  if ( v24 < 0 )
  {
    v18 = 0LL;
    goto LABEL_296;
  }
  v18 = v130;
  if ( (unsigned __int64)(*(_QWORD *)v141 + 6LL) > 2 )
  {
    if ( *((_DWORD *)v130 + 48) != 2 )
    {
      v24 = -1073741732;
      goto LABEL_296;
    }
    if ( *((int *)v130 + 49) < 1 )
    {
      v24 = -1073741659;
      goto LABEL_296;
    }
  }
  v24 = SeCaptureObjectTypeList(v138, v124, PreviousMode, &v151);
  if ( v24 >= 0 )
  {
    v24 = SeCaptureSecurityDescriptor((unsigned __int16 *)Source, PreviousMode, 1, 0, (unsigned __int16 **)&v131);
    v19 = v131;
    if ( v24 >= 0 )
    {
      if ( v131 )
      {
        v25 = *(_WORD *)(v131 + 2);
        if ( v25 >= 0 )
        {
          v27 = *(_QWORD *)(v131 + 8);
        }
        else
        {
          v26 = *(unsigned int *)(v131 + 4);
          if ( !(_DWORD)v26 )
          {
            goto LABEL_295;
          }
          v27 = v131 + v26;
        }
        if ( v27 )
        {
          if ( v25 >= 0 )
          {
            v29 = *(_QWORD *)(v131 + 16);
          }
          else
          {
            v28 = *(unsigned int *)(v131 + 8);
            if ( !(_DWORD)v28 )
            {
              goto LABEL_295;
            }
            v29 = v131 + v28;
          }
          if ( v29 )
          {
            v30 = (void *)v157;
            if ( !v122 )
            {
              v30 = (void *)*((_QWORD *)v18 + 138);
            }
            v24 = SepTrustLevelCheck((__int64)&v148, v131, 0LL, (__int64)v18, v30, 1, &v148);
            if ( v24 < 0 )
            {
              goto LABEL_296;
            }
            v143[0] = a4 & 0xFDFFFFFF;
            v31 = v148 & a4 & 0xFDFFFFFF;
            v32 = (a4 & 0xFDFFFFFF) != v31 ? 0xC0000022 : 0;
            LODWORD(Source) = v32;
            v33 = v117;
            if ( v31 != (a4 & 0xFDFFFFFF) )
            {
              v33 = 1;
            }
            v117 = v33;
            if ( v31 == (a4 & 0xFDFFFFFF) )
            {
              v24 = SepFilterCheck(v19, &v142, (volatile signed __int32 *)v18, 1, (__int64)&v137);
              if ( v24 < 0 )
              {
                goto LABEL_296;
              }
              v149 = (int)v137;
              v32 = v143[0] != ((unsigned int)v137 & v143[0]) ? 0xC0000022 : 0;
              LODWORD(Source) = v32;
              v33 = (unsigned __int8)v118[0];
              if ( ((unsigned int)v137 & v143[0]) != v143[0] )
              {
                v33 = 1;
              }
              v118[0] = v33;
            }
            LOBYTE(v33) = 0;
            v132 = v33;
            LOBYTE(v138) = 0;
            if ( v32 < 0 )
            {
              goto LABEL_77;
            }
            v24 = SepMandatoryIntegrityCheck(&Destination, v19, 0, (__int64)v18, 1, (__int64)&v159);
            if ( v24 < 0 )
            {
              goto LABEL_296;
            }
            LOBYTE(v34) = 0;
            v132 = v34;
            v32 = SepMandatoryToDiscretionary(&v159, a4);
            LODWORD(Source) = v32;
            if ( (v32 < 0 || (a4 & 0x2000000) != 0) && (*((_DWORD *)v18 + 50) & 0x4000) != 0 )
            {
              v35 = (unsigned __int8)v35;
              if ( HIDWORD(v159) <= 0x2000 )
              {
                v35 = 1;
              }
              v132 = v35;
            }
            if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
              && ((int)SepMandatoryAccessCheck(v19, 0LL, (__int64)v18, 1, a4, &v144) < 0 || (v144 & a4 & 0xFDFFFFFF) != 0) )
            {
              if ( (unsigned int)Feature_2849659192__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( a12 )
                {
                  for ( i = 0; ; i = v119 + 1 )
                  {
                    v119 = i;
                    if ( i >= v124 )
                    {
                      break;
                    }
                    v37 = i;
                    RtlWriteULongToUser((_DWORD *)Address + i, -1073741376);
                    RtlWriteULongToUser((_DWORD *)v125 + v37, 0);
                  }
                }
                else
                {
                  RtlWriteULongToUser(Address, -1073741376);
                  RtlWriteULongToUser(v125, 0);
                }
                v24 = -1073741376;
              }
              else
              {
                *(_DWORD *)v125 = 0;
                v24 = -1073741376;
                *(_DWORD *)Address = -1073741376;
              }
              goto LABEL_296;
            }
            if ( v32 >= 0 || (LOBYTE(v33) = v132) != 0 )
            {
              v32 = SePrivilegePolicyCheck(&v121, &v120, 0LL, (__int64)v18, (__int64)&P, PreviousMode);
              LODWORD(Source) = v32;
              a4 = v121;
              v20 = v120;
              if ( !v121 )
              {
                v38 = (unsigned __int8)v138;
                if ( v120 )
                {
                  v38 = 1;
                }
                LODWORD(v138) = v38;
              }
              LOBYTE(v33) = v132;
            }
            if ( v32 < 0 )
            {
LABEL_77:
              if ( !(_BYTE)v33 )
              {
                if ( a12 )
                {
                  for ( j = 0; ; j = v119 + 1 )
                  {
                    v119 = j;
                    if ( j >= v124 )
                    {
                      break;
                    }
                    v40 = j;
                    RtlWriteULongToUser((_DWORD *)Address + j, (int)Source);
                    RtlWriteULongToUser((_DWORD *)v125 + v40, 0);
                  }
                  v32 = (int)Source;
                }
                else
                {
                  RtlWriteULongToUser(Address, v32);
                  RtlWriteULongToUser(v125, 0);
                }
                v115 = v32;
                v24 = 0;
                v123 = 0;
                goto LABEL_296;
              }
            }
            if ( P )
            {
              v41 = *(_DWORD *)P;
              v42 = 12 * *(_DWORD *)P;
              v43 = v42 + 8;
              if ( !*(_DWORD *)P )
              {
                v43 = 8;
              }
              if ( v43 > v128 )
              {
                v44 = v42 + 8;
                if ( !v41 )
                {
                  v44 = 8;
                }
                RtlWriteULongToUser(v150, v44);
                v24 = -1073741789;
                ExFreePoolWithTag(P, 0);
                goto LABEL_296;
              }
              v45 = v42 + 8;
              if ( !v41 )
              {
                v45 = 8;
              }
              RtlCopyToUser(v126, P, v45);
              ExFreePoolWithTag(P, 0);
            }
            else
            {
              if ( v128 < 0x14 )
              {
                RtlWriteULongToUser(v150, 20);
                v24 = -1073741789;
                v123 = -1073741789;
                goto LABEL_296;
              }
              v48 = v126;
              RtlWriteULongToUser(v126, 0);
              RtlWriteULongToUser(v48 + 1, 0);
            }
            if ( NumberOfBytes )
            {
              v24 = SeCaptureSid((_BYTE *)NumberOfBytes, PreviousMode, v46, v47, v110, 1, (PSID *)&v152);
              if ( v24 < 0 )
              {
                v152 = 0LL;
                goto LABEL_296;
              }
            }
            SeCaptureSubjectContext(&SubjectContext);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)v18 + 6), 1u);
            IsOwner = SepTokenIsOwner((__int64)v18, v19);
            v116 = IsOwner;
            if ( !SepAllowAccessUponLogoff && (*((_DWORD *)v18 + 50) & 0x20) == 0 )
            {
              v51 = *((_QWORD *)v18 + 27);
              if ( v51 )
              {
                if ( (*(_DWORD *)(v51 + 40) & 0x20) != 0 )
                {
                  if ( a12 )
                  {
                    for ( k = 0; ; k = v119 + 1 )
                    {
                      v119 = k;
                      if ( k >= v124 )
                      {
                        break;
                      }
                      v53 = k;
                      RtlWriteULongToUser((_DWORD *)Address + k, -1073741790);
                      RtlWriteULongToUser((_DWORD *)v125 + v53, 0);
                    }
                  }
                  else
                  {
                    RtlWriteULongToUser(Address, -1073741790);
                    RtlWriteULongToUser(v125, 0);
                  }
                  v115 = -1073741790;
                  v24 = 0;
                  v123 = 0;
LABEL_111:
                  ExReleaseResourceLite(*((PERESOURCE *)v18 + 6));
                  KeLeaveCriticalRegion();
                  SeReleaseSubjectContext(&SubjectContext);
                  goto LABEL_296;
                }
              }
            }
            v54 = 0;
            LODWORD(Source) = 0;
            v137 = 0LL;
            if ( SepRmEnforceCap )
            {
              v55 = *(_WORD *)(v19 + 2);
              if ( (v55 & 0x10) != 0 && KeGetCurrentIrql() < 2u )
              {
                if ( v55 >= 0 )
                {
                  v57 = *(ACL **)(v19 + 24);
                }
                else
                {
                  v56 = *(unsigned int *)(v19 + 12);
                  if ( !(_DWORD)v56 )
                  {
                    v137 = 0LL;
                    goto LABEL_126;
                  }
                  v57 = (ACL *)(v56 + v19);
                }
                v137 = v57;
                if ( v57 )
                {
                  ScopedPolicySid = (void *)SepGetScopedPolicySid(v57);
                  if ( ScopedPolicySid )
                  {
                    Cap = SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v147);
                    v60 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v147;
                    if ( Cap < 0 )
                    {
                      v60 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
                    }
                    v147 = (__int64)v60;
                    v114 = 1;
                  }
                  IsOwner = v116;
                }
              }
            }
LABEL_126:
            if ( (a4 & 0x2060000) == 0 || !IsOwner )
            {
              goto LABEL_139;
            }
            v61 = *(_WORD *)(v19 + 2);
            if ( (v61 & 4) == 0 )
            {
              goto LABEL_129;
            }
            if ( v61 >= 0 )
            {
              v62 = *(_QWORD *)(v19 + 32);
            }
            else
            {
              v63 = *(unsigned int *)(v19 + 16);
              if ( !(_DWORD)v63 )
              {
LABEL_129:
                v62 = 0LL;
                goto LABEL_134;
              }
              v62 = v63 + v19;
            }
LABEL_134:
            if ( !RtlpOwnerAcesPresent(0, v62) )
            {
              if ( (a4 & 0x2000000) != 0 )
              {
                v54 = 393216;
                v20 |= 0x60000u;
              }
              else
              {
                v54 = a4 & 0x60000;
                v20 |= a4 & 0x60000;
              }
              LODWORD(Source) = v54;
              v120 = v20;
              a4 &= 0xFFF9FFFF;
              v121 = a4;
            }
LABEL_139:
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !a4 && (!v114 || (_BYTE)v138) && ((*((_DWORD *)v18 + 50) & 0x6000) == 0x2000 || !v54) )
              {
                if ( a12 )
                {
                  for ( m = 0; ; ++m )
                  {
                    v119 = m;
                    if ( m >= v124 )
                    {
                      break;
                    }
                    if ( (unsigned int)Feature_2849659192__private_IsEnabledDeviceUsageNoInline() )
                    {
                      v65 = (char *)Address + 4 * m;
                      NumberOfBytes = (SIZE_T)v125 + 4 * m;
                      if ( v20 )
                      {
                        RtlWriteULongToUser(v65, 0);
                        v115 = 0;
                        v66 = v20;
                      }
                      else
                      {
                        RtlWriteULongToUser(v65, -1073741790);
                        v115 = -1073741790;
                        v66 = 0;
                      }
                      RtlWriteULongToUser((_DWORD *)NumberOfBytes, v66);
                    }
                    else if ( v20 )
                    {
                      *((_DWORD *)Address + m) = 0;
                      v115 = 0;
                      *((_DWORD *)v125 + m) = v20;
                    }
                    else
                    {
                      *((_DWORD *)Address + m) = -1073741790;
                      v115 = -1073741790;
                      *((_DWORD *)v125 + m) = 0;
                    }
                  }
                }
                else if ( (unsigned int)Feature_2849659192__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v20 )
                  {
                    RtlWriteULongToUser(Address, 0);
                    v115 = 0;
                    v67 = v20;
                  }
                  else
                  {
                    RtlWriteULongToUser(Address, -1073741790);
                    v115 = -1073741790;
                    v67 = 0;
                  }
                  RtlWriteULongToUser(v125, v67);
                }
                else if ( v20 )
                {
                  *(_DWORD *)Address = 0;
                  v115 = 0;
                  *(_DWORD *)v125 = v20;
                }
                else
                {
                  *(_DWORD *)Address = -1073741790;
                  v115 = -1073741790;
                  *(_DWORD *)v125 = 0;
                }
                v24 = 0;
                v123 = 0;
                goto LABEL_111;
              }
            }
            else if ( !a4 && (!v114 || (_BYTE)v138) && ((*((_DWORD *)v18 + 50) & 0x2000) != 0 || !v54) )
            {
              if ( a12 )
              {
                for ( n = 0; ; ++n )
                {
                  v119 = n;
                  if ( n >= v124 )
                  {
                    break;
                  }
                  v69 = (char *)Address + 4 * n;
                  NumberOfBytes = (SIZE_T)v125 + 4 * n;
                  if ( v20 )
                  {
                    RtlWriteULongToUser(v69, 0);
                    v115 = 0;
                    v70 = v20;
                  }
                  else
                  {
                    RtlWriteULongToUser(v69, -1073741790);
                    v115 = -1073741790;
                    v70 = 0;
                  }
                  RtlWriteULongToUser((_DWORD *)NumberOfBytes, v70);
                }
              }
              else
              {
                if ( v20 )
                {
                  RtlWriteULongToUser(Address, 0);
                  v115 = 0;
                  v71 = v20;
                }
                else
                {
                  RtlWriteULongToUser(Address, -1073741790);
                  v115 = -1073741790;
                  v71 = 0;
                }
                RtlWriteULongToUser(v125, v71);
              }
              v24 = 0;
              v123 = 0;
              goto LABEL_111;
            }
            NumberOfBytes = 8LL * v133;
            if ( a12 )
            {
              Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v133, 'aGeS');
              v73 = Pool2;
              v136 = Pool2;
              if ( !Pool2 )
              {
LABEL_185:
                ExReleaseResourceLite(*((PERESOURCE *)v18 + 6));
                KeLeaveCriticalRegion();
                SeReleaseSubjectContext(&SubjectContext);
                v24 = -1073741670;
                goto LABEL_296;
              }
              v74 = &Pool2[v133];
            }
            else
            {
              v73 = (unsigned int *)&v146;
              v136 = &v146;
              v74 = (unsigned int *)&v154;
              NumberOfBytes = 8LL * v133;
            }
            v126 = v74;
            P = 0LL;
            v113 = 0;
            LODWORD(v162[0]) = (_DWORD)Source;
            SepAccessCheck(
              v19,
              (unsigned __int8 *)v152,
              (__int64)SubjectContext.PrimaryToken,
              (__int64)v18,
              a4,
              v151,
              v124,
              &Destination,
              v20,
              PreviousMode,
              v73,
              0LL,
              (int *)v74,
              a12,
              v116,
              (__int64)v162,
              &v142,
              0LL,
              0LL);
            if ( !SepRmEnforceCap )
            {
              goto LABEL_253;
            }
            v75 = (int *)v126;
            if ( *(int *)v126 < 0 || !v114 )
            {
              goto LABEL_253;
            }
            if ( a12 )
            {
              v76 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'aGeS');
              v139 = v76;
              if ( !v76 )
              {
                goto LABEL_185;
              }
              v77 = &v76[4 * v133];
              v75 = (int *)v126;
            }
            else
            {
              v139 = &v156;
              v77 = (char *)&v155;
            }
            P = v77;
            v78 = *v75;
            LODWORD(v138) = *v75;
            v128 = *v73;
            if ( v124 )
            {
              v24 = SepCopyObjectTypeList((__int64)v151, v124, &v153);
              if ( v24 < 0 )
              {
                goto LABEL_296;
              }
              v73 = (unsigned int *)v136;
              v78 = (int)v138;
            }
            if ( !*(_DWORD *)(v147 + 60) )
            {
              goto LABEL_252;
            }
            v79 = 0;
            v143[0] = 0;
            LOBYTE(v73) = 0;
            LODWORD(Source) = (_DWORD)v73;
            v141[0] = a4 & 0x2000000;
            LODWORD(v150) = v20 | a4;
            while ( 1 )
            {
              NumberOfBytes = *(_QWORD *)(v147 + 8LL * v79 + 64);
              if ( !*(_QWORD *)(NumberOfBytes + 24) )
              {
                goto LABEL_235;
              }
              v80 = v142;
              if ( !v142 )
              {
                LODWORD(v73) = (unsigned __int8)v73;
                if ( (int)AuthzBasepInitializeResourceClaimsFromSacl(v137, &v142) < 0 )
                {
                  LODWORD(v73) = 1;
                }
                LODWORD(Source) = (_DWORD)v73;
                v80 = v142;
              }
              v81 = (_QWORD *)*((_QWORD *)v18 + 137);
              v82 = v81 ? (void *)v81[75] : 0LL;
              v83 = v81 ? (void *)v81[73] : 0LL;
              v84 = v81 ? (void *)v81[74] : 0LL;
              v85 = v81 ? (void *)v81[72] : 0LL;
              v86 = AuthzBasepEvaluateAceCondition(
                      (__int64)v18,
                      *((_QWORD *)v18 + 97),
                      v80,
                      v85,
                      v84,
                      v83,
                      v82,
                      *(_DWORD **)(NumberOfBytes + 24),
                      *(_DWORD *)(NumberOfBytes + 16),
                      1,
                      0,
                      &v140);
              v24 = v86;
              if ( v140 == 1 )
              {
                goto LABEL_235;
              }
              if ( v86 < 0 )
              {
                goto LABEL_111;
              }
              if ( (*((_DWORD *)v18 + 50) & 0x10) != 0 )
              {
                v87 = (_QWORD *)*((_QWORD *)v18 + 137);
                v88 = v87 ? (void *)v87[75] : 0LL;
                v89 = v87 ? (void *)v87[73] : 0LL;
                v90 = v87 ? (void *)v87[74] : 0LL;
                v91 = v87 ? (void *)v87[72] : 0LL;
                v24 = AuthzBasepEvaluateAceCondition(
                        (__int64)v18,
                        *((_QWORD *)v18 + 97),
                        v142,
                        v91,
                        v90,
                        v89,
                        v88,
                        *(_DWORD **)(NumberOfBytes + 24),
                        *(_DWORD *)(NumberOfBytes + 16),
                        1,
                        1,
                        &v140);
                if ( v24 < 0 )
                {
                  goto LABEL_111;
                }
              }
              LOBYTE(v73) = (_BYTE)Source;
              if ( (_BYTE)Source || v140 == 1 )
              {
LABEL_235:
                v24 = SepBuildCapeSecurityDescriptor(
                        SecurityDescriptor,
                        *(unsigned __int8 **)(NumberOfBytes + 32),
                        v137);
                if ( v24 < 0 )
                {
                  goto LABEL_111;
                }
                if ( (*(_DWORD *)(NumberOfBytes + 48) & 1) != 0 )
                {
                  v92 = (unsigned int)v150;
                  if ( v141[0] )
                  {
                    v92 = a4;
                  }
                  v93 = 0;
                }
                else
                {
                  v92 = a4;
                  v93 = v20;
                }
                v94 = (int *)v139;
                SepAccessCheck(
                  (__int64)SecurityDescriptor,
                  (unsigned __int8 *)v152,
                  (__int64)SubjectContext.PrimaryToken,
                  (__int64)v18,
                  v92,
                  (__int128 *)v153,
                  v124,
                  &Destination,
                  v93,
                  PreviousMode,
                  (unsigned int *)v139,
                  0LL,
                  (int *)P,
                  a12,
                  v116,
                  (__int64)v162,
                  &v142,
                  0LL,
                  0LL);
                v95 = *v94;
                if ( v113 )
                {
                  v95 = v128 & *v94;
                }
                v128 = v95;
                if ( v95 )
                {
                  v78 = *(_DWORD *)P;
                }
                else
                {
                  v78 = -1073741790;
                }
                LODWORD(v138) = v78;
                v113 = 1;
                if ( v153 )
                {
                  SepMergeObjectTypeListAccesses((__int64)v151, (__int64)v153, v124);
                }
                if ( v78 < 0 )
                {
LABEL_251:
                  v73 = (unsigned int *)v136;
LABEL_252:
                  *(_DWORD *)v126 = v78;
                  *v73 &= v128;
LABEL_253:
                  ExReleaseResourceLite(*((PERESOURCE *)v18 + 6));
                  KeLeaveCriticalRegion();
                  SeReleaseSubjectContext(&SubjectContext);
                  v141[0] = a4 & 0x2000000;
                  if ( (a4 & 0x2000000) != 0 )
                  {
                    if ( !(_BYTE)v132
                      || !BYTE6(v162[1]) && !BYTE5(v162[1]) && (*((_DWORD *)v18 + 50) & 0x3000000) != 0x3000000 )
                    {
                      SepConstrainByMandatory((__int64)&v159, a4, (int *)v73, v126, 0LL, a12 != 0 ? v133 : 0);
                    }
                    IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
                    v97 = (int *)v126;
                    if ( IsEnabledDeviceUsageNoInline )
                    {
                      v146 &= ~v144;
                    }
LABEL_279:
                    v98 = a12;
                    goto LABEL_280;
                  }
                  if ( !(_BYTE)v132 || BYTE6(v162[1]) || BYTE5(v162[1]) )
                  {
                    v97 = (int *)v126;
                    goto LABEL_279;
                  }
                  if ( (*((_DWORD *)v18 + 50) & 0x3000000) != 0x3000000 || HIDWORD(v162[0]) )
                  {
                    if ( a12 )
                    {
                      for ( ii = 0; ; ii = v119 + 1 )
                      {
                        v119 = ii;
                        if ( ii >= v124 )
                        {
                          break;
                        }
                        v102 = ii;
                        RtlWriteULongToUser((_DWORD *)Address + ii, -1073741790);
                        RtlWriteULongToUser((_DWORD *)v125 + v102, 0);
                      }
                    }
                    else
                    {
                      RtlWriteULongToUser(Address, -1073741790);
                      RtlWriteULongToUser(v125, 0);
                    }
                    v115 = -1073741790;
                    v24 = 0;
                    v123 = 0;
                  }
                  else
                  {
                    BYTE7(v162[1]) = 1;
                    v98 = a12;
                    v97 = (int *)v126;
                    if ( !a12 )
                    {
                      *(_DWORD *)v126 = 0;
                      *v73 = v20 | a4;
                      goto LABEL_279;
                    }
                    v99 = 0;
                    v100 = v124;
                    if ( v124 )
                    {
                      do
                      {
                        v97[v99] = 0;
                        v73[v99++] = v20 | a4;
                      }
                      while ( v99 < v100 );
                      goto LABEL_279;
                    }
LABEL_280:
                    if ( v141[0] )
                    {
                      v103 = v98 != 0 ? v133 : 0;
                      SepConstrainByConstraintMask(v148, a4, (int *)v136, v97, 0LL, v103, &v117);
                      v111 = v103;
                      v73 = (unsigned int *)v136;
                      SepConstrainByConstraintMask(v149, a4, (int *)v136, v104, 0LL, v111, v118);
                    }
                    RtlWriteULongToUser(Address, *v97);
                    RtlWriteULongToUser(v125, *v73);
                    v105 = v126;
                    v115 = *(_DWORD *)v126;
                    if ( SepRmEnforceCap && v113 && *(int *)v126 >= 0 )
                    {
                      RtlWriteULongToUser(Address, *(_DWORD *)P);
                      RtlWriteULongToUser(v125, *(_DWORD *)v139 & *v73);
                      v115 = *(_DWORD *)P;
                      v105 = v126;
                    }
                    if ( a12 )
                    {
                      for ( jj = 1; ; jj = v119 + 1 )
                      {
                        v119 = jj;
                        if ( jj >= v124 )
                        {
                          break;
                        }
                        v107 = jj;
                        NumberOfBytes = (SIZE_T)Address + 4 * jj;
                        RtlWriteULongToUser((_DWORD *)NumberOfBytes, v105[jj]);
                        v137 = (ACL *)((char *)v125 + 4 * v107);
                        RtlWriteULongToUser(v137, *((_DWORD *)v136 + v107));
                        v105 = v126;
                        if ( SepRmEnforceCap && v113 && *((int *)v126 + v107) >= 0 )
                        {
                          RtlWriteULongToUser((_DWORD *)NumberOfBytes, *((_DWORD *)P + v107));
                          RtlWriteULongToUser(v137, *((_DWORD *)v136 + v107) & *((_DWORD *)v139 + v107));
                          v105 = v126;
                        }
                      }
                    }
                    v24 = 0;
                    v123 = 0;
                  }
                  goto LABEL_296;
                }
                LOBYTE(v73) = (_BYTE)Source;
              }
              else
              {
                v78 = (int)v138;
              }
              v79 = v143[0] + 1;
              v143[0] = v79;
              if ( v79 >= *(_DWORD *)(v147 + 60) )
              {
                goto LABEL_251;
              }
            }
          }
        }
      }
LABEL_295:
      v24 = -1073741703;
    }
  }
LABEL_296:
  if ( v19 && v18 )
  {
    if ( v117 || v118[0] )
    {
      goto LABEL_305;
    }
    if ( HIDWORD(v162[0]) || (*((_DWORD *)v18 + 50) & 0x4000) == 0 )
    {
LABEL_308:
      if ( v24 >= 0
        && v115 < 0
        && !HIDWORD(v162[0])
        && (*((_DWORD *)v18 + 50) & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)v162, a4) )
      {
        SepLogLpacAccessFailure();
      }
      goto LABEL_314;
    }
    if ( v24 >= 0 )
    {
      if ( v115 < 0 || BYTE7(v162[1]) )
      {
LABEL_305:
        v108 = KeGetCurrentThread();
        --v108->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)v18 + 6), 1u);
        v109 = v157;
        if ( !v122 )
        {
          v109 = *((_QWORD *)v18 + 138);
        }
        SeLogAccessFailure((char *)v18, 0LL, 0LL, v109, v19, v20 | a4, v115 >= 0);
        ExReleaseResourceLite(*((PERESOURCE *)v18 + 6));
        KeLeaveCriticalRegion();
        goto LABEL_308;
      }
      goto LABEL_308;
    }
  }
LABEL_314:
  if ( a12 )
  {
    if ( v136 )
    {
      ExFreePoolWithTag(v136, 0);
    }
    if ( v139 )
    {
      ExFreePoolWithTag(v139, 0);
    }
  }
  if ( v18 )
  {
    ObfDereferenceObjectWithTag(v18, 'trhS');
  }
  if ( v151 )
  {
    SeFreeCapturedObjectTypeList(v151);
  }
  if ( v152 )
  {
    SeReleaseSid((void *)v152, PreviousMode, 1);
  }
  if ( v19 )
  {
    SeReleaseSecurityDescriptor((void *)v19, PreviousMode, 0);
  }
  if ( v114 )
  {
    SepRmDereferenceCap(v147);
  }
  if ( v153 )
  {
    ExFreePoolWithTag(v153, 0);
  }
  SepFreeResourceInfo((char *)v142);
  return (unsigned int)v24;
}

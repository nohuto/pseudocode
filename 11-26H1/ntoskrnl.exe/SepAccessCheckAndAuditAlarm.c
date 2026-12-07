/*
 * XREFs of SepAccessCheckAndAuditAlarm
 * Callers:
 *     NtAccessCheckAndAuditAlarm
 *     NtAccessCheckByTypeAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarmByHandle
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
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlOwnerAcesPresent
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SeFreeCapturedObjectTypeList
 *     SeIsPermissiveLearningModeEnabled
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepExamineGlobalSaclEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepFilterToDiscretionary
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepMergeObjectTypeListAccesses
 *     SepProbeAndCaptureString_U
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeTokenIsRestricted
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SepAccessCheckAndAuditAlarm(
        unsigned int *a1,
        __int64 a2,
        HANDLE *a3,
        int *a4,
        int *a5,
        unsigned __int16 *Source,
        void *a7,
        int a8,
        int a9,
        char a10,
        char *a11,
        int a12,
        __int128 *a13,
        volatile void *a14,
        volatile void *a15,
        char *a16,
        char a17)
{
  unsigned __int16 *v18; // rbx
  __int128 *v19; // r13
  unsigned int *v20; // r12
  signed int v21; // esi
  int ULongFromUser; // eax
  int v23; // eax
  _BYTE *PrimaryToken; // r13
  NTSTATUS v25; // eax
  void *v26; // rbx
  int *v27; // r15
  char v28; // r13
  PACCESS_TOKEN ClientToken; // rax
  int v30; // r15d
  __int16 v31; // cx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  char *v36; // rsi
  char UCharFromUser; // al
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  char v41; // al
  char v42; // al
  char v43; // bl
  int v44; // eax
  char v45; // r12
  unsigned int *Pool2; // rax
  int *v47; // r9
  unsigned int v48; // edx
  unsigned int i; // r8d
  int v50; // r15d
  char v51; // bl
  char v52; // r13
  PACCESS_TOKEN v53; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *TokenTrustLevel; // rax
  PERESOURCE *v56; // rbx
  char v57; // r11
  char v58; // si
  char v59; // r15
  int v60; // r13d
  char IsOwner; // al
  __int16 *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  ACL *v65; // rcx
  unsigned int *v66; // rax
  void *ScopedPolicySid; // rax
  bool v68; // sf
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v69; // rax
  int v70; // edx
  char v71; // al
  char v72; // cl
  unsigned int *v73; // rax
  int *v74; // r9
  unsigned int v75; // edx
  unsigned int j; // r8d
  __int64 v77; // rbx
  SIZE_T v78; // r15
  unsigned int *v79; // rax
  int *v80; // rax
  PACCESS_TOKEN v81; // r13
  int *v82; // rax
  __int64 v83; // r10
  __int64 v84; // rax
  int v85; // r8d
  int v86; // ecx
  unsigned int v87; // r9d
  int v88; // edx
  unsigned int *v89; // r15
  __int64 v90; // r13
  PVOID v91; // r8
  _QWORD *v92; // rax
  void *v93; // r10
  void *v94; // rdx
  void *v95; // rcx
  void *v96; // r9
  int v97; // eax
  _QWORD *v98; // rax
  void *v99; // r8
  void *v100; // rdx
  void *v101; // rcx
  void *v102; // r9
  unsigned int v103; // r15d
  unsigned int v104; // ebx
  unsigned int v105; // r13d
  PVOID v106; // rbx
  int v107; // eax
  int v108; // eax
  int v109; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int *k; // r9
  char v112; // dl
  int v113; // edx
  unsigned int v114; // ebx
  _DWORD *v115; // r9
  unsigned int v116; // edx
  unsigned int v117; // r8d
  int v118; // edx
  char v119; // al
  char v120; // cl
  unsigned int *v121; // rax
  int *v122; // r9
  unsigned int v123; // edx
  unsigned int m; // r8d
  __int64 v125; // rbx
  SIZE_T v126; // r15
  unsigned int *v127; // rax
  int *v128; // rax
  PACCESS_TOKEN v129; // r13
  int *v130; // rax
  __int64 v131; // r10
  __int64 v132; // rax
  int v133; // r8d
  int v134; // ecx
  unsigned int v135; // r9d
  int v136; // edx
  __int64 v137; // r13
  PVOID v138; // r8
  __int64 *v139; // r15
  _QWORD *v140; // rax
  void *v141; // r10
  void *v142; // rdx
  void *v143; // rcx
  void *v144; // r9
  int v145; // eax
  _QWORD *v146; // rax
  void *v147; // r8
  void *v148; // rdx
  void *v149; // rcx
  void *v150; // r9
  unsigned int v151; // r15d
  unsigned int v152; // ebx
  unsigned int v153; // r13d
  PVOID v154; // rbx
  int v155; // eax
  int v156; // eax
  int v157; // ebx
  unsigned int v158; // r13d
  char v159; // dl
  int v160; // edx
  unsigned int v161; // edx
  unsigned int v162; // r8d
  PACCESS_TOKEN v163; // r10
  __int16 v164; // ax
  __int64 v165; // rcx
  char *v166; // rdx
  __int64 v167; // rax
  char *v168; // rcx
  int *v169; // rbx
  PACCESS_TOKEN v170; // r8
  __int64 v171; // rax
  char *v172; // rdx
  int v173; // ebx
  unsigned int v174; // r15d
  int *v175; // r8
  char v176; // r10
  unsigned int v177; // ecx
  _DWORD *v178; // r8
  _DWORD *v179; // r9
  bool v180; // zf
  char v181; // si
  __int16 *v182; // rbx
  unsigned int v183; // edx
  _DWORD *v184; // r9
  _DWORD *v185; // r11
  _DWORD *v186; // rdx
  _DWORD *v187; // rcx
  int Object; // [rsp+20h] [rbp-2D8h]
  char HandleInformation; // [rsp+28h] [rbp-2D0h]
  int *v191; // [rsp+38h] [rbp-2C0h]
  unsigned int v192; // [rsp+40h] [rbp-2B8h]
  unsigned int v193; // [rsp+40h] [rbp-2B8h]
  unsigned int v194; // [rsp+78h] [rbp-280h]
  KPROCESSOR_MODE AccessMode; // [rsp+A0h] [rbp-258h]
  _BYTE v196[3]; // [rsp+A1h] [rbp-257h] BYREF
  char v197; // [rsp+A4h] [rbp-254h]
  unsigned int ClientToken_high; // [rsp+A8h] [rbp-250h]
  char v199; // [rsp+ACh] [rbp-24Ch]
  char v200; // [rsp+ADh] [rbp-24Bh]
  int v201; // [rsp+B0h] [rbp-248h]
  int v202; // [rsp+B8h] [rbp-240h]
  int v203; // [rsp+BCh] [rbp-23Ch] BYREF
  char v204; // [rsp+C0h] [rbp-238h] BYREF
  char v205[3]; // [rsp+C1h] [rbp-237h] BYREF
  unsigned int v206; // [rsp+C4h] [rbp-234h] BYREF
  PVOID v207; // [rsp+C8h] [rbp-230h]
  char v208; // [rsp+D0h] [rbp-228h] BYREF
  char v209; // [rsp+D1h] [rbp-227h] BYREF
  char v210[2]; // [rsp+D2h] [rbp-226h] BYREF
  char v211[4]; // [rsp+D4h] [rbp-224h] BYREF
  unsigned int *v212; // [rsp+D8h] [rbp-220h]
  unsigned int v213; // [rsp+E0h] [rbp-218h]
  PVOID v214; // [rsp+E8h] [rbp-210h]
  struct _SECURITY_SUBJECT_CONTEXT v215; // [rsp+F0h] [rbp-208h] BYREF
  int v216; // [rsp+110h] [rbp-1E8h]
  PVOID v217; // [rsp+118h] [rbp-1E0h] BYREF
  unsigned int *v218; // [rsp+120h] [rbp-1D8h]
  unsigned __int8 *v219; // [rsp+128h] [rbp-1D0h]
  unsigned int *v220; // [rsp+130h] [rbp-1C8h]
  __int64 v221; // [rsp+138h] [rbp-1C0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+140h] [rbp-1B8h] BYREF
  unsigned __int16 *v223; // [rsp+160h] [rbp-198h]
  int *v224; // [rsp+168h] [rbp-190h]
  HANDLE *v225; // [rsp+170h] [rbp-188h]
  unsigned __int16 *v226; // [rsp+178h] [rbp-180h]
  unsigned int *v227; // [rsp+180h] [rbp-178h]
  volatile void *Address; // [rsp+188h] [rbp-170h]
  volatile void *v229; // [rsp+190h] [rbp-168h]
  unsigned int v230; // [rsp+198h] [rbp-160h]
  int v231; // [rsp+19Ch] [rbp-15Ch]
  int v232; // [rsp+1A0h] [rbp-158h] BYREF
  __int64 v233; // [rsp+1A8h] [rbp-150h] BYREF
  void *v234; // [rsp+1B0h] [rbp-148h]
  PVOID v235; // [rsp+1B8h] [rbp-140h] BYREF
  unsigned int *v236; // [rsp+1C0h] [rbp-138h]
  int v237; // [rsp+1C8h] [rbp-130h] BYREF
  PVOID v238; // [rsp+1D0h] [rbp-128h] BYREF
  __int64 v239; // [rsp+1D8h] [rbp-120h] BYREF
  __int64 v240; // [rsp+1E0h] [rbp-118h] BYREF
  int v241; // [rsp+1E8h] [rbp-110h] BYREF
  PVOID P; // [rsp+1F0h] [rbp-108h] BYREF
  PVOID v243; // [rsp+1F8h] [rbp-100h] BYREF
  PVOID v244; // [rsp+200h] [rbp-F8h] BYREF
  PVOID v245; // [rsp+208h] [rbp-F0h] BYREF
  int v246[2]; // [rsp+210h] [rbp-E8h] BYREF
  int v247; // [rsp+218h] [rbp-E0h] BYREF
  char *v248; // [rsp+220h] [rbp-D8h]
  __int64 v249; // [rsp+228h] [rbp-D0h] BYREF
  PACCESS_TOKEN v250; // [rsp+230h] [rbp-C8h]
  __int128 v251; // [rsp+238h] [rbp-C0h] BYREF
  __int64 v252; // [rsp+248h] [rbp-B0h]
  char *v253; // [rsp+250h] [rbp-A8h]
  _OWORD SecurityDescriptor[2]; // [rsp+258h] [rbp-A0h] BYREF
  __int64 v255; // [rsp+278h] [rbp-80h]
  _DWORD v256[8]; // [rsp+280h] [rbp-78h] BYREF
  __int128 v257; // [rsp+2A0h] [rbp-58h] BYREF

  v220 = (unsigned int *)a4;
  v227 = a1;
  v213 = a12;
  v236 = a1;
  v249 = a2;
  v225 = a3;
  v224 = a4;
  v212 = (unsigned int *)a5;
  v18 = Source;
  v226 = Source;
  v223 = Source;
  v215.PrimaryToken = a7;
  v234 = a7;
  v253 = a11;
  v201 = a12;
  v19 = a13;
  v229 = a14;
  Address = a15;
  v248 = a16;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v206 = 0;
  v20 = 0LL;
  v197 = 0;
  v203 = -1073741823;
  v247 = 0;
  v207 = 0LL;
  v241 = 0;
  v243 = 0LL;
  v235 = 0LL;
  v244 = 0LL;
  v214 = 0LL;
  v239 = 0LL;
  v219 = 0LL;
  v240 = 0LL;
  v221 = 0LL;
  ClientToken_high = 0;
  HIDWORD(v215.ClientToken) = 0;
  v257 = 0LL;
  P = 0LL;
  *(_WORD *)v196 = 0;
  v209 = 0;
  v210[0] = 0;
  v211[0] = 1;
  v208 = 0;
  v238 = 0LL;
  v250 = 0LL;
  v251 = 0LL;
  v246[1] = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v255 = 0LL;
  v233 = 0LL;
  v200 = 0;
  *(_WORD *)((char *)&v215.ImpersonationLevel + 1) = 0;
  LOWORD(v215.ClientToken) = 999;
  memset(v256, 0, 28);
  v217 = 0LL;
  v215.ProcessAuditId = (PVOID)0x3E700000000LL;
  v204 = 0;
  v205[0] = 0;
  v245 = 0LL;
  v237 = 0;
  v232 = -1;
  v246[0] = -1;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  v210[1] = AccessMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( a9 )
  {
    if ( a9 != 1 )
    {
      v21 = -1073741811;
      goto LABEL_417;
    }
    v231 = 7;
  }
  else
  {
    v231 = 2;
  }
  v21 = 0;
  if ( !a3 )
  {
    if ( !SubjectContext.ClientToken )
    {
      v21 = -1073741732;
LABEL_417:
      v26 = 0LL;
      v27 = 0LL;
      goto LABEL_418;
    }
    if ( SubjectContext.ImpersonationLevel < SecurityIdentification )
    {
      v21 = -1073741659;
      goto LABEL_417;
    }
  }
  if ( a17 )
  {
    if ( !v201 || (unsigned int)v201 > 0x1000 )
    {
      v21 = -1073741811;
      v216 = -1073741811;
      goto LABEL_17;
    }
    ProbeForWrite(Address, 4LL * (unsigned int)v201, 4u);
    ProbeForWrite(v229, 4LL * (unsigned int)v201, 4u);
    v18 = v226;
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)Address);
    RtlWriteULongToUser(Address, ULongFromUser);
    v23 = RtlReadULongFromUser((unsigned int *)v229);
    RtlWriteULongToUser(v229, v23);
  }
  v252 = 1LL;
  ProbeForRead(v19, 1uLL, 4u);
  v257 = *v19;
LABEL_17:
  PrimaryToken = v215.PrimaryToken;
  if ( v21 < 0 )
  {
LABEL_31:
    v26 = v214;
LABEL_32:
    v27 = (int *)v207;
LABEL_418:
    v28 = AccessMode;
    goto LABEL_419;
  }
  if ( !a3 )
  {
LABEL_23:
    LOBYTE(v215.ImpersonationLevel) = 0;
    ClientToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      ClientToken = SubjectContext.ClientToken;
    }
    v215.PrimaryToken = ClientToken;
    if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, AccessMode) )
    {
      if ( (a10 & 1) == 0 )
      {
        v21 = -1073741727;
        goto LABEL_31;
      }
      LOBYTE(v215.ImpersonationLevel) = 1;
    }
    v30 = a8;
    v202 = a8;
    if ( (a8 & 0xF0000000) != 0 )
    {
      v21 = -1073741594;
      goto LABEL_31;
    }
    v21 = SeCaptureSecurityDescriptor(v18, AccessMode, 1, 0, (unsigned __int16 **)&v239);
    if ( v21 < 0 )
    {
      v26 = 0LL;
      goto LABEL_32;
    }
    v26 = (void *)v239;
    v214 = (PVOID)v239;
    if ( !v239 )
    {
LABEL_36:
      v21 = -1073741703;
      goto LABEL_32;
    }
    v226 = (unsigned __int16 *)(v239 + 2);
    v31 = *(_WORD *)(v239 + 2);
    if ( v31 >= 0 )
    {
      v33 = *(_QWORD *)(v239 + 8);
    }
    else
    {
      v32 = *(unsigned int *)(v239 + 4);
      if ( !(_DWORD)v32 )
      {
        goto LABEL_36;
      }
      v33 = v239 + v32;
    }
    if ( !v33 )
    {
      goto LABEL_36;
    }
    if ( v31 >= 0 )
    {
      v35 = *(_QWORD *)(v239 + 16);
    }
    else
    {
      v34 = *(unsigned int *)(v239 + 8);
      if ( !(_DWORD)v34 )
      {
        goto LABEL_36;
      }
      v35 = v239 + v34;
    }
    if ( !v35 )
    {
      goto LABEL_36;
    }
    v36 = v248;
    UCharFromUser = RtlReadUCharFromUser((__int64)v248);
    RtlWriteUCharToUser(v36, UCharFromUser);
    v21 = SepProbeAndCaptureString_U(v227, (__int64)&v243);
    v216 = v21;
    if ( v21 >= 0 )
    {
      v21 = SepProbeAndCaptureString_U(v220, (__int64)&v235);
      v216 = v21;
      if ( v21 >= 0 )
      {
        v21 = SepProbeAndCaptureString_U(v212, (__int64)&v244);
        v216 = v21;
      }
    }
    if ( v21 < 0 )
    {
      goto LABEL_32;
    }
    if ( PrimaryToken )
    {
      v21 = SeCaptureSid(PrimaryToken, AccessMode, v38, v39, Object, 1, (PSID *)&v240);
      if ( v21 < 0 )
      {
        v219 = 0LL;
        goto LABEL_32;
      }
      v219 = (unsigned __int8 *)v240;
    }
    v21 = SeCaptureObjectTypeList(v253, v201, AccessMode, &v221);
    if ( v21 < 0 )
    {
      goto LABEL_31;
    }
    v21 = SepTrustLevelCheck(v40, (__int64)v26, &SubjectContext, 0LL, 0LL, 1, &v232);
    if ( v21 < 0 )
    {
      goto LABEL_31;
    }
    v21 = SepFilterToDiscretionary(&v232, v30);
    v41 = v204;
    if ( v21 < 0 )
    {
      v41 = 1;
    }
    v204 = v41;
    if ( v21 >= 0 )
    {
      v21 = SepFilterCheck((__int64)v26, &v217, (volatile signed __int32 *)v215.PrimaryToken, 1, (__int64)v246);
      if ( v21 < 0 )
      {
        goto LABEL_31;
      }
      v21 = SepFilterToDiscretionary(v246, v30);
      v42 = v205[0];
      if ( v21 < 0 )
      {
        v42 = 1;
      }
      v205[0] = v42;
    }
    LOBYTE(v223) = 0;
    v43 = 0;
    if ( v21 < 0 )
    {
      v45 = (char)v223;
    }
    else
    {
      v21 = SepMandatoryIntegrityCheck(&v257, (__int64)v214, 0, (__int64)v215.PrimaryToken, 1, (__int64)&v251);
      if ( v21 < 0 )
      {
        goto LABEL_31;
      }
      v21 = SepMandatoryToDiscretionary(&v251, v30);
      if ( (v21 < 0 || (v30 & 0x2000000) != 0) && (*((_DWORD *)v215.PrimaryToken + 50) & 0x4000) != 0 )
      {
        v44 = (unsigned __int8)v223;
        if ( HIDWORD(v251) <= 0x2000 )
        {
          v44 = 1;
        }
        LODWORD(v223) = v44;
      }
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && ((int)SepMandatoryAccessCheck((__int64)v214, &SubjectContext, 0LL, 1, v30, &v237) < 0
         || (v30 & v237 & 0xFDFFFFFF) != 0) )
      {
        if ( (unsigned int)Feature_2849659192__private_IsEnabledDeviceUsageNoInline() )
        {
          RtlWriteULongToUser(Address, -1073741376);
          RtlWriteULongToUser(v229, 0);
          v21 = -1073741376;
        }
        else
        {
          *(_DWORD *)v229 = 0;
          v21 = -1073741376;
          *(_DWORD *)Address = -1073741376;
        }
        goto LABEL_31;
      }
      v45 = (char)v223;
      if ( v21 >= 0 || (_BYTE)v223 )
      {
        v28 = AccessMode;
        v21 = SePrivilegePolicyCheck(
                &a8,
                (_DWORD *)&v215.ClientToken + 1,
                (__int64 *)&SubjectContext,
                0LL,
                (__int64)&P,
                AccessMode);
        v30 = a8;
        v202 = a8;
        if ( a8 )
        {
          ClientToken_high = HIDWORD(v215.ClientToken);
LABEL_87:
          v220 = 0LL;
          v199 = 0;
          SeLockSubjectContext(&SubjectContext);
          if ( v21 < 0 && !v45 )
          {
            v196[0] = 0;
            *(_WORD *)&v196[1] = 1;
            v203 = v21;
            if ( a17 )
            {
              Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v201, 'aGeS');
              v20 = Pool2;
              v218 = Pool2;
              if ( !Pool2 )
              {
                SeUnlockSubjectContext(&SubjectContext);
                v21 = -1073741670;
                v26 = v214;
                v27 = (int *)v207;
                goto LABEL_419;
              }
              v197 = 1;
              v47 = (int *)&Pool2[v201];
              v212 = (unsigned int *)v47;
              v48 = 0;
              for ( i = v201; v48 < i; ++v48 )
              {
                Pool2[v48] = v206;
                v47[v48] = v203;
              }
            }
            else
            {
              v20 = &v206;
              v218 = &v206;
              v197 = 0;
              v212 = (unsigned int *)&v203;
            }
            v50 = a8;
            goto LABEL_95;
          }
          HIDWORD(v215.ClientToken) = 0;
          v227 = 0LL;
          v60 = 0;
          IsOwner = SepTokenIsOwner((__int64)v215.PrimaryToken, (__int64)v214);
          v196[2] = IsOwner;
          v62 = (__int16 *)v226;
          if ( !SepRmEnforceCap || (*v226 & 0x10) == 0 )
          {
LABEL_126:
            if ( (v30 & 0x2060000) == 0 || !IsOwner )
            {
              goto LABEL_146;
            }
            if ( (*v62 & 4) == 0 )
            {
              goto LABEL_131;
            }
            if ( *v62 >= 0 )
            {
              v65 = (ACL *)*((_QWORD *)v214 + 4);
            }
            else
            {
              v64 = *((unsigned int *)v214 + 4);
              if ( !(_DWORD)v64 )
              {
LABEL_131:
                v65 = 0LL;
                goto LABEL_141;
              }
              v65 = (ACL *)((char *)v214 + v64);
            }
LABEL_141:
            if ( !RtlOwnerAcesPresent(v65) )
            {
              v60 = 393216;
              if ( (v30 & 0x2000000) != 0 )
              {
                ClientToken_high |= 0x60000u;
              }
              else
              {
                v60 = v30 & 0x60000;
                ClientToken_high |= v30 & 0x60000;
              }
              v30 &= 0xFFF9FFFF;
              v202 = v30;
            }
LABEL_146:
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !v30 && (!v200 || v43) && ((*((_DWORD *)v215.PrimaryToken + 50) & 0x6000) == 0x2000 || !v60) )
              {
                v51 = ClientToken_high;
                v206 = ClientToken_high;
                if ( ClientToken_high )
                {
                  v70 = 0;
                  v71 = 0;
                  v72 = 1;
                }
                else
                {
                  v70 = -1073741790;
                  v71 = 1;
                  v72 = 0;
                }
                v196[0] = v72;
                v196[1] = v71;
                v203 = v70;
                if ( a17 )
                {
                  v73 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v201, 'aGeS');
                  v20 = v73;
                  v218 = v73;
                  if ( !v73 )
                  {
LABEL_157:
                    v21 = -1073741670;
                    SeUnlockSubjectContext(&SubjectContext);
                    goto LABEL_31;
                  }
                  v197 = 1;
                  v74 = (int *)&v73[v201];
                  v212 = (unsigned int *)v74;
                  v75 = 0;
                  for ( j = v201; v75 < j; ++v75 )
                  {
                    v73[v75] = v206;
                    v74[v75] = v203;
                  }
                  goto LABEL_160;
                }
                goto LABEL_262;
              }
              v77 = v213;
              v78 = 8LL * v213;
              if ( a17 )
              {
                v79 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v213, 'aGeS');
                v20 = v79;
                v218 = v79;
                if ( !v79 )
                {
                  goto LABEL_157;
                }
                v197 = 1;
                v80 = (int *)&v79[v213];
              }
              else
              {
                v20 = &v206;
                v218 = &v206;
                v80 = &v203;
              }
              v212 = (unsigned int *)v80;
              v256[0] = v60;
              v81 = v215.PrimaryToken;
              SepAccessCheck(
                (__int64)v214,
                v219,
                (__int64)SubjectContext.PrimaryToken,
                (__int64)v215.PrimaryToken,
                v202,
                (__int128 *)v221,
                v201,
                &v257,
                ClientToken_high,
                AccessMode,
                v20,
                0LL,
                v80,
                a17,
                v196[2],
                (__int64)v256,
                &v217,
                v196,
                &v196[1]);
              if ( SepRmEnforceCap && (*v212 & 0x80000000) == 0 && v200 )
              {
                if ( a17 )
                {
                  v82 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v78, 'aGeS');
                  v27 = v82;
                  v207 = v82;
                  if ( !v82 )
                  {
LABEL_170:
                    SeUnlockSubjectContext(&SubjectContext);
                    SeReleaseSubjectContext(&SubjectContext);
                    v21 = -1073741670;
                    v26 = v214;
                    goto LABEL_418;
                  }
                  v220 = (unsigned int *)&v82[v77];
                }
                else
                {
                  v207 = &v247;
                  v220 = (unsigned int *)&v241;
                }
                if ( v201 )
                {
                  v21 = SepCopyObjectTypeList(v221, v201, &v245);
                  if ( v21 < 0 )
                  {
                    goto LABEL_31;
                  }
                }
                v83 = v233;
                if ( *(_DWORD *)(v233 + 60) )
                {
                  v84 = 0LL;
                  LODWORD(v234) = 0;
                  LOBYTE(v77) = 0;
                  LODWORD(v236) = v77;
                  v85 = v202;
                  v86 = v202 & 0x2000000;
                  LODWORD(v224) = v202 & 0x2000000;
                  v87 = ClientToken_high;
                  v88 = v202 | ClientToken_high;
                  LODWORD(v225) = v202 | ClientToken_high;
                  v89 = v227;
                  while ( 1 )
                  {
                    v90 = *(_QWORD *)(v83 + 8 * v84 + 64);
                    if ( !*(_QWORD *)(v90 + 24) )
                    {
                      goto LABEL_213;
                    }
                    v91 = v217;
                    if ( !v217 )
                    {
                      LODWORD(v77) = (unsigned __int8)v77;
                      if ( (int)AuthzBasepInitializeResourceClaimsFromSacl((__int64)v89, &v217) < 0 )
                      {
                        LODWORD(v77) = 1;
                      }
                      LODWORD(v236) = v77;
                      v91 = v217;
                    }
                    v92 = (_QWORD *)*((_QWORD *)v215.PrimaryToken + 137);
                    v93 = v92 ? (void *)v92[75] : 0LL;
                    v94 = v92 ? (void *)v92[73] : 0LL;
                    v95 = v92 ? (void *)v92[74] : 0LL;
                    v96 = v92 ? (void *)v92[72] : 0LL;
                    v97 = AuthzBasepEvaluateAceCondition(
                            (__int64)v215.PrimaryToken,
                            *((_QWORD *)v215.PrimaryToken + 97),
                            v91,
                            v96,
                            v95,
                            v94,
                            v93,
                            *(_DWORD **)(v90 + 24),
                            *(_DWORD *)(v90 + 16),
                            1,
                            0,
                            &v215.ProcessAuditId);
                    v21 = v97;
                    if ( LODWORD(v215.ProcessAuditId) == 1 )
                    {
                      break;
                    }
                    if ( v97 < 0 )
                    {
                      goto LABEL_31;
                    }
                    if ( SeTokenIsRestricted(v215.PrimaryToken) )
                    {
                      v98 = (_QWORD *)*((_QWORD *)v215.PrimaryToken + 137);
                      v99 = v98 ? (void *)v98[75] : 0LL;
                      v100 = v98 ? (void *)v98[73] : 0LL;
                      v101 = v98 ? (void *)v98[74] : 0LL;
                      v102 = v98 ? (void *)v98[72] : 0LL;
                      v21 = AuthzBasepEvaluateAceCondition(
                              (__int64)v215.PrimaryToken,
                              *((_QWORD *)v215.PrimaryToken + 97),
                              v217,
                              v102,
                              v101,
                              v100,
                              v99,
                              *(_DWORD **)(v90 + 24),
                              *(_DWORD *)(v90 + 16),
                              1,
                              1,
                              &v215.ProcessAuditId);
                      if ( v21 < 0 )
                      {
                        goto LABEL_31;
                      }
                    }
                    if ( (_BYTE)v77 || LODWORD(v215.ProcessAuditId) == 1 )
                    {
                      break;
                    }
LABEL_224:
                    v84 = (unsigned int)((_DWORD)v234 + 1);
                    LODWORD(v234) = v84;
                    v83 = v233;
                    v86 = (int)v224;
                    v88 = (int)v225;
                    v85 = v202;
                    v87 = ClientToken_high;
                    if ( (unsigned int)v84 >= *(_DWORD *)(v233 + 60) )
                    {
                      v81 = v215.PrimaryToken;
                      goto LABEL_226;
                    }
                  }
                  v86 = (int)v224;
                  v88 = (int)v225;
                  v85 = v202;
                  v87 = ClientToken_high;
LABEL_213:
                  if ( (*(_DWORD *)(v90 + 48) & 1) != 0 )
                  {
                    v103 = v88;
                    if ( v86 )
                    {
                      v103 = v85;
                    }
                    v104 = 0;
                  }
                  else
                  {
                    v103 = v85;
                    v104 = v87;
                  }
                  v21 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v90 + 32), (ACL *)v227);
                  if ( v21 < 0 )
                  {
                    goto LABEL_31;
                  }
                  v192 = v104;
                  v105 = v201;
                  v106 = v245;
                  SepAccessCheck(
                    (__int64)SecurityDescriptor,
                    v219,
                    (__int64)SubjectContext.PrimaryToken,
                    (__int64)SubjectContext.ClientToken,
                    v103,
                    (__int128 *)v245,
                    v201,
                    &v257,
                    v192,
                    AccessMode,
                    (unsigned int *)v207,
                    0LL,
                    (int *)v220,
                    a17,
                    v196[2],
                    (__int64)v256,
                    &v217,
                    v211,
                    &v208);
                  v107 = *(_DWORD *)v207;
                  if ( v199 )
                  {
                    v107 = HIDWORD(v215.ClientToken) & *(_DWORD *)v207;
                  }
                  HIDWORD(v215.ClientToken) = v107;
                  if ( v106 )
                  {
                    SepMergeObjectTypeListAccesses(v221, (__int64)v106, v105);
                  }
                  v199 = 1;
                  LOBYTE(v77) = (_BYTE)v236;
                  v89 = v227;
                  goto LABEL_224;
                }
LABEL_226:
                v196[0] = v211[0];
                v196[1] = v208;
                v108 = HIDWORD(v215.ClientToken);
                *(_DWORD *)v207 &= HIDWORD(v215.ClientToken);
                if ( !v108 )
                {
                  *v220 = -1073741790;
                  *(_WORD *)v196 = 256;
                }
              }
              v50 = v202;
              v109 = v202 & 0x2000000;
              if ( (v202 & 0x2000000) != 0 )
              {
                if ( !(_BYTE)v223
                  || !*(_WORD *)((char *)&v256[5] + 1) && !SeIsPermissiveLearningModeEnabled((__int64)v81) )
                {
                  SepConstrainByMandatory((__int64)&v251, v50, (int *)v20, v212, 0LL, a17 != 0 ? v213 : 0);
                }
                IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
                k = (int *)v212;
                v112 = a17;
                if ( IsEnabledDeviceUsageNoInline )
                {
                  v206 &= ~v237;
                }
                goto LABEL_242;
              }
              if ( (_BYTE)v223 && !*(_WORD *)((char *)&v256[5] + 1) )
              {
                if ( !SeIsPermissiveLearningModeEnabled((__int64)v81) || v256[3] )
                {
                  *(_WORD *)v196 = 256;
                  v206 = 0;
                  v203 = v113;
                  v112 = a17;
                  if ( a17 )
                  {
                    v116 = 0;
                    v117 = v201;
                    for ( k = (int *)v212; v116 < v117; ++v116 )
                    {
                      v20[v116] = v206;
                      k[v116] = v203;
                    }
                    v112 = a17;
                    goto LABEL_242;
                  }
                  goto LABEL_241;
                }
                HIBYTE(v256[5]) = 1;
                *(_WORD *)v196 = 1;
                v206 = v50;
                v203 = 0;
              }
              v112 = a17;
LABEL_241:
              k = (int *)v212;
LABEL_242:
              if ( !v109 )
              {
                goto LABEL_95;
              }
              v114 = v112 != 0 ? v213 : 0;
LABEL_244:
              SepConstrainByConstraintMask(v232, v50, (int *)v20, k, 0LL, v114, &v204);
              SepConstrainByConstraintMask(v246[0], v50, (int *)v20, v115, 0LL, v114, v205);
              goto LABEL_95;
            }
            if ( !v30 && (!v200 || v43) && ((*((_DWORD *)v215.PrimaryToken + 50) & 0x2000) != 0 || !v60) )
            {
              v51 = ClientToken_high;
              v206 = ClientToken_high;
              if ( ClientToken_high )
              {
                v118 = 0;
                v119 = 0;
                v120 = 1;
              }
              else
              {
                v118 = -1073741790;
                v119 = 1;
                v120 = 0;
              }
              v196[0] = v120;
              v196[1] = v119;
              v203 = v118;
              if ( a17 )
              {
                v121 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v201, 'aGeS');
                v20 = v121;
                v218 = v121;
                if ( !v121 )
                {
                  goto LABEL_157;
                }
                v197 = 1;
                v122 = (int *)&v121[v201];
                v212 = (unsigned int *)v122;
                v123 = 0;
                for ( m = v201; v123 < m; ++v123 )
                {
                  v121[v123] = v206;
                  v122[v123] = v203;
                }
LABEL_160:
                v50 = v202;
LABEL_95:
                v51 = ClientToken_high;
                goto LABEL_96;
              }
LABEL_262:
              v20 = &v206;
              v218 = &v206;
              v197 = 0;
              v212 = (unsigned int *)&v203;
              v50 = v202;
LABEL_96:
              v52 = 0;
              v53 = v215.PrimaryToken;
              if ( v215.PrimaryToken )
              {
                if ( v204 || v205[0] )
                {
                  goto LABEL_104;
                }
                if ( v256[3] || (*((_DWORD *)v215.PrimaryToken + 50) & 0x4000) == 0 )
                {
LABEL_105:
                  if ( v21 >= 0
                    && v203 < 0
                    && !v256[3]
                    && (*((_DWORD *)v53 + 50) & 0x4000) != 0
                    && SepLpacCausedAccessFailure((__int64)v256, v50) )
                  {
                    SepLogLpacAccessFailure();
                  }
                  goto LABEL_111;
                }
                if ( v21 >= 0 )
                {
                  if ( v203 < 0 || HIBYTE(v256[5]) )
                  {
LABEL_104:
                    CurrentThread = KeGetCurrentThread();
                    --CurrentThread->KernelApcDisable;
                    ExAcquireResourceSharedLite(*((PERESOURCE *)v53 + 6), 1u);
                    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)&SubjectContext);
                    HandleInformation = v50 | v51;
                    v56 = (PERESOURCE *)v215.PrimaryToken;
                    SeLogAccessFailure(
                      (char *)v215.PrimaryToken,
                      0LL,
                      0LL,
                      (ULONGLONG)TokenTrustLevel,
                      (__int64)v214,
                      HandleInformation,
                      v57);
                    ExReleaseResourceLite(v56[6]);
                    KeLeaveCriticalRegion();
                    v53 = v56;
                    goto LABEL_105;
                  }
                  goto LABEL_105;
                }
              }
LABEL_111:
              if ( LOBYTE(v215.ImpersonationLevel) )
              {
                goto LABEL_383;
              }
              v58 = 0;
              v59 = 0;
              if ( v231 == 2 )
              {
                if ( v196[0] )
                {
                  v58 = SepAdtAuditObjectAccessWithContext(
                          0LL,
                          (unsigned __int16 *)v235,
                          v196[0],
                          0,
                          &SubjectContext,
                          0,
                          &v215);
                  HIDWORD(v215.ProcessAuditId) = LOWORD(v215.ClientToken);
                }
                if ( v196[1] )
                {
                  v59 = SepAdtAuditObjectAccessWithContext(
                          0LL,
                          (unsigned __int16 *)v235,
                          0,
                          v196[1],
                          &SubjectContext,
                          0,
                          &v215);
                  HIDWORD(v215.ProcessAuditId) = LOWORD(v215.ClientToken);
                }
              }
              else
              {
                if ( v196[0] )
                {
                  WORD2(v215.ProcessAuditId) = 152;
                  v58 = SepAdtAuditThisEventWithContext(0x98u, v196[0], 0, &SubjectContext);
                }
                if ( v196[1] )
                {
                  WORD2(v215.ProcessAuditId) = 152;
                  v59 = SepAdtAuditThisEventWithContext(0x98u, 0, v196[1], &SubjectContext);
                }
              }
              if ( !v58 && !v59 )
              {
                v173 = v201;
                goto LABEL_378;
              }
              v163 = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
              {
                v163 = SubjectContext.ClientToken;
              }
              v164 = *v226;
              if ( (*v226 & 0x10) == 0 )
              {
                goto LABEL_359;
              }
              if ( v164 >= 0 )
              {
                v166 = (char *)*((_QWORD *)v214 + 3);
                goto LABEL_362;
              }
              v165 = *((unsigned int *)v214 + 3);
              if ( (_DWORD)v165 )
              {
                v166 = (char *)v214 + v165;
              }
              else
              {
LABEL_359:
                v166 = 0LL;
              }
LABEL_362:
              if ( (*v226 & 0x10) == 0 )
              {
                goto LABEL_365;
              }
              if ( v164 >= 0 )
              {
                v168 = (char *)*((_QWORD *)v214 + 3);
                goto LABEL_368;
              }
              v167 = *((unsigned int *)v214 + 3);
              if ( (_DWORD)v167 )
              {
                v168 = (char *)v214 + v167;
              }
              else
              {
LABEL_365:
                v168 = 0LL;
              }
LABEL_368:
              ClientToken_high |= v202;
              v169 = (int *)v212;
              SepExamineSaclEx(
                (__int64)v168,
                (__int64)v166,
                (__int64)v163,
                ClientToken_high,
                v221,
                v201,
                a17,
                (int *)v212,
                v20,
                v219,
                v196[2],
                &v209,
                v210);
              v170 = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
              {
                v170 = SubjectContext.ClientToken;
              }
              if ( (*v226 & 0x10) == 0 )
              {
                goto LABEL_373;
              }
              if ( (*v226 & 0x8000u) == 0 )
              {
                v172 = (char *)*((_QWORD *)v214 + 3);
                goto LABEL_376;
              }
              v171 = *((unsigned int *)v214 + 3);
              if ( (_DWORD)v171 )
              {
                v172 = (char *)v214 + v171;
              }
              else
              {
LABEL_373:
                v172 = 0LL;
              }
LABEL_376:
              v191 = v169;
              v173 = v201;
              SepExamineGlobalSaclEx(
                (PCWCH *)v235,
                (__int64)v172,
                (__int64)v170,
                ClientToken_high,
                v221,
                v201,
                a17,
                v191,
                v20,
                v219,
                v196[2],
                (__int64)&v209,
                v210);
LABEL_378:
              if ( !v209 && !v210[0] )
              {
                if ( P && v196[0] )
                {
                  SepAdtPrivilegeObjectAuditAlarm(
                    (const int *)v243,
                    (unsigned __int16 *)v235,
                    (unsigned __int16 *)v244,
                    (unsigned __int64)&v249,
                    (__int64)SubjectContext.ClientToken,
                    (__int64)SubjectContext.PrimaryToken,
                    (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                    v202,
                    (unsigned int *)P,
                    v196[0]);
                  v52 = 0;
                }
                goto LABEL_383;
              }
              if ( v196[0] )
              {
                v52 = 1;
              }
              if ( v209 )
              {
                v180 = v58 == 0;
                v181 = a17;
                if ( !v180 )
                {
                  v194 = v173;
                  v182 = (__int16 *)v214;
                  SepAdtOpenObjectAuditAlarm(
                    WORD2(v215.ProcessAuditId),
                    (const int *)v243,
                    (unsigned __int64 *)((unsigned __int64)&v249 & -(__int64)(v196[0] != 0)),
                    (unsigned __int16 *)v235,
                    (unsigned __int16 *)v244,
                    (__int16 *)v214,
                    SubjectContext.ClientToken,
                    (_QWORD *)SubjectContext.PrimaryToken,
                    *v20,
                    *v20,
                    (int *)P,
                    1u,
                    (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                    v231,
                    v221,
                    v194,
                    (unsigned __int64)v20 & -(__int64)(a17 != 0),
                    0LL,
                    0LL);
                  goto LABEL_400;
                }
              }
              else
              {
                v181 = a17;
              }
              v182 = (__int16 *)v214;
LABEL_400:
              if ( v210[0] )
              {
                v180 = v59 == 0;
                v174 = v201;
                if ( !v180 )
                {
                  SepAdtOpenObjectAuditAlarm(
                    WORD2(v215.ProcessAuditId),
                    (const int *)v243,
                    (unsigned __int64 *)((unsigned __int64)&v249 & -(__int64)(v196[0] != 0)),
                    (unsigned __int16 *)v235,
                    (unsigned __int16 *)v244,
                    v182,
                    SubjectContext.ClientToken,
                    (_QWORD *)SubjectContext.PrimaryToken,
                    v202,
                    v202,
                    (int *)P,
                    0,
                    (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                    v231,
                    v221,
                    v201,
                    (unsigned __int64)v20 & -(__int64)(v181 != 0),
                    0LL,
                    0LL);
                }
LABEL_384:
                SeUnlockSubjectContext(&SubjectContext);
                if ( a17 )
                {
                  v230 = 0;
                  v175 = (int *)v212;
                  v176 = v199;
                  if ( v212 )
                  {
                    v183 = 0;
                    v184 = v229;
                    v185 = Address;
                    while ( 1 )
                    {
                      v230 = v183;
                      if ( v183 >= v174 )
                      {
                        break;
                      }
                      v185[v183] = v175[v183];
                      v184[v183] = v20[v183];
                      if ( SepRmEnforceCap && v176 && v175[v183] >= 0 )
                      {
                        v185[v183] = v220[v183];
                        v184[v183] &= *((_DWORD *)v207 + v183);
                      }
                      ++v183;
                    }
                  }
                  else
                  {
                    v177 = 0;
                    v178 = v229;
                    v179 = Address;
                    while ( 1 )
                    {
                      v230 = v177;
                      if ( v177 >= v174 )
                      {
                        break;
                      }
                      v179[v177] = v203;
                      v178[v177] = v206;
                      if ( SepRmEnforceCap && v176 && v203 >= 0 )
                      {
                        v179[v177] = v203;
                        v178[v177] &= v206;
                      }
                      ++v177;
                    }
                  }
                }
                else
                {
                  v186 = Address;
                  *(_DWORD *)Address = v203;
                  v187 = v229;
                  *(_DWORD *)v229 = v206;
                  if ( SepRmEnforceCap && v199 )
                  {
                    v27 = (int *)v207;
                    if ( v203 >= 0 )
                    {
                      *v186 = *v220;
                      *v187 &= *v27;
                    }
                    goto LABEL_415;
                  }
                }
                v27 = (int *)v207;
LABEL_415:
                *v248 = v52;
                v21 = 0;
                v216 = 0;
                v26 = v214;
                v28 = AccessMode;
                goto LABEL_419;
              }
LABEL_383:
              v174 = v201;
              goto LABEL_384;
            }
            v125 = v213;
            v126 = 8LL * v213;
            if ( a17 )
            {
              v127 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v213, 'aGeS');
              v20 = v127;
              v218 = v127;
              if ( !v127 )
              {
                goto LABEL_157;
              }
              v197 = 1;
              v128 = (int *)&v127[v213];
            }
            else
            {
              v20 = &v206;
              v218 = &v206;
              v128 = &v203;
            }
            v212 = (unsigned int *)v128;
            v256[0] = v60;
            v129 = v215.PrimaryToken;
            SepAccessCheck(
              (__int64)v214,
              v219,
              (__int64)SubjectContext.PrimaryToken,
              (__int64)v215.PrimaryToken,
              v202,
              (__int128 *)v221,
              v201,
              &v257,
              ClientToken_high,
              AccessMode,
              v20,
              0LL,
              v128,
              a17,
              v196[2],
              (__int64)v256,
              &v217,
              v196,
              &v196[1]);
            if ( SepRmEnforceCap && (*v212 & 0x80000000) == 0 && v200 )
            {
              if ( a17 )
              {
                v130 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v126, 'aGeS');
                v27 = v130;
                v207 = v130;
                if ( !v130 )
                {
                  goto LABEL_170;
                }
                v220 = (unsigned int *)&v130[v125];
              }
              else
              {
                v27 = &v247;
                v207 = &v247;
                v220 = (unsigned int *)&v241;
              }
              if ( v201 )
              {
                v21 = SepCopyObjectTypeList(v221, v201, &v245);
                if ( v21 < 0 )
                {
                  goto LABEL_31;
                }
              }
              v131 = v233;
              if ( *(_DWORD *)(v233 + 60) )
              {
                v132 = 0LL;
                LODWORD(v236) = 0;
                LOBYTE(v125) = 0;
                LODWORD(v234) = v125;
                v133 = v202;
                v134 = v202 & 0x2000000;
                LODWORD(v225) = v202 & 0x2000000;
                v135 = ClientToken_high;
                v136 = v202 | ClientToken_high;
                LODWORD(v224) = v202 | ClientToken_high;
                while ( 1 )
                {
                  v137 = *(_QWORD *)(v131 + 8 * v132 + 64);
                  if ( !*(_QWORD *)(v137 + 24) )
                  {
                    goto LABEL_314;
                  }
                  v138 = v217;
                  if ( !v217 )
                  {
                    LODWORD(v125) = (unsigned __int8)v125;
                    if ( (int)AuthzBasepInitializeResourceClaimsFromSacl((__int64)v227, &v217) < 0 )
                    {
                      LODWORD(v125) = 1;
                    }
                    LODWORD(v234) = v125;
                    v138 = v217;
                  }
                  v139 = (__int64 *)v215.PrimaryToken;
                  v140 = (_QWORD *)*((_QWORD *)v215.PrimaryToken + 137);
                  v141 = v140 ? (void *)v140[75] : 0LL;
                  v142 = v140 ? (void *)v140[73] : 0LL;
                  v143 = v140 ? (void *)v140[74] : 0LL;
                  v144 = v140 ? (void *)v140[72] : 0LL;
                  v145 = AuthzBasepEvaluateAceCondition(
                           (__int64)v215.PrimaryToken,
                           *((_QWORD *)v215.PrimaryToken + 97),
                           v138,
                           v144,
                           v143,
                           v142,
                           v141,
                           *(_DWORD **)(v137 + 24),
                           *(_DWORD *)(v137 + 16),
                           1,
                           0,
                           &v215.ProcessAuditId);
                  v21 = v145;
                  if ( LODWORD(v215.ProcessAuditId) == 1 )
                  {
                    break;
                  }
                  if ( v145 < 0 )
                  {
                    goto LABEL_31;
                  }
                  if ( SeTokenIsRestricted(v139) )
                  {
                    v146 = (_QWORD *)v139[137];
                    v147 = v146 ? (void *)v146[75] : 0LL;
                    v148 = v146 ? (void *)v146[73] : 0LL;
                    v149 = v146 ? (void *)v146[74] : 0LL;
                    v150 = v146 ? (void *)v146[72] : 0LL;
                    v21 = AuthzBasepEvaluateAceCondition(
                            (__int64)v139,
                            v139[97],
                            v217,
                            v150,
                            v149,
                            v148,
                            v147,
                            *(_DWORD **)(v137 + 24),
                            *(_DWORD *)(v137 + 16),
                            1,
                            1,
                            &v215.ProcessAuditId);
                    if ( v21 < 0 )
                    {
                      goto LABEL_31;
                    }
                  }
                  if ( (_BYTE)v125 || LODWORD(v215.ProcessAuditId) == 1 )
                  {
                    break;
                  }
                  v27 = (int *)v207;
LABEL_326:
                  v132 = (unsigned int)((_DWORD)v236 + 1);
                  LODWORD(v236) = v132;
                  v131 = v233;
                  v134 = (int)v225;
                  v136 = (int)v224;
                  v133 = v202;
                  v135 = ClientToken_high;
                  if ( (unsigned int)v132 >= *(_DWORD *)(v233 + 60) )
                  {
                    v129 = v215.PrimaryToken;
                    goto LABEL_328;
                  }
                }
                v134 = (int)v225;
                v136 = (int)v224;
                v133 = v202;
                v135 = ClientToken_high;
LABEL_314:
                if ( (*(_DWORD *)(v137 + 48) & 1) != 0 )
                {
                  v151 = v136;
                  if ( v134 )
                  {
                    v151 = v133;
                  }
                  v152 = 0;
                }
                else
                {
                  v151 = v133;
                  v152 = v135;
                }
                v21 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v137 + 32), (ACL *)v227);
                if ( v21 < 0 )
                {
                  goto LABEL_31;
                }
                v193 = v152;
                v153 = v201;
                v154 = v245;
                SepAccessCheck(
                  (__int64)SecurityDescriptor,
                  v219,
                  (__int64)SubjectContext.PrimaryToken,
                  (__int64)SubjectContext.ClientToken,
                  v151,
                  (__int128 *)v245,
                  v201,
                  &v257,
                  v193,
                  AccessMode,
                  (unsigned int *)v207,
                  0LL,
                  (int *)v220,
                  a17,
                  v196[2],
                  (__int64)v256,
                  &v217,
                  v211,
                  &v208);
                v27 = (int *)v207;
                v155 = *(_DWORD *)v207;
                if ( v199 )
                {
                  v155 = HIDWORD(v215.ClientToken) & *(_DWORD *)v207;
                }
                HIDWORD(v215.ClientToken) = v155;
                if ( v154 )
                {
                  SepMergeObjectTypeListAccesses(v221, (__int64)v154, v153);
                }
                v199 = 1;
                LOBYTE(v125) = (_BYTE)v234;
                goto LABEL_326;
              }
LABEL_328:
              v196[0] = v211[0];
              v196[1] = v208;
              v156 = HIDWORD(v215.ClientToken);
              *v27 &= HIDWORD(v215.ClientToken);
              if ( !v156 )
              {
                *v220 = -1073741790;
                *(_WORD *)v196 = 256;
              }
            }
            v50 = v202;
            v157 = v202 & 0x2000000;
            if ( (v202 & 0x2000000) != 0 )
            {
              if ( !(_BYTE)v223
                || !*(_WORD *)((char *)&v256[5] + 1) && !SeIsPermissiveLearningModeEnabled((__int64)v129) )
              {
                v158 = v213;
                SepConstrainByMandatory((__int64)&v251, v50, (int *)v20, v212, 0LL, a17 != 0 ? v213 : 0);
                v159 = a17;
LABEL_342:
                if ( !v157 )
                {
                  goto LABEL_95;
                }
                v114 = v159 != 0 ? v158 : 0;
                goto LABEL_244;
              }
            }
            else if ( (_BYTE)v223 && !*(_WORD *)((char *)&v256[5] + 1) )
            {
              if ( !SeIsPermissiveLearningModeEnabled((__int64)v129) || v256[3] )
              {
                *(_WORD *)v196 = 256;
                v206 = 0;
                v203 = v160;
                v159 = a17;
                if ( a17 )
                {
                  v161 = 0;
                  v162 = v201;
                  for ( k = (int *)v212; v161 < v162; ++v161 )
                  {
                    v20[v161] = v206;
                    k[v161] = v203;
                  }
                  v159 = a17;
                  v158 = v162;
                  goto LABEL_342;
                }
                goto LABEL_341;
              }
              HIBYTE(v256[5]) = 1;
              *(_WORD *)v196 = 1;
              v206 = v50;
              v203 = 0;
            }
            v159 = a17;
LABEL_341:
            v158 = v213;
            k = (int *)v212;
            goto LABEL_342;
          }
          if ( KeGetCurrentIrql() >= 2u )
          {
LABEL_125:
            v62 = (__int16 *)v226;
            goto LABEL_126;
          }
          if ( (*v226 & 0x8000u) == 0 )
          {
            v66 = (unsigned int *)*((_QWORD *)v214 + 3);
          }
          else
          {
            v63 = *((unsigned int *)v214 + 3);
            if ( !(_DWORD)v63 )
            {
              v227 = 0LL;
LABEL_124:
              IsOwner = v196[2];
              goto LABEL_125;
            }
            v66 = (unsigned int *)((char *)v214 + v63);
          }
          v227 = v66;
          if ( v66 )
          {
            ScopedPolicySid = (void *)SepGetScopedPolicySid((__int64)v66);
            if ( ScopedPolicySid )
            {
              v68 = (int)SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v233) < 0;
              v69 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v233;
              if ( v68 )
              {
                v69 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
              }
              v233 = (__int64)v69;
              v21 = 0;
              v200 = 1;
            }
          }
          goto LABEL_124;
        }
        ClientToken_high = HIDWORD(v215.ClientToken);
        if ( HIDWORD(v215.ClientToken) )
        {
          v43 = 1;
        }
      }
    }
    v28 = AccessMode;
    goto LABEL_87;
  }
  v238 = 0LL;
  v25 = ObReferenceObjectByHandle(*a3, 8u, (POBJECT_TYPE)SeTokenObjectType, AccessMode, &v238, 0LL);
  v21 = v25;
  if ( v25 >= 0 )
  {
    v250 = SubjectContext.ClientToken;
    SubjectContext.ClientToken = v238;
    BYTE2(v215.ImpersonationLevel) = 1;
    goto LABEL_23;
  }
  v238 = 0LL;
  v26 = v214;
  v27 = (int *)v207;
  v28 = AccessMode;
  if ( v25 != STATUS_INVALID_HANDLE )
  {
    BYTE1(v215.ImpersonationLevel) = 1;
  }
LABEL_419:
  if ( BYTE2(v215.ImpersonationLevel) )
  {
    ObfDereferenceObject(v238);
    SubjectContext.ClientToken = v250;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  SeReleaseSecurityDescriptor(v26, v28, 0);
  if ( v243 )
  {
    ExFreePoolWithTag(v243, 0);
  }
  if ( v235 )
  {
    ExFreePoolWithTag(v235, 0);
  }
  if ( v244 )
  {
    ExFreePoolWithTag(v244, 0);
  }
  if ( v219 )
  {
    SeReleaseSid(v219, v28, 1);
  }
  if ( v221 )
  {
    SeFreeCapturedObjectTypeList((void *)v221);
  }
  if ( v197 )
  {
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
    }
  }
  if ( v200 )
  {
    SepRmDereferenceCap(v233);
  }
  if ( v245 )
  {
    ExFreePoolWithTag(v245, 0);
  }
  SepFreeResourceInfo((char *)v217);
  if ( v21 == -1073741670 || BYTE1(v215.ImpersonationLevel) )
  {
    SepAuditFailed(v21);
  }
  return (unsigned int)v21;
}

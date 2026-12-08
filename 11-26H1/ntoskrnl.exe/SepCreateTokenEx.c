/*
 * XREFs of SepCreateTokenEx
 * Callers:
 *     NtCreateTokenEx
 *     SepCreateToken
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     MmDeterminePoolType
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     PerfLogExecutiveResourceInitialize
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlEqualSid
 *     RtlIdentifierAuthoritySid
 *     RtlLengthRequiredSid
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlSidHashInitialize
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     RtlWalkFrameChain
 *     SeCaptureObjectAttributeSecurityDescriptorPresent
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepAddTokenLogonSession
 *     SepFinalizeTokenAcls
 *     SepReferenceLogonSession
 *     SepSetTokenClaims
 *     SepSetTokenTrust
 *     SepSetTokenUserAndGroups
 *     SepUserClaimsContainAgentId
 */

__int64 __fastcall SepCreateTokenEx(
        HANDLE *a1,
        char a2,
        int a3,
        volatile void *a4,
        int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _SID_AND_ATTRIBUTES *a9,
        ULONG Count,
        _SID_AND_ATTRIBUTES *a11,
        unsigned int a12,
        unsigned int a13,
        __int64 a14,
        PSID a15,
        void *a16,
        void *a17,
        _OWORD *a18,
        __int64 a19,
        __int64 a20,
        unsigned int a21,
        _QWORD *a22,
        _DWORD *a23,
        char a24)
{
  ULONG v26; // r15d
  __int64 result; // rax
  PSID Sid; // r14
  ULONG v29; // ebx
  ULONG v30; // esi
  __int64 v31; // rax
  PSID_AND_ATTRIBUTES v32; // r14
  PSID v33; // rdi
  bool v34; // si
  int v35; // r11d
  bool v36; // di
  BOOLEAN v37; // al
  ULONG Attributes; // eax
  int v39; // r9d
  ULONG v40; // r14d
  ULONG v41; // edx
  unsigned __int8 *v42; // rbx
  PSID_IDENTIFIER_AUTHORITY v43; // rax
  char v44; // dl
  __int64 v45; // r8
  int v46; // r9d
  int v47; // r10d
  int v48; // r8d
  __int64 v49; // rcx
  BOOLEAN v50; // al
  __int64 v51; // rbx
  __int64 v52; // r10
  __int64 v53; // r11
  unsigned int v54; // edx
  __int64 v55; // rdi
  int v56; // ecx
  unsigned __int64 v57; // r8
  char *Pool2; // rax
  void *v59; // rsi
  PVOID v60; // r13
  void *v61; // rcx
  _ERESOURCE *v62; // rbx
  int v63; // edi
  ULONG v64; // edi
  unsigned __int8 *v65; // rax
  ULONG v66; // eax
  unsigned int v67; // r12d
  int v68; // r14d
  int v69; // edi
  ULONG_PTR v70; // rax
  KSPIN_LOCK *v71; // rdi
  unsigned __int16 v72; // r14
  unsigned __int16 *v73; // rax
  __int64 v74; // r15
  int RecordedStackTraceIndex; // eax
  _QWORD *v76; // rdi
  _QWORD *v77; // rax
  signed __int64 v78; // rax
  ULONG v79; // r14d
  __int64 v80; // rax
  _DWORD *v81; // rcx
  int v82; // esi
  __int64 v83; // rdx
  _KPROCESS *Process; // rcx
  ULONG v85; // eax
  _SID_AND_ATTRIBUTES *v86; // rdx
  int inserted; // ebx
  char *v88; // rax
  char *v89; // rbx
  unsigned __int8 *v90; // r14
  ULONG v91; // esi
  unsigned __int16 *v92; // rdx
  char *v93; // rcx
  __int64 v94; // rsi
  void *v95; // rcx
  __int64 v96; // rcx
  int v97; // edx
  char v98; // [rsp+50h] [rbp-B0h]
  char v99; // [rsp+51h] [rbp-AFh] BYREF
  char v100; // [rsp+52h] [rbp-AEh]
  char v101; // [rsp+53h] [rbp-ADh]
  int v102; // [rsp+54h] [rbp-ACh]
  ULONG SidAreaSize; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v105; // [rsp+68h] [rbp-98h]
  ULONG v106; // [rsp+6Ch] [rbp-94h]
  int v107; // [rsp+70h] [rbp-90h]
  PSID SidArea; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v109; // [rsp+80h] [rbp-80h]
  PSID_AND_ATTRIBUTES Src; // [rsp+88h] [rbp-78h]
  PSID Sid1; // [rsp+90h] [rbp-70h]
  __int64 v112; // [rsp+98h] [rbp-68h]
  int v113; // [rsp+A0h] [rbp-60h]
  signed __int64 v114; // [rsp+A8h] [rbp-58h]
  PHANDLE Handle; // [rsp+B0h] [rbp-50h]
  __int64 v116; // [rsp+B8h] [rbp-48h]
  __int64 v117; // [rsp+C0h] [rbp-40h]
  __int64 v118; // [rsp+C8h] [rbp-38h]
  __int64 v119; // [rsp+D0h] [rbp-30h]
  PSID_AND_ATTRIBUTES v120; // [rsp+D8h] [rbp-28h]
  void *v121; // [rsp+E0h] [rbp-20h]
  volatile void *v122; // [rsp+E8h] [rbp-18h]
  _QWORD *v123; // [rsp+F0h] [rbp-10h]
  __int64 v124; // [rsp+F8h] [rbp-8h]
  __int64 v125; // [rsp+100h] [rbp+0h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v127[28]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 retaddr; // [rsp+2D8h] [rbp+1D8h]

  v26 = Count;
  v119 = a7;
  v112 = a14;
  Sid1 = a16;
  v121 = a17;
  v125 = a19;
  v124 = a20;
  v113 = a3;
  v101 = a2;
  Handle = a1;
  v123 = a22;
  v122 = a4;
  Src = a9;
  v105 = Count;
  v120 = a11;
  Object = 0LL;
  SidArea = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v127, 0, sizeof(v127));
  v114 = 0LL;
  v99 = 0;
  result = SeCaptureObjectAttributeSecurityDescriptorPresent((POBJECT_ATTRIBUTES)a4, a2, &v99);
  if ( (int)result < 0 )
  {
    return result;
  }
  v102 = 0;
  Sid = a9->Sid;
  v29 = 0;
  if ( Count )
  {
    do
    {
      v30 = v29;
      if ( v29 < v26 )
      {
        do
        {
          if ( !RtlEqualSid(Sid, a11[v30].Sid) || (a11[v30].Attributes & 0x20) != 0 )
          {
            ++v30;
          }
          else
          {
            a11[v30] = a11[--v26];
          }
        }
        while ( v30 < v26 );
        v105 = v26;
      }
      v31 = v29++;
      Sid = a11[v31].Sid;
    }
    while ( v29 < v26 );
  }
  v32 = Src;
  v33 = Src->Sid;
  v34 = RtlEqualSid(Sid1, Src->Sid) != 0;
  if ( a15 )
  {
    v37 = RtlEqualSid(a15, v33);
    LOBYTE(v35) = 1;
    v36 = v37 != 0;
  }
  else
  {
    LOBYTE(v35) = 1;
    v36 = 1;
  }
  Attributes = v32->Attributes;
  if ( (Attributes & 0x10) != 0 )
  {
    if ( (Attributes & 6) != 0 )
    {
      return 3221225485LL;
    }
    v39 = 2048;
    v102 = 2048;
  }
  else
  {
    v39 = v102;
  }
  v40 = 0;
  v107 = -1;
  v98 = 0;
  v100 = 0;
  v106 = 0;
  if ( v26 )
  {
    while ( 1 )
    {
      v41 = a11[v40].Attributes;
      if ( ((unsigned __int8)v41 & (unsigned __int8)v35) != 0 )
      {
        v41 |= 6u;
        a11[v40].Attributes = v41;
      }
      if ( (v41 & 0x10) != 0 )
      {
        if ( (v41 & 6) != 0 )
        {
          return 3221225485LL;
        }
        v102 = v39 | 0x800;
      }
      v42 = (unsigned __int8 *)a11[v40].Sid;
      RtlIdentifierAuthoritySid(v42);
      v43 = RtlIdentifierAuthoritySid(SeUntrustedMandatorySid);
      if ( *(_DWORD *)v43->Value == *(_DWORD *)v45 && *(_WORD *)&v43->Value[4] == *(_WORD *)(v45 + 4) )
      {
        v48 = v42[1];
        v49 = (unsigned int)(v48 - 1);
        if ( (_BYTE)v48 && *(_DWORD *)&v42[4 * v49 + 8] > 0x4000u )
        {
          return 3221226566LL;
        }
        if ( (v44 & 0x40) != 0 )
        {
          if ( v47 != -1 )
          {
            return 3221225485LL;
          }
          v107 = v40 + 1;
          if ( !(_BYTE)v48 )
          {
            goto LABEL_35;
          }
          if ( *(_DWORD *)&v42[4 * v49 + 8] >= 0x3000u )
          {
            v98 = v35;
            v102 = v46 | 0x2000;
            goto LABEL_37;
          }
          if ( *(_DWORD *)&v42[4 * (unsigned int)v49 + 8] >= 0x2000u )
          {
            v102 = v46 | 0x2000;
          }
          else
          {
LABEL_35:
            v100 = v35;
          }
          v98 = 0;
        }
      }
LABEL_37:
      if ( !v34 )
      {
        v50 = RtlEqualSid(Sid1, v42);
        v35 = 1;
        v34 = v50 != 0;
      }
      if ( !v36 )
      {
        if ( RtlEqualSid(a15, v42) )
        {
          if ( (a11[v40].Attributes & 8) == 0 )
          {
            return 3221225562LL;
          }
          v35 = 1;
          v106 = v40 + 1;
          v36 = 1;
        }
        else
        {
          v35 = 1;
        }
      }
      v26 = v105;
      v40 += v35;
      if ( v40 >= v105 )
      {
        break;
      }
      v39 = v102;
    }
  }
  if ( !v34 )
  {
    return 3221225563LL;
  }
  if ( !v36 )
  {
    return 3221225562LL;
  }
  v51 = 0LL;
  v117 = 0LL;
  v52 = 0LL;
  v116 = 0LL;
  v53 = 0LL;
  v118 = 0LL;
  v54 = 0;
  if ( a13 )
  {
    v55 = v112;
    do
    {
      v56 = *(_DWORD *)(v55 + 12LL * v54 + 8);
      if ( (v56 & 0x7FFFFFF8) != 0 )
      {
        return 3221225485LL;
      }
      *(_DWORD *)(v55 + 12LL * v54 + 8) &= 3u;
      v57 = *(unsigned int *)(v55 + 12LL * v54);
      if ( (unsigned int)v57 > 0x24 )
      {
        return 3221225568LL;
      }
      if ( _bittest64(&v52, v57) )
      {
        return 3221225894LL;
      }
      v52 |= 1LL << v57;
      v116 = v52;
      if ( (v56 & 2) != 0 )
      {
        _bittestandset64(&v51, (unsigned int)v57);
        v117 = v51;
      }
      if ( (v56 & 1) != 0 )
      {
        _bittestandset64(&v53, (unsigned int)v57);
        v118 = v53;
      }
    }
    while ( ++v54 < a13 );
  }
  if ( a23 && (*a23 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v59 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  *((_QWORD *)Pool2 + 2) = Pool2 + 8;
  v60 = 0LL;
  *((_QWORD *)Pool2 + 1) = Pool2 + 8;
  *((_QWORD *)Pool2 + 5) = Pool2 + 32;
  *((_QWORD *)Pool2 + 4) = Pool2 + 32;
  *((_DWORD *)Pool2 + 6) = 0;
  if ( SeTokenLeakTracking )
  {
    v60 = ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v60 )
    {
      v61 = v59;
      goto LABEL_73;
    }
  }
  v114 = _InterlockedIncrement64(&ExpLuid);
  v62 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v62 )
  {
    ExFreePoolWithTag(v59, 0);
    if ( !SeTokenLeakTracking )
    {
      return 3221225626LL;
    }
    v61 = v60;
LABEL_73:
    ExFreePoolWithTag(v61, 0);
    return 3221225626LL;
  }
  v63 = 16 * v26;
  LODWORD(v112) = 16 * v26;
  if ( SepTokenSidSharingEnabled )
  {
    v64 = (v63 + 23) & 0xFFFFFFF8;
    v109 = a12;
  }
  else
  {
    v65 = (unsigned __int8 *)Src->Sid;
    v109 = (a12 + 7) & 0xFFFFFFF8;
    v64 = v63 + ((RtlLengthRequiredSid(v65[1]) + 3) & 0xFFFFFFFC) + v109 + 16;
  }
  SidAreaSize = v64;
  v66 = (RtlLengthRequiredSid(*((unsigned __int8 *)Sid1 + 1)) + 3) & 0xFFFFFFFC;
  if ( v121 )
  {
    v67 = v66 + ((*((unsigned __int16 *)v121 + 1) + 3) & 0xFFFFFFFC);
  }
  else
  {
    v67 = v66;
  }
  v68 = v67;
  if ( v67 < 0x1000 )
  {
    v68 = 4096;
  }
  LODWORD(SidArea) = v68;
  v69 = ObCreateObject(v101, SeTokenObjectType, v122, 1, 0, v64 + 1472, v68 + v64 + 1472, 0, &Object);
  if ( v69 >= 0 )
  {
    *((_QWORD *)Object + 6) = v62;
    if ( (unsigned __int64)v62 < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)v62) == 256 )
    {
      ExpTraceLogBadResourceAddress((__int64)v62, retaddr);
    }
    memset_0(v62, 0, sizeof(_ERESOURCE));
    v70 = 0LL;
    v62->SystemResourcesList.Blink = &v62->SystemResourcesList;
    v62->SystemResourcesList.Flink = &v62->SystemResourcesList;
    v62->SharedWaiters = 0LL;
    v62->ExclusiveWaiters = 0LL;
    v62->SpinLock = 0LL;
    if ( (NtGlobalFlag & 0x2000) != 0 )
    {
      v71 = RtlpStackTraceDatabase;
      if ( RtlpStackTraceDatabase )
      {
        v73 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
        v74 = (__int64)v73;
        if ( v73 )
        {
          RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v71, v73);
          v72 = RecordedStackTraceIndex;
          if ( !RecordedStackTraceIndex )
          {
            RtlStdReleaseStackTrace((__int64)v71, v74);
          }
        }
        else
        {
          v72 = 0;
        }
        v26 = v105;
      }
      else
      {
        v72 = 0;
      }
      v70 = v72;
      v68 = (int)SidArea;
    }
    v62->CreatorBackTraceIndex = v70;
    HIDWORD(v62->Reserved2) = -1;
    ExpAddResourceToSystemResourceList(v62);
    __incgsdword(0x9118u);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceInitialize(0x10008u, (__int64)v62, 0, 0);
    }
    v76 = Object;
    *((_QWORD *)Object + 2) = _InterlockedIncrement64(&ExpLuid);
    v77 = (_QWORD *)v119;
    v76[4] = 0LL;
    v76[28] = 0LL;
    Object = 0LL;
    v76[3] = *v77;
    v78 = v114;
    *((_BYTE *)v76 + 204) = 0;
    v76[7] = v78;
    Object = 0LL;
    v76[5] = *a8;
    *((_DWORD *)v76 + 48) = a5;
    *((_DWORD *)v76 + 49) = a6;
    LODWORD(v78) = v102;
    *(_OWORD *)v76 = *a18;
    *((_DWORD *)v76 + 50) = v78;
    LODWORD(v78) = v106;
    *((_DWORD *)v76 + 30) = 0;
    v76[145] = 0LL;
    *((_DWORD *)v76 + 34) = v68;
    v79 = SidAreaSize;
    *((_DWORD *)v76 + 35) = 0;
    *((_DWORD *)v76 + 36) = v78;
    LODWORD(v78) = v107;
    v76[23] = 0LL;
    v76[140] = 0LL;
    v76[141] = 0LL;
    *((_DWORD *)v76 + 33) = v79;
    *((_DWORD *)v76 + 52) = v78;
    v80 = v116;
    *((_DWORD *)v76 + 53) = 0;
    v76[8] = v80;
    v76[9] = v117;
    v76[10] = v118;
    *((_DWORD *)v76 + 200) = 0;
    v76[99] = 0LL;
    v76[98] = 0LL;
    v76[135] = 0LL;
    v76[136] = 0LL;
    v76[144] = 0LL;
    memset_0(v76 + 101, 0, 0x110uLL);
    v76[138] = 0LL;
    v76[139] = 0LL;
    v76[142] = 0LL;
    v76[143] = v60;
    if ( a23 )
    {
      *((_DWORD *)v76 + 53) = *a23;
    }
    if ( !v98 )
    {
      v76[9] &= 0xFFFFFFEEDFE9F97BuLL;
      v76[10] &= 0xFFFFFFEEDFE9F97BuLL;
    }
    if ( v100 == 1 )
    {
      v76[9] &= 0x202800000uLL;
      v76[10] &= 0x202800000uLL;
    }
    v81 = (_DWORD *)v119;
    *(_OWORD *)(v76 + 11) = 0LL;
    *(_OWORD *)(v76 + 13) = 0LL;
    v76[97] = v59;
    v76[137] = 0LL;
    v76[22] = 0LL;
    v82 = SepReferenceLogonSession(v81, v76 + 27);
    if ( v82 < 0 )
    {
      *((_DWORD *)v76 + 50) |= 0x20u;
      v76[27] = 0LL;
      ObfDereferenceObjectWithTag(v76, 'tlfD');
      return (unsigned int)v82;
    }
    if ( SeTokenLeakTracking )
    {
      *(_QWORD *)v76[143] = KeGetCurrentThread()[1].CycleTime;
      *(_QWORD *)(v76[143] + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
      *(_DWORD *)(v76[143] + 32LL) = 12;
      *(_DWORD *)(v76[143] + 280LL) = 0;
      *(_DWORD *)(v76[143] + 284LL) = 0;
      v83 = v76[143];
      Process = KeGetCurrentThread()->ApcState.Process;
      *(_QWORD *)(v83 + 16) = Process[1].SecureState.EntireField;
      *(_DWORD *)(v83 + 24) = Process[1].KernelWaitTime;
      *(_WORD *)(v83 + 28) = WORD2(Process[1].KernelWaitTime);
      *(_BYTE *)(v83 + 30) = BYTE6(Process[1].KernelWaitTime);
      v85 = RtlWalkFrameChain((PVOID *)(v76[143] + 40LL), 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(v76[143] + 40LL + 8LL * v85), 30 - v85, 1u);
      }
      SepAddTokenLogonSession((__int64)v76);
    }
    v86 = Src;
    if ( SepTokenSidSharingEnabled )
    {
      inserted = SepSetTokenUserAndGroups((__int64)v76, &Src->Sid, v26, (__int64)v120, v109);
      if ( inserted < 0 )
      {
        goto LABEL_128;
      }
    }
    else
    {
      v76[19] = v76 + 184;
      *((_DWORD *)v76 + 31) = v26 + 1;
      SidArea = &v76[2 * v26 + 186];
      SidAreaSize = -16 - v112 + v79;
      RtlCopySidAndAttributesArray(1u, v86, SidAreaSize, (PSID_AND_ATTRIBUTES)v76 + 92, SidArea, &SidArea, &SidAreaSize);
      RtlCopySidAndAttributesArray(
        v26,
        v120,
        SidAreaSize,
        (PSID_AND_ATTRIBUTES)v76 + 93,
        SidArea,
        &SidArea,
        &SidAreaSize);
    }
    RtlSidHashInitialize((PSID_AND_ATTRIBUTES)v76[19], *((_DWORD *)v76 + 31), (PSID_AND_ATTRIBUTES_HASH)(v76 + 29));
    v76[20] = 0LL;
    *((_DWORD *)v76 + 32) = 0;
    v88 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v67, 'dTeS');
    v76[22] = v88;
    v89 = v88;
    if ( v88 )
    {
      v90 = (unsigned __int8 *)Sid1;
      v76[21] = v88;
      v91 = RtlLengthRequiredSid(v90[1]);
      RtlCopySid(v91, v89, v90);
      v92 = (unsigned __int16 *)v121;
      if ( v121 )
      {
        v93 = &v89[(v91 + 3) & 0xFFFFFFFC];
        v76[23] = v93;
        memmove(v93, v92, v92[1]);
      }
      v94 = v125;
      inserted = SepSetTokenClaims((__int64)v76, v125, v124, a21, v123);
      if ( inserted >= 0 )
      {
        if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() && SepUserClaimsContainAgentId(v94) )
        {
          *((_DWORD *)v76 + 292) |= 2u;
        }
        if ( !a24 || (inserted = SepSetTokenTrust((__int64)v76, (unsigned __int8 *)SeProcTrustWinTcbSid), inserted >= 0) )
        {
          if ( SeTokenLeakTracking )
          {
            if ( SepTokenLeakMethodWatch == 12
              && KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
            {
              v96 = v76[143];
              *(_DWORD *)(v96 + 280) = _InterlockedIncrement(&SepTokenLeakMethodCount);
              v97 = *(_DWORD *)(v76[143] + 280LL);
              if ( v97 >= SepTokenLeakBreakCount )
              {
                DbgPrint("\nToken number 0x%x = 0x%p\n", v97, v76);
                __debugbreak();
              }
            }
          }
          if ( a24 )
          {
            if ( KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors )
            {
              inserted = ObInsertObject(v76, 0LL, 0, 0, 0LL, 0LL);
            }
            if ( inserted < 0 )
            {
              *Handle = 0LL;
            }
            else
            {
              if ( !v99 )
              {
                SepFinalizeTokenAcls(v76);
              }
              *Handle = v76;
            }
            return (unsigned int)inserted;
          }
          inserted = SeCreateAccessState(&PassedAccessState, v127, v113, (_DWORD *)SeTokenObjectType + 19);
          v95 = v76;
          if ( inserted < 0 )
          {
            goto LABEL_129;
          }
          inserted = ObInsertObject(v76, &PassedAccessState, 0, 1u, 0LL, Handle);
          SeDeleteAccessState((__int64)&PassedAccessState);
          if ( inserted < 0 )
          {
            return (unsigned int)inserted;
          }
          if ( !v99 )
          {
            SepFinalizeTokenAcls(v76);
          }
        }
      }
    }
    else
    {
      inserted = -1073741801;
    }
LABEL_128:
    v95 = v76;
LABEL_129:
    ObfDereferenceObjectWithTag(v95, 'tlfD');
    return (unsigned int)inserted;
  }
  ExFreePoolWithTag(v59, 0);
  if ( SeTokenLeakTracking )
  {
    ExFreePoolWithTag(v60, 0);
  }
  ExFreePoolWithTag(v62, 0);
  return (unsigned int)v69;
}

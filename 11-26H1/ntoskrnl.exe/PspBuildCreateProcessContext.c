/*
 * XREFs of PspBuildCreateProcessContext
 * Callers:
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 * Callees:
 *     ?PspGetAttributeValueSize@@YA_K_K@Z
 *     ?PspGetFullAttribute@@YA_KG@Z
 *     ?PspIsAttributeRemoved@@YAK_K@Z
 *     ?PspProcessUserCopyAttribute@@YAJPEAU_PS_ATTRIBUTE@@DPEAU_PSP_CREATE_PROCESS_CONTEXT@@@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     Feature_518678841__private_IsEnabledDeviceUsageNoInline
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     IsTrustletCreateAttributeWellFormed
 *     KeGetProcessorIndexFromNumber
 *     KeIsEmptyGroupMask
 *     KeVerifyGroupAffinity
 *     memset_0
 *     ObReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     PspCopyAttributeBuffer
 *     PspCopyAttributeBufferAligned
 *     PspDeleteCreateProcessContext
 *     PspProbeAttributeBuffer
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 *     PspProcessIsolationConfigurationAttributeForProcessCreation
 *     PspProcessReturnAttributeForProcessCreation
 *     PspValidateMitigationAuditOptions
 *     PspValidateMitigationOptions
 *     qsort
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspBuildCreateProcessContext(char *Source, char a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  char v5; // r12
  char *v6; // rsi
  __int64 v7; // rbx
  int v8; // ebx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  char *v12; // rdx
  size_t v13; // r8
  unsigned __int64 v14; // rax
  _QWORD *v15; // r11
  __int64 v16; // r9
  __int64 v17; // rsi
  struct _PS_ATTRIBUTE *v18; // r10
  unsigned __int64 Attribute; // rdx
  int v20; // r8d
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  struct _PS_ATTRIBUTE *v24; // rsi
  size_t v25; // r8
  char *v26; // rcx
  int v27; // r9d
  SIZE_T v28; // rdx
  SIZE_T v29; // rdx
  _PROCESSOR_NUMBER *v30; // rax
  SIZE_T v31; // rdx
  _PROCESSOR_NUMBER *v32; // rcx
  SIZE_T v33; // r8
  _QWORD *v34; // rdx
  SIZE_T v35; // rdx
  _PROCESSOR_NUMBER *v36; // rax
  _PROCESSOR_NUMBER *v37; // rax
  _DWORD *v38; // rcx
  bool v39; // cf
  SIZE_T v40; // rdx
  _PROCESSOR_NUMBER *v41; // rax
  __int64 v42; // r14
  SIZE_T v43; // rax
  __int64 v44; // rsi
  PVOID *v45; // rcx
  SIZE_T v46; // rdx
  _PROCESSOR_NUMBER *v47; // rax
  __int64 v48; // rdx
  bool AttributeWellFormed; // al
  bool v50; // zf
  size_t v51; // r8
  _PROCESSOR_NUMBER *v52; // rax
  ULONG ProcessorIndexFromNumber; // eax
  int v54; // eax
  size_t v55; // r8
  _PROCESSOR_NUMBER *v56; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  SIZE_T v58; // rdx
  _PROCESSOR_NUMBER *Pool2; // rax
  _QWORD *v60; // rax
  __int64 v61; // r12
  volatile void *v62; // r14
  PVOID v63; // r10
  unsigned __int16 v64; // cx
  char v65; // si
  __int64 v66; // r15
  __int64 v67; // r13
  __int64 v68; // rax
  _PROCESSOR_NUMBER *v69; // rsi
  unsigned int v70; // eax
  int v71; // r14d
  int IsAttributeRemoved; // eax
  __int64 AttributeValueSize; // rbx
  __int64 FullAttribute; // rax
  unsigned __int64 v75; // rcx
  __int64 v76; // rdx
  bool v77; // zf
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  int v81; // ecx
  char v82; // al
  unsigned __int64 v85; // [rsp+48h] [rbp-310h]
  struct _PS_ATTRIBUTE *v86; // [rsp+50h] [rbp-308h]
  PVOID Object; // [rsp+58h] [rbp-300h] BYREF
  _PROCESSOR_NUMBER ProcNumber[4]; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v89; // [rsp+70h] [rbp-2E8h]
  __int64 v90; // [rsp+78h] [rbp-2E0h]
  int v91; // [rsp+80h] [rbp-2D8h]
  __int64 v92; // [rsp+88h] [rbp-2D0h]
  unsigned __int64 v93; // [rsp+90h] [rbp-2C8h]
  unsigned __int64 v94; // [rsp+98h] [rbp-2C0h]
  unsigned __int64 v95; // [rsp+A0h] [rbp-2B8h]
  char *v96; // [rsp+A8h] [rbp-2B0h]
  unsigned __int64 v97; // [rsp+B0h] [rbp-2A8h]
  __int128 v98; // [rsp+C0h] [rbp-298h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-288h]
  _OWORD Destination[2]; // [rsp+E0h] [rbp-278h] BYREF
  __int64 v101; // [rsp+100h] [rbp-258h]
  _BYTE v102[8]; // [rsp+110h] [rbp-248h] BYREF
  SIZE_T NumberOfBytes[63]; // [rsp+118h] [rbp-240h]

  v4 = a4;
  v90 = a4;
  v91 = a3;
  v5 = a2;
  v6 = Source;
  v96 = Source;
  v92 = a4;
  memset(Destination, 0, sizeof(Destination));
  v101 = 0LL;
  if ( a2 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Destination, Source, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x28uLL);
  }
  v7 = *(_QWORD *)&Destination[0];
  if ( *(_QWORD *)&Destination[0] < 0x28uLL )
  {
    goto LABEL_6;
  }
  if ( v5 )
  {
    ProbeForRead(v6 + 40, *(_QWORD *)&Destination[0] - 40LL, 4u);
  }
  if ( (((_BYTE)v7 - 8) & 0x1F) != 0 )
  {
LABEL_6:
    v8 = -1073741811;
LABEL_286:
    PspDeleteCreateProcessContext(v4);
  }
  else
  {
    v9 = (unsigned __int64)(v7 - 8) >> 5;
    v97 = v9;
    v10 = 0LL;
    while ( 1 )
    {
      v95 = v10;
      if ( v10 >= v9 )
      {
        break;
      }
      v11 = v9 - v10;
      if ( v9 - v10 > 0x10 )
      {
        v11 = 16LL;
      }
      v94 = v11;
      v12 = &v6[(32 * v10) | 8];
      if ( v5 && 32 * v11 && ((unsigned __int8)v12 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v13 = 32 * v11;
      if ( v5 )
      {
        RtlCopyFromUser(v102, v12, v13);
      }
      else
      {
        RtlCopyVolatileMemory(v102, v12, v13);
      }
      *(_OWORD *)&ProcNumber[0].Group = 0LL;
      v89 = 0LL;
      if ( v11 )
      {
        v14 = 0LL;
        v93 = 0LL;
        do
        {
          v15 = (_QWORD *)(v4 + 480);
          v16 = v4 + 320;
          v17 = 4 * v14;
          v18 = (struct _PS_ATTRIBUTE *)&v102[32 * v14];
          v86 = v18;
          Attribute = v18->Attribute;
          v85 = v18->Attribute;
          v20 = v91;
          if ( v91 && (Attribute & 0x10000) == 0
            || (Attribute & 0x20000) != 0 && NumberOfBytes[4 * v14 + 2]
            || (v21 = (unsigned __int16)Attribute, v22 = *(_QWORD *)(v4 + 8), (v22 & (1LL << Attribute)) != 0) )
          {
LABEL_122:
            v8 = -1073741811;
            goto LABEL_281;
          }
          *(_QWORD *)(v4 + 8) = (1LL << Attribute) | v22;
          if ( Attribute > 0x20017 )
          {
            if ( Attribute > 0x3001E )
            {
              switch ( Attribute )
              {
                case 0x60000uLL:
                  if ( NumberOfBytes[4 * v14] != 8 )
                  {
                    goto LABEL_122;
                  }
                  *(_QWORD *)(v4 + 128) = NumberOfBytes[4 * v14 + 1];
                  goto LABEL_272;
                case 0x60001uLL:
                  if ( NumberOfBytes[4 * v14] != 8 )
                  {
                    goto LABEL_122;
                  }
                  *(_QWORD *)(v4 + 144) = NumberOfBytes[4 * v14 + 1];
                  goto LABEL_272;
                case 0x60002uLL:
                  if ( NumberOfBytes[4 * v14] != 8 )
                  {
                    goto LABEL_122;
                  }
                  *(_QWORD *)(v4 + 152) = NumberOfBytes[4 * v14 + 1];
                  goto LABEL_272;
                case 0x60011uLL:
                  if ( NumberOfBytes[4 * v14] != 1 )
                  {
                    goto LABEL_122;
                  }
                  v75 = LOBYTE(NumberOfBytes[4 * v14 + 1]);
                  *(_BYTE *)(v4 + 1) = v75;
                  if ( (unsigned __int8)v75 <= 0x51u )
                  {
                    if ( (_BYTE)v75 != 81 )
                    {
                      if ( (unsigned __int8)v75 > 0x31u || (v76 = 0x2000200040101LL, !_bittest64(&v76, v75)) )
                      {
                        v77 = (_BYTE)v75 == 65;
                        goto LABEL_262;
                      }
                    }
                    goto LABEL_263;
                  }
                  v78 = v75 - 82;
                  if ( !v78 )
                  {
                    goto LABEL_263;
                  }
                  v79 = v78 - 15;
                  if ( !v79 )
                  {
                    goto LABEL_263;
                  }
                  v80 = v79 - 1;
                  if ( !v80 )
                  {
                    goto LABEL_263;
                  }
                  v81 = v80 - 16;
                  if ( !v81 )
                  {
                    goto LABEL_263;
                  }
                  v77 = v81 == 15;
LABEL_262:
                  v82 = 0;
                  if ( v77 )
                  {
LABEL_263:
                    v82 = 1;
                  }
                  if ( !v82 )
                  {
                    goto LABEL_122;
                  }
                  goto LABEL_272;
                case 0x6001AuLL:
                  if ( NumberOfBytes[4 * v14] != 1 )
                  {
                    goto LABEL_122;
                  }
                  *(_BYTE *)(v4 + 17) = (NumberOfBytes[4 * v14 + 1] != 0 ? 0x80 : 0) | *(_BYTE *)(v4 + 17) & 0x7F;
                  goto LABEL_272;
                case 0x6001CuLL:
                  if ( NumberOfBytes[4 * v14] != 2 )
                  {
                    goto LABEL_122;
                  }
                  *(_WORD *)(v4 + 168) = NumberOfBytes[4 * v14 + 1];
                  goto LABEL_272;
                case 0x6001FuLL:
                  if ( NumberOfBytes[4 * v14] != 4 || (NumberOfBytes[4 * v14 + 1] & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
                  {
                    goto LABEL_122;
                  }
                  *(_DWORD *)(v4 + 488) = NumberOfBytes[4 * v14 + 1];
LABEL_272:
                  v24 = v18;
LABEL_273:
                  v71 = v85;
                  goto LABEL_274;
              }
            }
            else
            {
              switch ( Attribute )
              {
                case 0x3001EuLL:
                  if ( !v20 )
                  {
                    goto LABEL_122;
                  }
                  if ( NumberOfBytes[4 * v14] == 8 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)(v4 + 480),
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           8uLL,
                           4,
                           v5);
                    v15 = (_QWORD *)(v4 + 480);
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
                  if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & *v15) != 0 )
                  {
                    goto LABEL_122;
                  }
                  *v15 &= 0x40000uLL;
                  goto LABEL_49;
                case 0x20018uLL:
                  v56 = 0LL;
                  if ( NumberOfBytes[4 * v14] != 40 )
                  {
                    v8 = -1073741811;
                    goto LABEL_212;
                  }
                  v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], 0x28uLL, 4u, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_212;
                  }
                  IsEnabledDeviceUsageNoInline = Feature_518678841__private_IsEnabledDeviceUsageNoInline();
                  v58 = NumberOfBytes[v17];
                  if ( IsEnabledDeviceUsageNoInline )
                  {
                    Pool2 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v58, 'pBnP');
                    v56 = Pool2;
                    if ( !Pool2 )
                    {
                      goto LABEL_184;
                    }
                    v8 = PspCopyAttributeBuffer(
                           Pool2,
                           (unsigned __int16 *)NumberOfBytes[v17 + 1],
                           NumberOfBytes[v17],
                           v5);
                    if ( v8 >= 0 )
                    {
                      *(_QWORD *)(v4 + 408) = v56;
                      goto LABEL_189;
                    }
                    goto LABEL_212;
                  }
                  v60 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v58, 'pBnP');
                  *(_QWORD *)(v4 + 408) = v60;
                  if ( !v60 )
                  {
LABEL_184:
                    v8 = -1073741670;
                    goto LABEL_212;
                  }
                  v60[1] = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v4 + 408) + 24LL) = 0LL;
                  v8 = PspCopyAttributeBuffer(
                         *(_PROCESSOR_NUMBER **)(v4 + 408),
                         (unsigned __int16 *)NumberOfBytes[v17 + 1],
                         NumberOfBytes[v17],
                         v5);
                  if ( v8 >= 0 )
                  {
LABEL_189:
                    v61 = *(_QWORD *)(v4 + 408);
                    v62 = *(volatile void **)(v61 + 8);
                    v63 = *(PVOID *)(v61 + 24);
                    Object = v63;
                    *(_QWORD *)(v61 + 8) = 0LL;
                    *(_QWORD *)(*(_QWORD *)(v4 + 408) + 24LL) = 0LL;
                    v64 = *(_WORD *)(v61 + 2);
                    if ( !v64 )
                    {
                      v65 = a2;
                      goto LABEL_199;
                    }
                    if ( *(_WORD *)v61 > v64 || ((*(_WORD *)v61 | v64) & 1) != 0 || v64 == 0xFFFF || !v62 )
                    {
                      v8 = -1073741811;
                      v56 = 0LL;
                    }
                    else
                    {
                      v65 = a2;
                      v8 = PspProbeAttributeBuffer(v62, *(unsigned __int16 *)(v61 + 2), 1u, a2);
                      if ( v8 < 0 )
                      {
                        v56 = 0LL;
                        v5 = a2;
                        goto LABEL_212;
                      }
                      v63 = Object;
LABEL_199:
                      v66 = *(unsigned int *)(*(_QWORD *)(v4 + 408) + 16LL);
                      if ( !(_DWORD)v66 )
                      {
                        goto LABEL_205;
                      }
                      if ( v63 && (unsigned int)v66 <= 0xFFFF )
                      {
                        v8 = PspProbeAttributeBuffer(v63, 8LL * (unsigned int)v66, 4u, v65);
                        if ( v8 < 0 )
                        {
                          goto LABEL_203;
                        }
LABEL_205:
                        v67 = v66;
                        v68 = *(unsigned __int16 *)(v61 + 2);
                        if ( (_WORD)v68 || (v69 = 0LL, (_DWORD)v66) )
                        {
                          v69 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                                       POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                       v68 + 8 * v66,
                                                       'pBnP');
                          if ( (unsigned int)Feature_518678841__private_IsEnabledDeviceUsageNoInline() )
                          {
                            if ( !v69 )
                            {
                              v8 = -1073741670;
                              v56 = 0LL;
                              goto LABEL_210;
                            }
                          }
                        }
                        v70 = *(unsigned __int16 *)(v61 + 2);
                        if ( !(_WORD)v70 )
                        {
LABEL_218:
                          v5 = a2;
                          v50 = (_DWORD)v66 == 0;
                          v4 = v90;
                          if ( v50
                            || (*(_QWORD *)(*(_QWORD *)(v90 + 408) + 24LL) = v69,
                                v8 = PspCopyAttributeBuffer(
                                       *(_PROCESSOR_NUMBER **)(*(_QWORD *)(v4 + 408) + 24LL),
                                       (unsigned __int16 *)Object,
                                       8 * v67,
                                       a2),
                                v56 = 0LL,
                                v8 >= 0) )
                          {
                            v8 = 0;
                            v56 = 0LL;
                          }
                          goto LABEL_212;
                        }
                        *(_QWORD *)(v61 + 8) = v69;
                        v8 = PspCopyAttributeBuffer(v69, (unsigned __int16 *)v62, v70, a2);
                        v56 = 0LL;
                        if ( v8 >= 0 )
                        {
                          v69 = (_PROCESSOR_NUMBER *)((char *)v69 + *(unsigned __int16 *)(v61 + 2));
                          goto LABEL_218;
                        }
                      }
                      else
                      {
                        v8 = -1073741811;
LABEL_203:
                        v56 = 0LL;
                      }
LABEL_210:
                      v4 = v90;
                    }
                    v5 = a2;
                  }
LABEL_212:
                  if ( (unsigned int)Feature_518678841__private_IsEnabledDeviceUsageNoInline() && v56 )
                  {
                    ExFreePoolWithTag(v56, 0);
                  }
LABEL_48:
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
LABEL_49:
                  v24 = v86;
                  goto LABEL_273;
                case 0x20019uLL:
                  v25 = NumberOfBytes[4 * v14];
                  if ( v25 != 4 )
                  {
                    goto LABEL_44;
                  }
                  v26 = (char *)(v4 + 392);
LABEL_52:
                  v27 = 4;
                  goto LABEL_53;
                case 0x2001BuLL:
                  *(_OWORD *)&ProcNumber[0].Group = 0LL;
                  v89 = 0LL;
                  v55 = NumberOfBytes[4 * v14];
                  if ( v55 > 0x18 )
                  {
                    goto LABEL_122;
                  }
                  v8 = PspCopyAttributeBuffer(ProcNumber, (unsigned __int16 *)NumberOfBytes[4 * v14 + 1], v55, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  v98 = *(_OWORD *)&ProcNumber[0].Group;
                  v99 = v89;
                  v8 = PspValidateMitigationAuditOptions(&v98);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  *(_OWORD *)(v4 + 448) = *(_OWORD *)&ProcNumber[0].Group;
                  *(_QWORD *)(v4 + 464) = v89;
                  goto LABEL_49;
                case 0x2001DuLL:
                  if ( NumberOfBytes[4 * v14] == 4 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)ProcNumber,
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           4uLL,
                           4,
                           v5);
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
                  if ( (*(_DWORD *)ProcNumber & 0xFFFFFFFE) != 0 )
                  {
                    goto LABEL_122;
                  }
                  *(_PROCESSOR_NUMBER *)(v4 + 440) = ProcNumber[0];
                  goto LABEL_49;
                case 0x20023uLL:
                  if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_122;
                  }
                  v24 = v86;
                  v54 = PspProcessContainmentConfigurationAttributeForProcessCreation(v86, v5, v4);
                  goto LABEL_163;
                case 0x20024uLL:
                  if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_122;
                  }
                  v24 = v86;
                  v54 = PspProcessIsolationConfigurationAttributeForProcessCreation(v86, v5, v4);
LABEL_163:
                  v8 = v54;
                  if ( v54 < 0 )
                  {
                    goto LABEL_281;
                  }
                  goto LABEL_273;
                case 0x3000CuLL:
                  if ( !v20 )
                  {
                    goto LABEL_122;
                  }
                  if ( NumberOfBytes[4 * v14] == 16 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)(v4 + 320),
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           0x10uLL,
                           4,
                           v5);
                    v16 = v4 + 320;
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
                  AttributeWellFormed = KeVerifyGroupAffinity(v16, 1);
LABEL_120:
                  v50 = !AttributeWellFormed;
                  goto LABEL_121;
                case 0x3000EuLL:
                  if ( !v20 )
                  {
                    goto LABEL_122;
                  }
                  if ( NumberOfBytes[4 * v14] == 4 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)ProcNumber,
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           4uLL,
                           2,
                           v5);
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
                  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
                  *(_DWORD *)(v4 + 20) = ProcessorIndexFromNumber;
                  v50 = ProcessorIndexFromNumber == -1;
LABEL_121:
                  if ( v50 )
                  {
                    goto LABEL_122;
                  }
                  goto LABEL_49;
              }
            }
          }
          else
          {
            if ( Attribute == 131095 )
            {
              if ( NumberOfBytes[4 * v14] != 524 )
              {
                goto LABEL_44;
              }
              v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], 0x20CuLL, 1u, v5);
              if ( v8 < 0 )
              {
                goto LABEL_48;
              }
              v52 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                           POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                           NumberOfBytes[v17],
                                           'cOsP');
              *(_QWORD *)(v4 + 400) = v52;
              if ( !v52 )
              {
                goto LABEL_64;
              }
              v8 = PspCopyAttributeBuffer(v52, (unsigned __int16 *)NumberOfBytes[v17 + 1], NumberOfBytes[v17], v5);
              if ( v8 < 0 )
              {
                goto LABEL_48;
              }
              *(_DWORD *)(v4 + 396) = NumberOfBytes[v17];
              v39 = (**(_BYTE **)(v4 + 400) & 0x40) != 0;
              goto LABEL_97;
            }
            if ( Attribute > 0x2000B )
            {
              switch ( Attribute )
              {
                case 0x2000DuLL:
                  if ( NumberOfBytes[4 * v14] == 2 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)ProcNumber,
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           2uLL,
                           2,
                           v5);
                  }
                  else
                  {
                    v8 = -1073741811;
                  }
                  if ( v8 < 0 )
                  {
                    goto LABEL_286;
                  }
                  if ( ProcNumber[0].Group >= (unsigned __int16)KeNumberNodes )
                  {
                    goto LABEL_122;
                  }
                  *(_QWORD *)&ProcNumber[2].Group = KeNodeBlock[ProcNumber[0].Group];
                  if ( KeIsEmptyGroupMask((unsigned __int64 *)(*(_QWORD *)&ProcNumber[2].Group + 16LL)) )
                  {
                    goto LABEL_122;
                  }
                  *(_WORD *)(v4 + 170) = ProcNumber[0].Group;
                  goto LABEL_49;
                case 0x20010uLL:
                  *(_OWORD *)&ProcNumber[0].Group = 0LL;
                  v89 = 0LL;
                  v51 = NumberOfBytes[4 * v14];
                  if ( v51 > 0x18 )
                  {
                    goto LABEL_122;
                  }
                  v8 = PspCopyAttributeBuffer(ProcNumber, (unsigned __int16 *)NumberOfBytes[4 * v14 + 1], v51, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  v98 = *(_OWORD *)&ProcNumber[0].Group;
                  v99 = v89;
                  v8 = PspValidateMitigationOptions(&v98, 0);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  *(_OWORD *)(v4 + 336) = *(_OWORD *)&ProcNumber[0].Group;
                  *(_QWORD *)(v4 + 352) = v89;
                  goto LABEL_49;
                case 0x20012uLL:
                  v46 = NumberOfBytes[4 * v14];
                  if ( !v46 || (v46 & 7) != 0 || v46 > 0x88 )
                  {
                    goto LABEL_122;
                  }
                  v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], v46, 4u, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  v47 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                               POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                               NumberOfBytes[v17],
                                               'aTsP');
                  *(_QWORD *)(v4 + 360) = v47;
                  if ( !v47 )
                  {
                    v8 = -1073741670;
                    goto LABEL_281;
                  }
                  v8 = PspCopyAttributeBuffer(v47, (unsigned __int16 *)NumberOfBytes[v17 + 1], NumberOfBytes[v17], v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  v48 = LODWORD(NumberOfBytes[v17]);
                  *(_DWORD *)(v4 + 376) = v48;
                  AttributeWellFormed = IsTrustletCreateAttributeWellFormed(*(_QWORD **)(v4 + 360), v48);
                  goto LABEL_120;
                case 0x20013uLL:
                  v40 = NumberOfBytes[4 * v14];
                  if ( v40 && (v40 & 7) == 0 && v40 >> 3 <= 0xFFFFFFFF )
                  {
                    v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], v40, 4u, v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    v41 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                 NumberOfBytes[v17],
                                                 'lJsP');
                    *(_QWORD *)(v4 + 368) = v41;
                    if ( v41 )
                    {
                      v8 = PspCopyAttributeBuffer(
                             v41,
                             (unsigned __int16 *)NumberOfBytes[v17 + 1],
                             NumberOfBytes[v17],
                             v5);
                      if ( v8 < 0 )
                      {
                        goto LABEL_48;
                      }
                      v42 = *(_QWORD *)(v4 + 368);
                      v43 = NumberOfBytes[v17] >> 3;
                      *(_DWORD *)(v4 + 380) = v43;
                      v44 = 0LL;
                      if ( (_DWORD)v43 )
                      {
                        while ( 1 )
                        {
                          Object = 0LL;
                          v8 = ObReferenceObjectByHandleWithTag(
                                 *(HANDLE *)(v42 + 8 * v44),
                                 1u,
                                 (POBJECT_TYPE)PsJobType,
                                 v5,
                                 'lJsP',
                                 &Object,
                                 0LL);
                          v45 = (PVOID *)(*(_QWORD *)(v4 + 368) + 8 * v44);
                          if ( v8 < 0 )
                          {
                            break;
                          }
                          *v45 = Object;
                          if ( ++v44 >= (unsigned __int64)*(unsigned int *)(v4 + 380) )
                          {
                            goto LABEL_47;
                          }
                        }
                        memset_0(v45, 0, 8LL * *(unsigned int *)(v4 + 380) - 8 * v44);
                        goto LABEL_48;
                      }
                      goto LABEL_47;
                    }
LABEL_64:
                    v8 = -1073741670;
                    goto LABEL_48;
                  }
LABEL_44:
                  v8 = -1073741811;
                  goto LABEL_48;
                case 0x20014uLL:
                  v25 = NumberOfBytes[4 * v14];
                  if ( v25 != 4 )
                  {
                    goto LABEL_44;
                  }
                  v26 = (char *)(v4 + 384);
                  goto LABEL_52;
                case 0x20015uLL:
                  v25 = NumberOfBytes[4 * v14];
                  if ( v25 != 4 )
                  {
                    goto LABEL_44;
                  }
                  v26 = (char *)(v4 + 388);
                  goto LABEL_52;
                case 0x20016uLL:
                  if ( NumberOfBytes[4 * v14] != 8 )
                  {
                    goto LABEL_44;
                  }
                  v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], 8uLL, 4u, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_48;
                  }
                  v37 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                               POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                               NumberOfBytes[v17],
                                               'wscP');
                  *(_QWORD *)(v4 + 432) = v37;
                  if ( !v37 )
                  {
                    goto LABEL_64;
                  }
                  v8 = PspCopyAttributeBuffer(v37, (unsigned __int16 *)NumberOfBytes[v17 + 1], NumberOfBytes[v17], v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_48;
                  }
                  v38 = *(_DWORD **)(v4 + 432);
                  if ( (*v38 & 3) == 0 )
                  {
                    goto LABEL_44;
                  }
                  v39 = (unsigned int)(v38[1] - 1) > 5;
LABEL_97:
                  v8 = v39 ? 0xC000000D : 0;
                  goto LABEL_48;
              }
            }
            else
            {
              switch ( Attribute )
              {
                case 0x2000BuLL:
                  v35 = NumberOfBytes[4 * v14];
                  if ( v35 && (v35 & 7) == 0 && v35 >> 3 <= 0xFFFFFFFF )
                  {
                    v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], v35, 4u, v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    v36 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                 NumberOfBytes[v17],
                                                 'lHsP');
                    *(_QWORD *)(v4 + 296) = v36;
                    if ( v36 )
                    {
                      v8 = PspCopyAttributeBuffer(
                             v36,
                             (unsigned __int16 *)NumberOfBytes[v17 + 1],
                             NumberOfBytes[v17],
                             v5);
                      if ( v8 < 0 )
                      {
                        goto LABEL_48;
                      }
                      *(_DWORD *)(v4 + 292) = NumberOfBytes[v17] >> 3;
                      goto LABEL_47;
                    }
                    goto LABEL_64;
                  }
                  goto LABEL_44;
                case 6uLL:
                  v33 = 64LL;
                  v34 = (_QWORD *)(v4 + 40);
LABEL_73:
                  v8 = PspProcessReturnAttributeForProcessCreation(v18, v34, v33, 4LL, v5);
                  if ( v8 < 0 )
                  {
                    goto LABEL_281;
                  }
                  goto LABEL_49;
                case 0x10003uLL:
                  v33 = 16LL;
                  v34 = (_QWORD *)(v4 + 24);
                  goto LABEL_73;
                case 0x10004uLL:
                  v33 = 8LL;
                  v34 = (_QWORD *)(v4 + 32);
                  goto LABEL_73;
                case 0x20005uLL:
                  v31 = NumberOfBytes[4 * v14];
                  if ( v31 && (v31 & 1) == 0 && v31 <= 0xFFFF )
                  {
                    v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], v31, 1u, v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    v32 = (_PROCESSOR_NUMBER *)ExAllocatePool2(
                                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                 NumberOfBytes[v17],
                                                 'nFsP');
                    if ( v32 )
                    {
                      *(_OWORD *)(v4 + 240) = 0LL;
                      *(_WORD *)(v4 + 242) = NumberOfBytes[v17];
                      *(_QWORD *)(v4 + 248) = v32;
                      v8 = PspCopyAttributeBuffer(
                             v32,
                             (unsigned __int16 *)NumberOfBytes[v17 + 1],
                             NumberOfBytes[v17],
                             v5);
                      if ( v8 < 0 )
                      {
                        goto LABEL_48;
                      }
                      *(_WORD *)(v4 + 240) = NumberOfBytes[v17];
                      goto LABEL_47;
                    }
                    goto LABEL_64;
                  }
                  goto LABEL_44;
                case 0x20007uLL:
                  v28 = NumberOfBytes[4 * v14];
                  if ( v28 && (v28 & 0xF) == 0 )
                  {
                    v8 = PspProbeAttributeBuffer((volatile void *)NumberOfBytes[4 * v14 + 1], v28, 4u, v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    v29 = NumberOfBytes[v17];
                    if ( v29 > 0x10 )
                    {
                      v30 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v29, 'lRsP');
                      if ( !v30 )
                      {
                        goto LABEL_64;
                      }
                    }
                    else
                    {
                      v30 = (_PROCESSOR_NUMBER *)(v4 + 264);
                    }
                    *(_QWORD *)(v4 + 280) = v30;
                    v8 = PspCopyAttributeBuffer(v30, (unsigned __int16 *)NumberOfBytes[v17 + 1], NumberOfBytes[v17], v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    *(_QWORD *)(v4 + 256) = NumberOfBytes[v17] >> 4;
                    goto LABEL_47;
                  }
                  goto LABEL_44;
                case 0x20008uLL:
                  v25 = NumberOfBytes[4 * v14];
                  if ( v25 != 1 )
                  {
                    goto LABEL_44;
                  }
                  v27 = 1;
                  v26 = (char *)(v4 + 2);
LABEL_53:
                  v8 = PspCopyAttributeBufferAligned(v26, (unsigned __int16 *)NumberOfBytes[4 * v14 + 1], v25, v27, v5);
                  goto LABEL_48;
                case 0x20009uLL:
                  v25 = NumberOfBytes[4 * v14];
                  if ( v25 != 4 )
                  {
                    goto LABEL_44;
                  }
                  v26 = (char *)(v4 + 316);
                  goto LABEL_52;
                case 0x2000AuLL:
                  Object = 0LL;
                  if ( NumberOfBytes[4 * v14] == 8 )
                  {
                    v8 = PspCopyAttributeBufferAligned(
                           (char *)&Object,
                           (unsigned __int16 *)NumberOfBytes[4 * v14 + 1],
                           8uLL,
                           4,
                           v5);
                    if ( v8 < 0 )
                    {
                      goto LABEL_48;
                    }
                    if ( (((unsigned int)Object >> 2) & 7) != 0 )
                    {
                      v8 = -1073741637;
                      goto LABEL_48;
                    }
                    v23 = (unsigned __int8)Object & 3;
                    if ( ((unsigned __int8)Object & 3) != 3 )
                    {
                      *(_BYTE *)(v4 + 17) = (4 * v23) | *(_BYTE *)(v4 + 17) & 0xF3;
                      if ( v23 == 1 )
                      {
                        *(_DWORD *)(v4 + 288) = HIDWORD(Object);
                      }
LABEL_47:
                      v8 = 0;
                      goto LABEL_48;
                    }
                  }
                  goto LABEL_44;
              }
            }
          }
          if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_122;
          }
          v71 = v85;
          IsAttributeRemoved = PspIsAttributeRemoved(v85);
          if ( v21 >= 0x25 )
          {
            goto LABEL_122;
          }
          if ( (v85 & 0x80000) == 0 )
          {
            goto LABEL_122;
          }
          if ( IsAttributeRemoved )
          {
            goto LABEL_122;
          }
          AttributeValueSize = PspGetAttributeValueSize(v85);
          FullAttribute = PspGetFullAttribute(v85);
          if ( !AttributeValueSize )
          {
            goto LABEL_122;
          }
          if ( NumberOfBytes[v17] != AttributeValueSize )
          {
            goto LABEL_122;
          }
          v24 = v86;
          if ( v86->Attribute != FullAttribute )
          {
            goto LABEL_122;
          }
LABEL_274:
          if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (*(_QWORD *)&v71 & 0x80000LL) != 0 )
            {
              v8 = PspProcessUserCopyAttribute(v24, v5, (struct _PSP_CREATE_PROCESS_CONTEXT *)v4);
              if ( v8 < 0 )
              {
                goto LABEL_281;
              }
            }
          }
          v14 = v93 + 1;
          v93 = v14;
        }
        while ( v14 < v94 );
      }
      v8 = 0;
LABEL_281:
      if ( v8 < 0 )
      {
        goto LABEL_286;
      }
      v10 = v94 + v95;
      v6 = v96;
      v9 = v97;
    }
    if ( (*(_DWORD *)(v4 + 8) & 0x800LL) != 0 )
    {
      qsort(
        *(void **)(v4 + 296),
        *(unsigned int *)(v4 + 292),
        8uLL,
        (int (__cdecl *)(const void *, const void *))PspSortHandleList);
      *(_BYTE *)(v4 + 16) = (v91 != 0) | *(_BYTE *)(v4 + 16) & 0xFE;
    }
    return 0;
  }
  return (unsigned int)v8;
}

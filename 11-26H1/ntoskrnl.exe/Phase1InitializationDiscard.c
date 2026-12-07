/*
 * XREFs of Phase1InitializationDiscard
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     __security_check_cookie
 *     _strtoui64
 *     _strupr
 *     AlpcpInitSystem
 *     atol
 *     BcdInitializeBcdSyncMutant
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgGetDisplayContext
 *     CcInitializeCacheManager
 *     CmInitSystem1
 *     CreateMiniNtBootKey
 *     CreateSystemRootLink
 *     DbgkInitialize
 *     DisplayBootBitmap
 *     EmInitSystem
 *     EtwTimeProfileReset
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeExternalBootSupport
 *     ExInitializeLeapSecondData
 *     ExInitializePagedLookasideList
 *     ExInitializeTimeRefresh
 *     ExInitializeUtcTimeZoneBias
 *     ExInitLicenseCallback
 *     ExInitSystem
 *     ExInitSystemPhase2
 *     ExpComputeCyclesPerYield
 *     ExpRefreshTimeZoneInformation
 *     ExpWriteTimeZoneBias
 *     ExReleaseTimeRefreshLockExclusive
 *     FsRtlInitSystem
 *     FsRtlSendModernAppTermination
 *     GetBootSystemTime
 *     HalAllProcessorsStarted
 *     HalInitSystem
 *     HalReportResourceUsage
 *     HvlDebuggerSupportInitialize
 *     InbvDisplayString
 *     InbvDriverInitialize
 *     InitSkuSessionParameters
 *     IoCreateObjectTypes
 *     IopInitializeBootLogging
 *     KdInitSystem
 *     KeBugCheck
 *     KeInitializeClock
 *     KeInitSystem
 *     KeQueryPerformanceCounter
 *     KeSetAffinityProcess
 *     KeSetPriorityThread
 *     KeSetSystemTime
 *     KeStartAllProcessors
 *     KeWaitForSingleObject
 *     KiCommitGroupSubNodeAssignments
 *     KiPerformGroupConfiguration
 *     MakeGdtReadOnly
 *     memset_0
 *     MfgInitSystem
 *     MmInitSystem
 *     ObInitSystem
 *     PfInitializeSuperfetch
 *     PoInitSystem
 *     PoNotifySystemTimeSet
 *     PpInitSystem
 *     PsGetCurrentServerSiloGlobals
 *     PsInitializeBootCpuPartitions
 *     PsInitSystem
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlInitFunctionalityCache
 *     RtlInitializeCompression
 *     RtlInitUnicodeString
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 *     RtlStringCbCopyA
 *     RtlStringCbPrintfA
 *     RtlStringCbPrintfExA
 *     SeCodeIntegrityInitializePolicy
 *     SeInitSystem
 *     SmInitSystem
 *     strncmp
 *     strstr
 *     strtoul
 *     UcInitialize
 *     VerifierInitSystem
 *     VmInitSystem
 *     ZwQueryLicenseValue
 *     ZwSetSystemTime
 *     ZwUpdateWnfStateData
 */

char __fastcall Phase1InitializationDiscard(ULONG_PTR BugCheckParameter3)
{
  char *Pool2; // r13
  _KTHREAD *CurrentThread; // rcx
  char *v4; // rcx
  char *v5; // rax
  const char *v6; // rdi
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rbx
  __int16 v11; // ax
  int v12; // edx
  char *v13; // rax
  char *v14; // rax
  const char *v15; // rbx
  unsigned int v16; // eax
  char *v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // eax
  unsigned int v20; // r15d
  __int64 v21; // rsi
  PVOID v22; // rax
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // rbx
  ULONG_PTR v26; // rcx
  NTSTATUS Message; // eax
  char *v28; // rbx
  int v29; // r15d
  NTSTATUS v30; // eax
  size_t v31; // rsi
  char *v32; // rbx
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  __int64 v36; // r12
  int v37; // esi
  _OWORD *v38; // rax
  char *v39; // rcx
  __int64 v40; // rdx
  __int128 v41; // xmm1
  char v42; // r15
  PMESSAGE_RESOURCE_ENTRY v43; // rcx
  int v44; // eax
  WORD *p_Flags; // rcx
  char *v46; // rax
  char *v47; // rax
  __int16 v48; // bx
  LARGE_INTEGER v49; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  char *v51; // rax
  char *v52; // rax
  char *v53; // rax
  char *v54; // rax
  char *v55; // rax
  char *v56; // rax
  char *v57; // rax
  char *v58; // rax
  char *v59; // rax
  char *v60; // rax
  const char *v61; // rbx
  ULONG v62; // r9d
  NTSTATUS v63; // eax
  __int64 v64; // r9
  unsigned int i; // edx
  __int64 v66; // rcx
  NTSTATUS v67; // eax
  __int64 v68; // rdx
  int inited; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r8
  struct _KLOCK_ENTRIES *v73; // r9
  int v74; // eax
  int SystemRootLink; // eax
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 *v80; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v82; // rbx
  LARGE_INTEGER v83; // r8
  LARGE_INTEGER v84; // r9
  int v85; // eax
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // r8
  struct _KLOCK_ENTRIES *v89; // r9
  int v90; // eax
  int v91; // eax
  PMESSAGE_RESOURCE_ENTRY v92; // r13
  int v93; // ebx
  __int64 v94; // rdx
  const char *v95; // rcx
  char v96; // r15
  char *v97; // rax
  char *v98; // rdi
  const char *v99; // rbx
  int v100; // ebx
  __int64 v101; // rax
  ULONG v102; // r9d
  int v103; // esi
  int v104; // esi
  __int64 v105; // rbx
  __int16 v106; // ax
  bool v107; // zf
  int v108; // eax
  int v109; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int pszFormat; // [rsp+28h] [rbp-D8h]
  LONGLONG v113; // [rsp+40h] [rbp-C0h] BYREF
  char *EndPtr; // [rsp+48h] [rbp-B8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v115; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Type; // [rsp+5Ch] [rbp-A4h] BYREF
  int Buffer; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER CurrentSystemTime; // [rsp+68h] [rbp-98h] BYREF
  PMESSAGE_RESOURCE_ENTRY v120; // [rsp+70h] [rbp-90h] BYREF
  __int64 v121; // [rsp+78h] [rbp-88h] BYREF
  size_t pcbRemaining; // [rsp+80h] [rbp-80h] BYREF
  PMESSAGE_RESOURCE_ENTRY v123; // [rsp+88h] [rbp-78h] BYREF
  STRING v124; // [rsp+90h] [rbp-70h] BYREF
  __int128 v125; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v127[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall *v128)(); // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v129)(int); // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v130)(__int64); // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v131)(int, int, int, int, __int64, __int64); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v132)(); // [rsp+E8h] [rbp-18h]
  char (__fastcall *v133)(unsigned int *); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v134)(); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v135)(ULONG_PTR); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v136)(int, int *); // [rsp+108h] [rbp+8h]
  ULONG_PTR (__fastcall *v137)(__int64); // [rsp+110h] [rbp+10h]
  __int128 v138; // [rsp+120h] [rbp+20h]
  __int128 v139; // [rsp+130h] [rbp+30h]
  __int128 v140; // [rsp+140h] [rbp+40h]
  __int64 v141; // [rsp+150h] [rbp+50h]
  char pszDest[24]; // [rsp+160h] [rbp+60h] BYREF

  v113 = 0LL;
  CurrentSystemTime.QuadPart = 0LL;
  v121 = 0LL;
  v115 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  Buffer = 0;
  v125 = 0LL;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  v127[1] = 0;
  memset_0(v127, 0, 0x94uLL);
  v120 = (PMESSAGE_RESOURCE_ENTRY)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'tinI');
  if ( !Pool2 )
  {
    KeBugCheck(0x31u);
  }
  CurrentThread = KeGetCurrentThread();
  LODWORD(InitializationPhase) = 1;
  KeSetPriorityThread(CurrentThread, 31);
  v4 = *(char **)(BugCheckParameter3 + 216);
  if ( v4 )
  {
    v5 = strupr(v4);
    v6 = v5;
    if ( v5 )
    {
      v7 = strstr(v5, " HYPERVISORROOTPROC=");
      if ( v7 )
      {
        v8 = strstr(v7, "=");
        if ( v8 )
        {
          KeRootProcSpecified = atol(v8 + 1);
        }
      }
      v9 = strstr(v6, " HYPERVISORROOTPROCNUMANODES=");
      if ( v9 )
      {
        v10 = strstr(v9, "=");
        if ( v10 )
        {
          while ( (unsigned int)KeRootProcNumaNodesSpecified < 0x40 )
          {
            v11 = atol(++v10);
            v12 = KeRootProcNumaNodesSpecified;
            *((_WORD *)&KeRootProcNumaNodes + (unsigned int)KeRootProcNumaNodesSpecified) = v11;
            KeRootProcNumaNodesSpecified = v12 + 1;
            while ( *v10 != 44 )
            {
              if ( (*v10 & 0xDF) == 0 )
              {
                goto LABEL_15;
              }
              ++v10;
            }
          }
        }
      }
LABEL_15:
      v13 = strstr(v6, " HYPERVISORROOTPROCNUMANODELPS=");
      if ( v13 )
      {
        v14 = strstr(v13, "=");
        KeRootProcNumaNodeLpsSpecified = 1;
        v15 = v14;
        KeRootProcNumaNodesSpecified = 0;
        KeRootProcSpecified = 0;
        if ( v14 )
        {
          do
          {
LABEL_17:
            ++v15;
            EndPtr = 0LL;
            v16 = strtoul(v15, &EndPtr, 10);
            v17 = EndPtr;
            v18 = v16;
            if ( v15 == EndPtr || *EndPtr != 95 )
            {
              v20 = 0;
            }
            else
            {
              v15 = EndPtr + 1;
              v19 = strtoul(EndPtr + 1, &EndPtr, 10);
              v17 = EndPtr;
              v20 = v19;
            }
            if ( v15 != v17 && *v17 == 61 && (unsigned int)v18 < 0x40 )
            {
              v21 = 2 * v18;
              v15 = v17 + 1;
              if ( !qword_140FC7D48[v21] )
              {
                v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 0x800u);
                if ( !v22 )
                {
                  KeBugCheck(0x31u);
                }
                KeRootProcNumaNodeLps[v21] = 2048LL;
                qword_140FC7D48[v21] = (__int64)v22;
              }
              if ( v20 < 0x20 )
              {
                *(_QWORD *)(qword_140FC7D48[v21] + 8LL * v20) = strtoui64(v15, &EndPtr, 16);
              }
            }
            v23 = *v15;
          }
          while ( *v15 == 44 );
          while ( v23 != 32 && v23 )
          {
            v23 = *++v15;
            if ( *v15 == 44 )
            {
              goto LABEL_17;
            }
          }
        }
      }
    }
  }
  else
  {
    v6 = 0LL;
  }
  v24 = KiSubNodeConfigBlock;
  word_140E66BF0 = 0;
  *(_BYTE *)(KiSubNodeConfigBlock + 5) &= 0xFCu;
  *(_BYTE *)(v24 + 4) = 0;
  KiPerformGroupConfiguration(BugCheckParameter3);
  v25 = KiSubNodeConfigBlock;
  KiCommitGroupSubNodeAssignments(*(_WORD *)(KiSubNodeConfigBlock + 6));
  v26 = (unsigned int)InitializationPhase;
  *(_QWORD *)(v25 + 16) |= 1uLL;
  if ( !HalInitSystem(v26, BugCheckParameter3) )
  {
    goto LABEL_178;
  }
  KeInitializeClock((unsigned int)InitializationPhase, BugCheckParameter3);
  if ( v6 && strstr(v6, "NOGUIBOOT") )
  {
    goto LABEL_212;
  }
  byte_140E66170 = 0;
  if ( byte_140E661D9 )
  {
    if ( byte_140E661DA && (int)BgDisplayProgressIndicator(1) >= 0 )
    {
      byte_140E661D8 = 1;
    }
    if ( byte_140E661D9 && byte_140E661DA && (int)BgDisplayBackgroundUpdate(1) >= 0 )
    {
      byte_140E661A8 = 1;
    }
  }
  qword_140E66180 = (__int64)DisplayFilter;
  InbvDriverInitialize(1u, BugCheckParameter3, 7u);
  DisplayBootBitmap(0LL);
  if ( v6 )
  {
LABEL_212:
    if ( strstr(v6, "MININT") )
    {
      InitIsWinPEMode = 1;
      if ( strstr(v6, "INRAM") )
      {
        InitWinPEModeType |= 0x80000000;
      }
      else
      {
        InitWinPEModeType |= 1u;
      }
    }
  }
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v115);
  v28 = Pool2;
  EndPtr = Pool2;
  v29 = Message;
  pcbRemaining = 256LL;
  if ( CmCSDVersionString.Length )
  {
    v30 = RtlStringCbPrintfExA(Pool2, 0xFFuLL, &EndPtr, &pcbRemaining, 0, ": %wZ");
    if ( v30 < 0 )
    {
      KeBugCheckEx(0x32u, v30, 7uLL, 0LL, 0LL);
    }
    v28 = EndPtr;
    v31 = pcbRemaining;
  }
  else
  {
    v31 = 255LL;
  }
  *v28 = 0;
  v32 = v28 + 1;
  v33 = RtlStringCbPrintfA(pszDest, 0x18uLL, "%u.%u", 10, 0);
  if ( v33 < 0 )
  {
    KeBugCheckEx(0x32u, v33, 7uLL, 1uLL, 0LL);
  }
  if ( v29 < 0 )
  {
    v35 = RtlStringCbCopyA(v32, v31, "MICROSOFT (R) WINDOWS (TM)\n");
    if ( v35 < 0 )
    {
      KeBugCheckEx(0x32u, v35, 7uLL, 3uLL, 0LL);
    }
  }
  else
  {
    pszFormat = (int)Pool2;
    LODWORD(MessageEntry) = (unsigned __int16)NtBuildNumber;
    v34 = RtlStringCbPrintfA(v32, v31, (NTSTRSAFE_PCSTR)v115->Text, pszDest, MessageEntry);
    if ( v34 < 0 )
    {
      KeBugCheckEx(0x32u, v34, 7uLL, 2uLL, 0LL);
    }
  }
  v36 = (__int64)(Pool2 + 256);
  InbvDisplayString((__int64)v32);
  v37 = 2;
  v38 = Pool2 + 256;
  v39 = Pool2;
  v40 = 2LL;
  do
  {
    *v38 = *(_OWORD *)v39;
    v38[1] = *((_OWORD *)v39 + 1);
    v38[2] = *((_OWORD *)v39 + 2);
    v38[3] = *((_OWORD *)v39 + 3);
    v38[4] = *((_OWORD *)v39 + 4);
    v38[5] = *((_OWORD *)v39 + 5);
    v38[6] = *((_OWORD *)v39 + 6);
    v41 = *((_OWORD *)v39 + 7);
    v39 += 128;
    v38[7] = v41;
    v38 += 8;
    --v40;
  }
  while ( v40 );
  if ( !PoInitSystem(0, BugCheckParameter3) )
  {
LABEL_209:
    KeBugCheck(0xA0u);
  }
  v42 = 0;
  if ( !ExpRealTimeIsUniversal )
  {
    v43 = v120;
    v44 = *(_DWORD *)v120[72].Text;
    if ( v44 == -1 )
    {
      v42 = 1;
      *(_DWORD *)v120[72].Text = ExpAltTimeZoneBias;
      v44 = ExpAltTimeZoneBias;
    }
    p_Flags = &v43[73].Flags;
    *(_QWORD *)p_Flags = 600000000LL * v44;
    *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
    ExpWriteTimeZoneBias(p_Flags);
  }
  GetBootSystemTime(*(__int64 **)(BugCheckParameter3 + 240), (ULONGLONG *)&v113);
  if ( v6 )
  {
    v46 = strstr(v6, "YEAR");
    if ( v46 )
    {
      v47 = strstr(v46, "=");
      if ( v47 )
      {
        v48 = atol(v47 + 1);
        RtlpTimeToTimeFields(&v113, &v125);
        LOWORD(v125) = v48;
        RtlpTimeFieldsToTime((__int16 *)&v125, &v113);
      }
    }
  }
  if ( ExpRealTimeIsUniversal )
  {
    v49.QuadPart = v113;
  }
  else
  {
    v49.QuadPart = v113 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  CurrentSystemTime = v49;
  KeSetSystemTime((__int64)&v113, (__int64)&v121, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    &v113,
    &v121,
    0,
    &CurrentSystemTime,
    *(_DWORD *)(CurrentServerSiloGlobals[153] + 436LL),
    pszFormat,
    ExpSystemIsInCmosMode);
  RtlInitUnicodeString(&DestinationString, L"Kernel-RegisteredProcessors");
  if ( ZwQueryLicenseValue(&DestinationString, &Type, &KeRegisteredProcessors, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || Type != 4 )
  {
    KeRegisteredProcessors = 1;
  }
  if ( v6 )
  {
    v51 = strstr(v6, " BOOTPROC=");
    if ( v51 )
    {
      v52 = strstr(v51, "=");
      if ( v52 )
      {
        KeBootprocSpecified = atol(v52 + 1);
      }
    }
    v53 = strstr(v6, " NUMPROC=");
    if ( v53 )
    {
      v54 = strstr(v53, "=");
      if ( v54 )
      {
        KeNumprocSpecified = atol(v54 + 1);
      }
    }
    v55 = strstr(v6, " HYPERVISORNUMPROC=");
    if ( v55 )
    {
      v56 = strstr(v55, "=");
      if ( v56 )
      {
        KeHypervisorNumprocSpecified = atol(v56 + 1);
      }
    }
    if ( !KeRootProcNumaNodeLpsSpecified )
    {
      v57 = strstr(v6, " HYPERVISORROOTPROCPERNODE=");
      if ( v57 )
      {
        v58 = strstr(v57, "=");
        if ( v58 )
        {
          KeRootProcPerNodeSpecified = atol(v58 + 1);
        }
      }
      v59 = strstr(v6, " HYPERVISORROOTPROCPERCORE=");
      if ( v59 )
      {
        v60 = strstr(v59, "=");
        if ( v60 )
        {
          KeRootProcPerCoreSpecified = atol(v60 + 1);
        }
      }
    }
    if ( strstr(v6, " MAXPROC") )
    {
      KeMaxprocSpecified = 1;
    }
  }
  qword_140FFD908 = KeQueryPerformanceCounter(0LL).QuadPart;
  KeStartAllProcessors();
  qword_140FFD910 = KeQueryPerformanceCounter(0LL).QuadPart;
  EtwTimeProfileReset();
  KeSetAffinityProcess((__int64)KeGetCurrentThread()->ApcState.Process, 0, &KeActiveProcessors);
  MakeGdtReadOnly();
  v61 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v123) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v123->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_178:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v124, v61);
  if ( v124.Length >= 2u )
  {
    v124.Length -= 2;
  }
  v62 = 1073741981;
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    v62 = 1073741960;
  }
  v63 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v62, &v115);
  v64 = 0LL;
  for ( i = 0; i < *(_DWORD *)MmPhysicalMemoryBlock; v64 += *((_QWORD *)MmPhysicalMemoryBlock + 2 * v66 + 3) )
  {
    v66 = i++;
  }
  if ( v63 < 0 )
  {
    v67 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            "%u System Processor [%u MB Memory] %Z\n",
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v64 + 255) >> 8,
            &v124);
  }
  else
  {
    v67 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v115->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v64 + 255) >> 8,
            &v124);
  }
  if ( v67 < 0 )
  {
    KeBugCheckEx(0x32u, v67, 7uLL, 4uLL, 0LL);
  }
  InbvDisplayString((__int64)Pool2);
  ExFreePoolWithTag(Pool2, 0);
  if ( !ObInitSystem(1) )
  {
    KeBugCheck(0x62u);
  }
  if ( !ExInitSystem(BugCheckParameter3) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 1uLL, 0LL);
  }
  HalReportResourceUsage(-1);
  if ( !IoCreateObjectTypes() )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 4uLL, 0LL);
  }
  if ( !KeInitSystem(1, v68) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  if ( !KdInitSystem((unsigned int)InitializationPhase, 0LL) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 3uLL, 0LL);
  }
  inited = TmInitSystem(
             (__int64)&TmResourceManagerObjectType,
             (__int64)&TmEnlistmentObjectType,
             (__int64)&TmTransactionManagerObjectType,
             (__int64)&TmTransactionObjectType);
  if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  DbgkInitialize();
  if ( v70 < 0 )
  {
    KeBugCheckEx(0x32u, v70, 0LL, 0LL, 0LL);
  }
  UcInitialize(0);
  BcdInitializeBcdSyncMutant();
  VerifierInitSystem(0LL);
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x63u);
  }
  LpcLegacyMaxMessageLength = 648;
  if ( (int)AlpcpInitSystem() < 0 )
  {
    KeBugCheck(0x6Au);
  }
  LpcPortObjectType = AlpcPortObjectType;
  v74 = SmInitSystem(0, v71, v72, v73);
  if ( v74 < 0 )
  {
    KeBugCheckEx(0x32u, v74, 0xDuLL, 0LL, 0LL);
  }
  PsInitSystem(1, (void *)BugCheckParameter3);
  ExInitLicenseCallback();
  SystemRootLink = CreateSystemRootLink((_QWORD *)BugCheckParameter3);
  if ( SystemRootLink < 0 )
  {
    KeBugCheckEx(0x64u, SystemRootLink, 0LL, 0LL, 0LL);
  }
  qword_140FFD928 = KeQueryPerformanceCounter(0LL).QuadPart;
  MmInitSystem(1, BugCheckParameter3);
  qword_140FFD930 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !CcInitializeCacheManager(1) )
  {
    KeBugCheck(0x66u);
  }
  if ( !CmInitSystem1(BugCheckParameter3) )
  {
    KeBugCheck(0x67u);
  }
  PsInitializeBootCpuPartitions();
  v76 = ExInitializeLeapSecondData();
  if ( v76 < 0 )
  {
    KeBugCheckEx(0x32u, v76, 0xCuLL, 0LL, 0LL);
  }
  InitSkuSessionParameters();
  qword_140FFD8F8 = KeQueryPerformanceCounter(0LL).QuadPart;
  memset_0(v127, 0, 0x98uLL);
  v128 = MmMapLockedRestartPages;
  v129 = MmUnmapLockedRestartPages;
  v130 = KeRemoveEnclavePage;
  v131 = KdPullRemoteFileEx;
  v132 = CmSaveKeyToBuffer;
  v133 = KeIsBugCheckActive;
  v134 = CmOpenKeyForBugCheckRecovery;
  v135 = MiPageToNode;
  v136 = MmGetNextNode;
  v137 = MmGetFileObjectForSection;
  v127[0] = 152;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v80 = &VslpIumKsrInitContext;
    qword_140FFD8A0 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v80 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v78, v77, v79, (__int64)v80);
  v82 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v127, (__int64)DisplayContext);
  qword_140FFD900 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v82 + 0x80000000) >= 0 && (_DWORD)v82 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v82, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v138;
  xmmword_140F03BB0 = v139;
  xmmword_140F03BC0 = v140;
  qword_140F03BD0 = v141;
  v85 = EmInitSystem(0, BugCheckParameter3, v83.QuadPart, (struct _KLOCK_ENTRIES *)v84.QuadPart);
  if ( v85 < 0 )
  {
    KeBugCheckEx(0x32u, v85, 8uLL, 0LL, 0LL);
  }
  v86 = MfgInitSystem(BugCheckParameter3);
  if ( v86 < 0 )
  {
    KeBugCheckEx(0x32u, v86, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v90 = SmInitSystem(1, v87, v88, v89);
  if ( v90 < 0 )
  {
    KeBugCheckEx(0x32u, v90, 0xEuLL, 0LL, 0LL);
  }
  v91 = VmInitSystem(1);
  if ( v91 < 0 )
  {
    KeBugCheckEx(0x32u, v91, 0xAuLL, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter3 + 240) + 2656LL) & 2) == 0 || strstr(v6, "FORCETIMESYNC") )
  {
    ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( (HvlpFlags & 0x2000000) != 0 )
  {
    ZwUpdateWnfStateData(&WNF_HVL_CPU_MGMT_PARTITION, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  Buffer = 0;
  FsRtlSendModernAppTermination(&Buffer, 1u, 1);
  ExInitializeTimeRefresh();
  ExAcquireTimeRefreshLockExclusive();
  ExInitializeUtcTimeZoneBias(&CurrentSystemTime);
  v92 = v120;
  v93 = *(_DWORD *)v120[72].Text;
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLockExclusive();
  if ( v42 )
  {
    v113 = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + CurrentSystemTime.QuadPart;
    KeSetSystemTime((__int64)&v113, (__int64)&v121, 4);
  }
  else if ( v93 != *(_DWORD *)v92[72].Text )
  {
    ZwSetSystemTime(0LL, 0LL);
  }
  if ( !FsRtlInitSystem() )
  {
    KeBugCheck(0x68u);
  }
  RtlInitializeCompression();
  ExInitializePagedLookasideList(&RtlpRangeListEntryLookasideList, 0LL, 0LL, 0, 0x38uLL, 'elRR', 0x10u);
  HvlDebuggerSupportInitialize(BugCheckParameter3);
  HalReportResourceUsage(0);
  KdInitialize(1LL, BugCheckParameter3, (__int64)&KdpContext);
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x90u);
  }
  v96 = 0;
  if ( v6 )
  {
    v97 = strstr(v6, "SAFEBOOT:");
    v98 = v97;
    if ( v97 )
    {
      v99 = v97 + 9;
      if ( !strncmp(v97 + 9, "MINIMAL", 7uLL) )
      {
        v37 = 1;
        InitSafeBootMode = 1;
        v100 = 1;
      }
      else
      {
        if ( strncmp(v99, "NETWORK", 7uLL) )
        {
          if ( !strncmp(v99, "DSREPAIR", 8uLL) )
          {
            v100 = 3;
            v37 = 3;
            InitSafeBootMode = 3;
            v101 = 17LL;
          }
          else
          {
            v37 = 0;
            InitSafeBootMode = 0;
            v100 = 0;
            v101 = 9LL;
          }
          goto LABEL_156;
        }
        InitSafeBootMode = 2;
        v100 = 2;
      }
      v101 = 16LL;
LABEL_156:
      v95 = &v98[v101];
      if ( v98[v101] && !strncmp(v95, "(ALTERNATESHELL)", 0x10uLL) )
      {
        v96 = 1;
      }
      if ( v100 )
      {
        v120 = 0LL;
        v102 = 0;
        v103 = v37 - 1;
        if ( v103 )
        {
          v104 = v103 - 1;
          if ( v104 )
          {
            if ( v104 == 1 )
            {
              v102 = 170;
            }
          }
          else
          {
            v102 = 169;
          }
        }
        else
        {
          v102 = 168;
        }
        if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v102, &v120) >= 0 )
        {
          InbvDisplayString((__int64)v120->Text);
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v115) >= 0 )
    {
      InbvDisplayString((__int64)v115->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, v36);
  }
  ExInitSystemPhase2((__int64)v95, v94);
  v105 = MmWriteableSharedUserData;
  v106 = ExpComputeCyclesPerYield();
  v107 = InitIsWinPEMode == 0;
  *(_WORD *)(v105 + 726) = v106;
  if ( !v107 )
  {
    CreateMiniNtBootKey();
  }
  SymCryptEntropyAccumulatorGlobalInitFromRegistry();
  v108 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v108 < 0 )
  {
    KeBugCheckEx(0x32u, v108, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  v109 = ExInitializeExternalBootSupport();
  if ( v109 < 0 )
  {
    KeBugCheckEx(0x32u, v109, 8uLL, 0LL, 0LL);
  }
  if ( !PoInitSystem(1, BugCheckParameter3) )
  {
    goto LABEL_209;
  }
  RtlInitFunctionalityCache();
  KeWaitForSingleObject(&stru_140E2EEA8, Executive, 0, 0, 0LL);
  return v96;
}

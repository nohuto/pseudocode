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
  int inited; // eax
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  struct _KLOCK_ENTRIES *v72; // r9
  int v73; // eax
  int SystemRootLink; // eax
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 *v79; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v81; // rbx
  LARGE_INTEGER v82; // r8
  LARGE_INTEGER v83; // r9
  int v84; // eax
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  struct _KLOCK_ENTRIES *v88; // r9
  int v89; // eax
  int v90; // eax
  PMESSAGE_RESOURCE_ENTRY v91; // r13
  int v92; // ebx
  char v93; // r15
  char *v94; // rax
  char *v95; // rdi
  const char *v96; // rbx
  int v97; // ebx
  __int64 v98; // rax
  ULONG v99; // r9d
  int v100; // esi
  int v101; // esi
  __int64 v102; // rbx
  __int16 v103; // ax
  bool v104; // zf
  int v105; // eax
  int v106; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int pszFormat; // [rsp+28h] [rbp-D8h]
  LONGLONG v110; // [rsp+40h] [rbp-C0h] BYREF
  char *EndPtr; // [rsp+48h] [rbp-B8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v112; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Type; // [rsp+5Ch] [rbp-A4h] BYREF
  int Buffer; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER CurrentSystemTime; // [rsp+68h] [rbp-98h] BYREF
  PMESSAGE_RESOURCE_ENTRY v117; // [rsp+70h] [rbp-90h] BYREF
  __int64 v118; // [rsp+78h] [rbp-88h] BYREF
  size_t pcbRemaining; // [rsp+80h] [rbp-80h] BYREF
  PMESSAGE_RESOURCE_ENTRY v120; // [rsp+88h] [rbp-78h] BYREF
  STRING v121; // [rsp+90h] [rbp-70h] BYREF
  TIME_FIELDS v122; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v124[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall *v125)(_DWORD *, int, int); // [rsp+C8h] [rbp-38h]
  void (__fastcall *v126)(__int64); // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v127)(__int64); // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v128)(unsigned __int16 *, unsigned __int64, __int64, __int64, __int64, __int64); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v129)(void *, __int64, unsigned int *); // [rsp+E8h] [rbp-18h]
  char (__fastcall *v130)(unsigned int *); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v131)(HANDLE *, ACCESS_MASK, _DWORD *, ULONG); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v132)(ULONG_PTR); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v133)(int, int *); // [rsp+108h] [rbp+8h]
  ULONG_PTR (__fastcall *v134)(__int64); // [rsp+110h] [rbp+10h]
  __int128 v135; // [rsp+120h] [rbp+20h]
  __int128 v136; // [rsp+130h] [rbp+30h]
  __int128 v137; // [rsp+140h] [rbp+40h]
  __int64 v138; // [rsp+150h] [rbp+50h]
  char pszDest[24]; // [rsp+160h] [rbp+60h] BYREF

  v110 = 0LL;
  CurrentSystemTime.QuadPart = 0LL;
  v118 = 0LL;
  v112 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  Buffer = 0;
  v122 = 0LL;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  v124[1] = 0;
  memset_0(v124, 0, 0x94uLL);
  v117 = (PMESSAGE_RESOURCE_ENTRY)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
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
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v112);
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
    v34 = RtlStringCbPrintfA(v32, v31, (NTSTRSAFE_PCSTR)v112->Text, pszDest, MessageEntry);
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
    v43 = v117;
    v44 = *(_DWORD *)v117[72].Text;
    if ( v44 == -1 )
    {
      v42 = 1;
      *(_DWORD *)v117[72].Text = ExpAltTimeZoneBias;
      v44 = ExpAltTimeZoneBias;
    }
    p_Flags = &v43[73].Flags;
    *(_QWORD *)p_Flags = 600000000LL * v44;
    *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
    ExpWriteTimeZoneBias(p_Flags);
  }
  GetBootSystemTime(*(__int64 **)(BugCheckParameter3 + 240), (ULONGLONG *)&v110);
  if ( v6 )
  {
    v46 = strstr(v6, "YEAR");
    if ( v46 )
    {
      v47 = strstr(v46, "=");
      if ( v47 )
      {
        v48 = atol(v47 + 1);
        RtlpTimeToTimeFields(&v110, &v122);
        v122.Year = v48;
        RtlpTimeFieldsToTime(&v122.Year, &v110);
      }
    }
  }
  if ( ExpRealTimeIsUniversal )
  {
    v49.QuadPart = v110;
  }
  else
  {
    v49.QuadPart = v110 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  CurrentSystemTime = v49;
  KeSetSystemTime((__int64)&v110, (__int64)&v118, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    &v110,
    &v118,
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
  v61 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v120) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v120->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_178:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v121, v61);
  if ( v121.Length >= 2u )
  {
    v121.Length -= 2;
  }
  v62 = 1073741981;
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    v62 = 1073741960;
  }
  v63 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v62, &v112);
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
            &v121);
  }
  else
  {
    v67 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v112->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v64 + 255) >> 8,
            &v121);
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
  if ( !KeInitSystem(1) )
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
  if ( v69 < 0 )
  {
    KeBugCheckEx(0x32u, v69, 0LL, 0LL, 0LL);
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
  v73 = SmInitSystem(0, v70, v71, v72);
  if ( v73 < 0 )
  {
    KeBugCheckEx(0x32u, v73, 0xDuLL, 0LL, 0LL);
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
  v75 = ExInitializeLeapSecondData();
  if ( v75 < 0 )
  {
    KeBugCheckEx(0x32u, v75, 0xCuLL, 0LL, 0LL);
  }
  InitSkuSessionParameters();
  qword_140FFD8F8 = KeQueryPerformanceCounter(0LL).QuadPart;
  memset_0(v124, 0, 0x98uLL);
  v125 = MmMapLockedRestartPages;
  v126 = MmUnmapLockedRestartPages;
  v127 = KeRemoveEnclavePage;
  v128 = KdPullRemoteFileEx;
  v129 = CmSaveKeyToBuffer;
  v130 = KeIsBugCheckActive;
  v131 = CmOpenKeyForBugCheckRecovery;
  v132 = MiPageToNode;
  v133 = MmGetNextNode;
  v134 = MmGetFileObjectForSection;
  v124[0] = 152;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v79 = &VslpIumKsrInitContext;
    qword_140FFD8A0 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v79 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v77, v76, v78, (__int64)v79);
  v81 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v124, (__int64)DisplayContext);
  qword_140FFD900 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v81 + 0x80000000) >= 0 && (_DWORD)v81 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v81, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v135;
  xmmword_140F03BB0 = v136;
  xmmword_140F03BC0 = v137;
  qword_140F03BD0 = v138;
  v84 = EmInitSystem(0, BugCheckParameter3, v82.QuadPart, (struct _KLOCK_ENTRIES *)v83.QuadPart);
  if ( v84 < 0 )
  {
    KeBugCheckEx(0x32u, v84, 8uLL, 0LL, 0LL);
  }
  v85 = MfgInitSystem(BugCheckParameter3);
  if ( v85 < 0 )
  {
    KeBugCheckEx(0x32u, v85, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v89 = SmInitSystem(1, v86, v87, v88);
  if ( v89 < 0 )
  {
    KeBugCheckEx(0x32u, v89, 0xEuLL, 0LL, 0LL);
  }
  v90 = VmInitSystem(1);
  if ( v90 < 0 )
  {
    KeBugCheckEx(0x32u, v90, 0xAuLL, 0LL, 0LL);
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
  v91 = v117;
  v92 = *(_DWORD *)v117[72].Text;
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLockExclusive();
  if ( v42 )
  {
    v110 = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + CurrentSystemTime.QuadPart;
    KeSetSystemTime((__int64)&v110, (__int64)&v118, 4);
  }
  else if ( v92 != *(_DWORD *)v91[72].Text )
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
  v93 = 0;
  if ( v6 )
  {
    v94 = strstr(v6, "SAFEBOOT:");
    v95 = v94;
    if ( v94 )
    {
      v96 = v94 + 9;
      if ( !strncmp(v94 + 9, "MINIMAL", 7uLL) )
      {
        v37 = 1;
        InitSafeBootMode = 1;
        v97 = 1;
      }
      else
      {
        if ( strncmp(v96, "NETWORK", 7uLL) )
        {
          if ( !strncmp(v96, "DSREPAIR", 8uLL) )
          {
            v97 = 3;
            v37 = 3;
            InitSafeBootMode = 3;
            v98 = 17LL;
          }
          else
          {
            v37 = 0;
            InitSafeBootMode = 0;
            v97 = 0;
            v98 = 9LL;
          }
          goto LABEL_156;
        }
        InitSafeBootMode = 2;
        v97 = 2;
      }
      v98 = 16LL;
LABEL_156:
      if ( v95[v98] && !strncmp(&v95[v98], "(ALTERNATESHELL)", 0x10uLL) )
      {
        v93 = 1;
      }
      if ( v97 )
      {
        v117 = 0LL;
        v99 = 0;
        v100 = v37 - 1;
        if ( v100 )
        {
          v101 = v100 - 1;
          if ( v101 )
          {
            if ( v101 == 1 )
            {
              v99 = 170;
            }
          }
          else
          {
            v99 = 169;
          }
        }
        else
        {
          v99 = 168;
        }
        if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v99, &v117) >= 0 )
        {
          InbvDisplayString((__int64)v117->Text);
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v112) >= 0 )
    {
      InbvDisplayString((__int64)v112->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, v36);
  }
  ExInitSystemPhase2();
  v102 = MmWriteableSharedUserData;
  v103 = ExpComputeCyclesPerYield();
  v104 = InitIsWinPEMode == 0;
  *(_WORD *)(v102 + 726) = v103;
  if ( !v104 )
  {
    CreateMiniNtBootKey();
  }
  SymCryptEntropyAccumulatorGlobalInitFromRegistry();
  v105 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v105 < 0 )
  {
    KeBugCheckEx(0x32u, v105, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  v106 = ExInitializeExternalBootSupport();
  if ( v106 < 0 )
  {
    KeBugCheckEx(0x32u, v106, 8uLL, 0LL, 0LL);
  }
  if ( !PoInitSystem(1, BugCheckParameter3) )
  {
    goto LABEL_209;
  }
  RtlInitFunctionalityCache();
  KeWaitForSingleObject(&stru_140E2EEA8, Executive, 0, 0, 0LL);
  return v93;
}

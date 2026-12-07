/*
 * XREFs of RIMRegisterForInputWithCallbacks
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     RIMRegisterForInputEx
 * Callees:
 *     ?RawInputManagerObjectUsed@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     CreateKernelSemaphore
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreate
 *     RawInputManagerObjectResolveHandle
 *     rimCheckForRegistrationConflicts
 *     RIMCheckPressureDefaultSetting
 *     rimConvertUserToKernelEventHandle
 *     rimConvertUserToKernelSemaphoreHandle
 *     rimConvertUserToKernelTimerHandle
 *     RIMDiscoverDevicesOfInputType
 *     RIMDiscoverSpecificDevice
 *     RIMIDEAdoptOrphanedRimDevs
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterForInput
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDd
 */

__int64 __fastcall RIMRegisterForInputWithCallbacks(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        void *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        HANDLE *a13)
{
  unsigned int *v14; // r8
  char v16; // r12
  __int64 UserSessionState; // rax
  char v18; // r14
  char v19; // r13
  __int64 v20; // rax
  char v21; // bl
  char v22; // r14
  void *v23; // r9
  char v24; // r14
  char v25; // r12
  __int64 v26; // rax
  char v27; // bl
  char v28; // r14
  void *v29; // r9
  char v30; // r14
  __int64 v31; // rax
  char v32; // bl
  char v33; // r14
  void *v34; // r9
  int v36; // eax
  _KSEMAPHORE *KernelSemaphore; // r15
  char *v38; // rcx
  unsigned int v39; // r13d
  PVOID v40; // rax
  char *v41; // rcx
  int v42; // r15d
  int v43; // r13d
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // r13
  char *v50; // r14
  unsigned int v51; // r9d
  char *v52; // rdx
  GUID **v53; // rcx
  char *v54; // r11
  _DWORD *v55; // r13
  signed __int64 v56; // rbx
  signed __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // r8
  PVOID v62; // rax
  BOOL v63; // ecx
  __int64 v64; // r9
  unsigned int i; // ebx
  unsigned int *v66; // rax
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v68; // rcx
  char *v69; // rcx
  char **v70; // rbx
  char v71; // bl
  char v72; // r14
  __int64 v73; // rax
  char **v74; // rbx
  __int64 v75; // r13
  PVOID TableContext; // [rsp+20h] [rbp-158h]
  __int64 v77; // [rsp+28h] [rbp-150h]
  __int64 v78; // [rsp+30h] [rbp-148h]
  __int64 v79; // [rsp+38h] [rbp-140h]
  char v80; // [rsp+60h] [rbp-118h]
  char v81; // [rsp+60h] [rbp-118h]
  bool v82; // [rsp+6Ch] [rbp-10Ch]
  HANDLE v85; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v86; // [rsp+88h] [rbp-F0h]
  PVOID Object; // [rsp+90h] [rbp-E8h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+98h] [rbp-E0h]
  PVOID Buffer; // [rsp+A0h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-D0h] BYREF
  HANDLE *v91; // [rsp+B8h] [rbp-C0h]
  void *v92; // [rsp+C0h] [rbp-B8h]
  void *v93; // [rsp+C8h] [rbp-B0h]
  __int128 v94; // [rsp+D0h] [rbp-A8h]
  unsigned int v95; // [rsp+E0h] [rbp-98h]
  int v96; // [rsp+E4h] [rbp-94h]
  HANDLE Handle; // [rsp+E8h] [rbp-90h] BYREF
  HANDLE v98; // [rsp+F0h] [rbp-88h] BYREF
  HANDLE v99; // [rsp+F8h] [rbp-80h] BYREF
  UNICODE_STRING SourceString; // [rsp+100h] [rbp-78h] BYREF
  unsigned int *v101; // [rsp+110h] [rbp-68h]
  UNICODE_STRING *v102; // [rsp+118h] [rbp-60h]
  char v103; // [rsp+120h] [rbp-58h] BYREF
  __int128 v104; // [rsp+128h] [rbp-50h]

  *(_QWORD *)&SourceString.Length = a4;
  v14 = a2;
  v101 = a2;
  *(_QWORD *)&v94 = a4;
  v93 = a6;
  v92 = a7;
  *(_QWORD *)&DestinationString.Length = a8;
  v91 = a13;
  Handle = (HANDLE)-1LL;
  v98 = (HANDLE)-1LL;
  v99 = (HANDLE)-1LL;
  v85 = (HANDLE)-1LL;
  v104 = 0LL;
  LODWORD(p_DestinationString) = a12 == 0;
  v82 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v80,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xBu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    v14 = a2;
  }
  if ( (a1 & 0xFFFFFFC0) != 0 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v14);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 20504),
        2u,
        1u,
        0xCu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        a1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v14) + 20504);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        v23,
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    }
    return 3221225485LL;
  }
  if ( v14 )
  {
    if ( !a1 || ((a1 - 1) & a1) != 0 || a3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v14);
        WPP_RECORDER_AND_TRACE_SF_qDd(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 20504),
          (__int64)TableContext,
          v77,
          v78,
          v79);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v14) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          v29,
          4u,
          1u,
          0xFu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
      return 3221225485LL;
    }
  }
  else if ( a3 )
  {
    if ( (a1 & 0x20) == 0 )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v30,
          v81,
          *(void **)(v31 + 20504),
          2u,
          1u,
          0x10u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          a1,
          a3);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v14) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          v34,
          4u,
          1u,
          0x11u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
      return 3221225485LL;
    }
    if ( a12 )
    {
      v36 = rimCheckForRegistrationConflicts(a1, (__int64)&WPP_RECORDER_INITIALIZED, 0LL);
      if ( v36 == 1 )
      {
        return 3221225506LL;
      }
      v82 = v36 == 0;
    }
  }
  KernelSemaphore = CreateKernelSemaphore(0, -1);
  Buffer = KernelSemaphore;
  if ( KernelSemaphore )
  {
    v86 = CreateKernelSemaphore(0, 0x7FFFFFFF);
    if ( v86 )
    {
      v39 = 0;
      Object = &v103;
      while ( 1 )
      {
        v40 = Win32AllocPoolZInitImpl(64LL, 0x68uLL, 1668301138LL);
        v41 = (char *)Object;
        *(_QWORD *)Object = v40;
        if ( !v40 )
        {
          break;
        }
        ++v39;
        Object = v41 + 8;
        if ( v39 > 2 )
        {
          v42 = rimConvertUserToKernelEventHandle(v93, &Handle);
          v43 = rimConvertUserToKernelTimerHandle(v92, &v98);
          v44 = rimConvertUserToKernelSemaphoreHandle(*(void **)&DestinationString.Length, &v99);
          if ( v42 >= 0 )
          {
            if ( v43 >= 0 && v44 >= 0 )
            {
              KeEnterCriticalRegion();
              v42 = RawInputManagerObjectCreate(a12 != 0, v46, v47, v48, &v85);
              KeLeaveCriticalRegion();
              v49 = 3LL;
              if ( v42 < 0 )
              {
                goto LABEL_129;
              }
              Object = 0LL;
              v42 = RawInputManagerObjectResolveHandle((char *)v85, 3u, 1, &Object);
              if ( v42 < 0 )
              {
                goto LABEL_129;
              }
              v50 = (char *)Object;
              *((_QWORD *)Object + 9) = v85;
              *((_WORD *)v50 + 40) = 0;
              v50[82] = 0;
              *((_DWORD *)v50 + 21) = a1;
              *((_QWORD *)v50 + 15) = a5;
              *((_QWORD *)v50 + 13) = 0LL;
              *((_QWORD *)v50 + 14) = 0LL;
              *((_QWORD *)v50 + 95) = 0LL;
              *((_QWORD *)v50 + 96) = 0LL;
              *((_QWORD *)v50 + 53) = 0LL;
              *((_DWORD *)v50 + 102) = 0;
              *((_QWORD *)v50 + 52) = 0LL;
              *((_QWORD *)v50 + 55) = v50 + 432;
              *((_QWORD *)v50 + 54) = v50 + 432;
              *((_QWORD *)v50 + 57) = v50 + 448;
              *((_QWORD *)v50 + 56) = v50 + 448;
              RIMCheckPressureDefaultSetting((__int64)v50);
              *((_DWORD *)v50 + 264) = (_DWORD)p_DestinationString;
              *((_QWORD *)v50 + 133) = Buffer;
              *((_DWORD *)v50 + 268) = 0;
              Buffer = 0LL;
              *((_QWORD *)v50 + 137) = v86;
              *((_DWORD *)v50 + 276) = 0;
              v86 = 0LL;
              v51 = 0;
              v52 = &v103;
              v53 = &off_140266180;
              v54 = v50 + 248;
              v55 = v50 + 296;
              v56 = v50 - (char *)&off_140266180;
              v57 = v50 - &v103;
              do
              {
                *(_OWORD *)((char *)v53 + v56 + 128) = *(_OWORD *)v53;
                *(_OWORD *)((char *)v53 + v56 + 144) = *((_OWORD *)v53 + 1);
                *(_QWORD *)&v52[v57 + 224] = 0LL;
                *(_QWORD *)&v52[v57 + 312] = *(_QWORD *)v52;
                *v55 = 0;
                *(_QWORD *)v52 = 0LL;
                *((_DWORD *)v54 + 2) = v51;
                *(_QWORD *)v54 = v50;
                ++v51;
                ++v55;
                v53 += 4;
                v52 += 8;
                v54 += 16;
              }
              while ( v51 <= 2 );
              *((_QWORD *)v50 + 42) = v98;
              *((_QWORD *)v50 + 50) = a9;
              *((_QWORD *)v50 + 43) = Handle;
              v50[392] = v82;
              v50[393] = 0;
              *((_QWORD *)v50 + 44) = 0LL;
              *((_QWORD *)v50 + 45) = 0LL;
              *((_QWORD *)v50 + 46) = v99;
              *((_QWORD *)v50 + 48) = v50 + 376;
              *((_QWORD *)v50 + 47) = v50 + 376;
              v50[776] = 0;
              *((_QWORD *)v50 + 113) = 0LL;
              v58 = ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *((_QWORD *)v50 + 112) = (v58 + ((unsigned __int64)(500 * gliQpcFreq.QuadPart - v58) >> 1)) >> 9;
              v59 = ((unsigned __int64)(5000 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *((_QWORD *)v50 + 116) = (v59 + ((unsigned __int64)(5000 * gliQpcFreq.QuadPart - v59) >> 1)) >> 9;
              *((_QWORD *)v50 + 103) = a10;
              *((_QWORD *)v50 + 104) = a11;
              *((_WORD *)v50 + 356) = 0;
              *(_QWORD *)(v50 + 716) = 1LL;
              *((_QWORD *)v50 + 100) = 0LL;
              *((_QWORD *)v50 + 92) = v50 + 728;
              *((_QWORD *)v50 + 91) = v50 + 728;
              *((_QWORD *)v50 + 94) = v50 + 744;
              *((_QWORD *)v50 + 93) = v50 + 744;
              *((_QWORD *)v50 + 99) = v50 + 784;
              *((_QWORD *)v50 + 98) = v50 + 784;
              *((_QWORD *)v50 + 102) = v50 + 808;
              *((_QWORD *)v50 + 101) = v50 + 808;
              *((_QWORD *)v50 + 136) = v50 + 1080;
              *((_QWORD *)v50 + 135) = v50 + 1080;
              RtlInitializeGenericTableAvl(
                (PRTL_AVL_TABLE)v50 + 9,
                rimUserMemAllocNodeCompare,
                rimUserMemAllocNodeAlloc,
                (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
                0LL);
              *((_DWORD *)v50 + 22) = a3;
              v49 = 3LL;
              if ( a3 )
              {
                if ( a2 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
                }
                if ( 4 * (unsigned __int64)a3 > 0xFFFFFFFF )
                {
                  v42 = -1073741811;
                  goto LABEL_92;
                }
                v62 = Win32AllocPoolZInitImpl(256LL, 4 * a3, 1885435218LL);
                *((_QWORD *)v50 + 12) = v62;
                v63 = a12 != 0;
                if ( v62 )
                {
                  if ( !a12 )
                  {
                    v60 = 0LL;
                    v61 = a3;
                    v64 = *(_QWORD *)&SourceString.Length;
                    do
                    {
                      *(_DWORD *)(v60 + *((_QWORD *)v50 + 12)) = *(_DWORD *)(v60 + v64);
                      v60 += 4LL;
                      --v61;
                    }
                    while ( v61 );
                    goto LABEL_92;
                  }
                  for ( i = 0; ; ++i )
                  {
                    v95 = i;
                    if ( i >= a3 )
                    {
                      break;
                    }
                    RtlCopyFromUser(
                      (volatile void *)(*((_QWORD *)v50 + 12) + 4LL * i),
                      (volatile void *)(*(_QWORD *)&SourceString.Length + 4LL * i),
                      4uLL);
                  }
                  v66 = a2;
                  v63 = a12 != 0;
LABEL_94:
                  if ( v66 )
                  {
                    SourceString = 0LL;
                    p_DestinationString = 0LL;
                    v102 = 0LL;
                    DestinationString = 0LL;
                    if ( v63 )
                    {
                      v94 = 0LL;
                      LODWORD(v94) = RtlReadULongFromUser(a2);
                      ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
                      *((_QWORD *)&v94 + 1) = ULong64FromUser;
                      SourceString = (UNICODE_STRING)v94;
                      if ( (ULong64FromUser & 1) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      v68 = ULong64FromUser + (unsigned __int16)v94 + 2LL;
                      if ( v68 <= ULong64FromUser || v68 >= MmUserProbeAddress )
                      {
                        ExRaiseAccessViolation();
                      }
                      if ( (unsigned __int16)v94 > WORD1(v94) || (v94 & 1) != 0 )
                      {
                        if ( (v94 & 1) != 0 )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 521);
                        }
                        ExRaiseAccessViolation();
                      }
                      if ( (_WORD)v94 )
                      {
                        DestinationString.MaximumLength = v94;
                        DestinationString.Length = v94;
                        DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(
                                                           256LL,
                                                           (unsigned __int16)v94,
                                                           1886221394LL);
                        if ( DestinationString.Buffer )
                        {
                          RtlCopyUnicodeString(&DestinationString, &SourceString);
                          p_DestinationString = &DestinationString;
                          v102 = &DestinationString;
                        }
                      }
                      else
                      {
                        v42 = -1073741801;
                        v96 = -1073741801;
                      }
                    }
                    else
                    {
                      p_DestinationString = (const UNICODE_STRING *)a2;
                    }
                    if ( v42 >= 0 )
                    {
                      RIMLockExclusive((PULONG_PTR)v50 + 13);
                      v42 = RIMDiscoverSpecificDevice((struct RawInputManagerObject *)v50, p_DestinationString);
                      RIMUnlockExclusive((unsigned __int64 *)v50 + 13);
                      if ( v42 < 0 )
                      {
                        if ( *((_QWORD *)v50 + 12) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 558);
                        }
                        v69 = (char *)*((_QWORD *)v50 + 52);
                        if ( v69 )
                        {
                          GreDeleteFastMutex(v69);
                          *((_QWORD *)v50 + 52) = 0LL;
                        }
                        *((_QWORD *)v50 + 42) = -1LL;
                        *((_QWORD *)v50 + 43) = -1LL;
                        *((_QWORD *)v50 + 46) = -1LL;
                      }
                    }
                    if ( DestinationString.Buffer )
                    {
                      GreDeleteFastMutex((char *)DestinationString.Buffer);
                    }
                  }
                  else
                  {
                    if ( v42 >= 0 && !v50[392] )
                    {
                      RIMDiscoverDevicesOfInputType((_DRIVER_OBJECT **)v50, v60, v61);
                    }
                    RIMIDEAdoptOrphanedRimDevs((unsigned __int64 *)v50, v60, v61);
                  }
                  InputTraceLogging::RIM::RawInputManagerObjectUsed((const struct RawInputManagerObject *)v50);
                  ObfDereferenceObject(v50);
LABEL_129:
                  v70 = (char **)&v103;
                  if ( v42 < 0 )
                  {
                    do
                    {
                      if ( *v70 )
                      {
                        GreDeleteFastMutex(*v70);
                      }
                      ++v70;
                      --v49;
                    }
                    while ( v49 );
                    if ( Buffer )
                    {
                      GreDeleteFastMutex((char *)Buffer);
                    }
                    if ( v86 )
                    {
                      GreDeleteFastMutex((char *)v86);
                    }
                    if ( Handle != (HANDLE)-1LL )
                    {
                      ZwClose(Handle);
                    }
                    if ( v98 != (HANDLE)-1LL )
                    {
                      ZwClose(v98);
                    }
                    if ( v99 != (HANDLE)-1LL )
                    {
                      ZwClose(v99);
                    }
                    if ( v85 != (HANDLE)-1LL )
                    {
                      ObCloseHandle(v85, 1);
                    }
                  }
                  else
                  {
                    do
                    {
                      if ( *v70 )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 625);
                      }
                      ++v70;
                      --v49;
                    }
                    while ( v49 );
                    if ( Buffer )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 628);
                    }
                    if ( v86 )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 629);
                    }
                    if ( a12 )
                    {
                      RtlWriteULong64ToUser(v91, (__int64)v85);
                    }
                    else
                    {
                      *v91 = v85;
                    }
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                    || (v71 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v71 = 0;
                  }
                  v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v73 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v45);
                    WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v71,
                      v72,
                      *(void **)(v73 + 20504),
                      4u,
                      1u,
                      0x14u,
                      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
                      v42);
                  }
                  return (unsigned int)v42;
                }
                v42 = -1073741801;
              }
              else
              {
LABEL_92:
                v63 = a12 != 0;
              }
              v66 = a2;
              goto LABEL_94;
            }
            v42 = v44;
            if ( v43 < 0 )
            {
              v42 = v43;
            }
          }
          v49 = 3LL;
          goto LABEL_129;
        }
      }
      v74 = (char **)&v103;
      v75 = 3LL;
      do
      {
        if ( *v74 )
        {
          GreDeleteFastMutex(*v74);
        }
        ++v74;
        --v75;
      }
      while ( v75 );
      GreDeleteFastMutex((char *)KernelSemaphore);
      v38 = (char *)v86;
    }
    else
    {
      v38 = (char *)KernelSemaphore;
    }
    GreDeleteFastMutex(v38);
  }
  return 3221225495LL;
}

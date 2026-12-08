/*
 * XREFs of KdInitSystem
 * Callers:
 *     KdEnableDebuggerWithLock
 *     KeEnterKernelDebugger
 *     KiSetFeatureBits
 *     KiSystemStartup
 *     Phase1InitializationDiscard
 *     PopHiberCheckResume
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _strupr
 *     atol
 *     DbgLoadImageSymbols
 *     ExAllocatePool2
 *     KdDisableDebuggerWithLock
 *     KdPollBreakIn
 *     KdRegisterDebuggerDataBlock
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KeIsKernelCetEnabled
 *     KeQueryPerformanceCounter
 *     MmGetPagedPoolCommitPointer
 *     RtlInitAnsiString
 *     strncmp
 *     strstr
 */

char __fastcall KdInitSystem(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r13
  char v6; // r12
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v8; // rcx
  char *v9; // r14
  char v10; // r15
  char *v11; // rax
  unsigned int v12; // eax
  const char *v13; // rsi
  char *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  const char *i; // rcx
  const char *j; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  _BYTE *v24; // rax
  unsigned int v25; // r15d
  __int64 **k; // rsi
  __int64 v27; // rdx
  char *v28; // r9
  unsigned int v29; // r8d
  char v30; // al
  __int64 v31; // rcx
  unsigned int m; // esi
  PVOID Pool2; // rax
  signed __int32 v35[8]; // [rsp+0h] [rbp-188h] BYREF
  char v36; // [rsp+20h] [rbp-168h]
  STRING DestinationString; // [rsp+28h] [rbp-160h] BYREF
  char SourceString[256]; // [rsp+40h] [rbp-148h] BYREF

  if ( (_DWORD)a1 == -1 )
  {
    qword_140E011E0 = (__int64)MmGetPagedPoolCommitPointer();
    WORD1(KdVersionBlock) = NtBuildNumber;
    WORD3(KdVersionBlock) |= 1u;
    LOWORD(KdVersionBlock) = (unsigned int)NtBuildNumber >> 28;
    *((_QWORD *)&xmmword_140E0AB60 + 1) = &PsLoadedModuleList;
    KdpLoaderDebuggerBlock = v3 + 16;
    off_140E01348 = &KdpLoaderDebuggerBlock;
    qword_140E01088 = 0x140000000uLL;
    dword_140E01080 = 1195525195;
    dword_140E01084 = 936;
    v4 = *(_QWORD *)(v3 + 136);
    *(_WORD *)((char *)&KdVersionBlock + 11) = 13059;
    qword_140E0AB70 = (__int64)&KdpDebuggerDataListHead;
    *(_QWORD *)&xmmword_140E0AB60 = 0x140000000uLL;
    if ( !*(_QWORD *)(v4 + 36992) )
    {
      *(_DWORD *)(v4 + 37000) = 1048587;
      *(_QWORD *)(v4 + 36992) = v4 + 528;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 240) + 132LL) & 8) != 0 )
    {
      __debugbreak();
    }
    return 1;
  }
  if ( !(_DWORD)a1 )
  {
    if ( (_BYTE)KdDebuggerEnabled )
    {
      goto LABEL_66;
    }
    LOWORD(KdDebuggerEnabled) = 0;
    v5 = 0;
    v36 = 0;
    KdpDebugRoutineSelect = 0;
    if ( !KdPitchDebugger || (v6 = 1, !KdLocalDebugEnabled) )
    {
      v6 = 0;
    }
    if ( KdDebugDevice && *(_DWORD *)(KdDebugDevice + 236) == 3 )
    {
      KdTransportMaxPacketSize = 1152;
    }
    if ( !KdpDebuggerDataListHead )
    {
      *(_QWORD *)&xmmword_140F4C308 = KdDebugDevice;
      KdpPowerSpinLock = 0LL;
      qword_140F5A988 = (__int64)&KdpPowerListHead;
      KdpPowerListHead = (__int64)&KdpPowerListHead;
      qword_140F5A9A8 = (__int64)&KdpDebuggerDataListHead;
      KdpDebuggerDataListHead = (__int64)&KdpDebuggerDataListHead;
      KdRegisterDebuggerDataBlock(a1, (__int64)&KdDebuggerDataBlock);
      qword_140E011E0 = (__int64)MmGetPagedPoolCommitPointer();
      WORD1(KdVersionBlock) = NtBuildNumber;
      WORD3(KdVersionBlock) |= 1u;
      LOWORD(KdVersionBlock) = (unsigned int)NtBuildNumber >> 28;
      *((_QWORD *)&xmmword_140E0AB60 + 1) = &PsLoadedModuleList;
      *(_WORD *)((char *)&KdVersionBlock + 11) = 13059;
      qword_140E0AB70 = (__int64)&KdpDebuggerDataListHead;
      *(_QWORD *)&xmmword_140E0AB60 = 0x140000000uLL;
      qword_140E01088 = 0x140000000uLL;
      dword_140E01080 = 1195525195;
      dword_140E01084 = 936;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( !CurrentPrcb->Context )
    {
      CurrentPrcb->ContextFlagsInit = 1048587;
      CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
    }
    if ( a2 )
    {
      v8 = *(_QWORD *)(a2[2] + 48LL);
      off_140E01348 = &KdpLoaderDebuggerBlock;
      KdpLoaderDebuggerBlock = (__int64)(a2 + 2);
      v9 = (char *)a2[27];
      *(_QWORD *)&xmmword_140E0AB60 = v8;
      if ( v9 )
      {
        strupr(v9);
        LODWORD(KdPrintBufferAllocateSize) = 0;
        v10 = 0;
        v11 = strstr(v9, "DBGPRINT_LOG_SIZE=");
        if ( v11 )
        {
          v12 = (atol(v11 + 18) + 4095) & 0xFFFFF000;
          LODWORD(KdPrintBufferAllocateSize) = v12;
          if ( v12 <= 0x1000000 )
          {
            if ( v12 <= 0x1000 )
            {
              LODWORD(KdPrintBufferAllocateSize) = 0;
            }
          }
          else
          {
            LODWORD(KdPrintBufferAllocateSize) = 0x1000000;
          }
        }
        if ( strstr(v9, "NODEBUG") )
        {
          KdPitchDebugger = 1;
          KdPageDebuggerSection = 1;
          KdpBootedNodebug = 1;
        }
        else
        {
          *(_QWORD *)&DestinationString.Length = strstr(v9, "DEBUGPORT=LOCAL");
          if ( *(_QWORD *)&DestinationString.Length )
          {
            KdPitchDebugger = 1;
            v6 = 1;
            KdPageDebuggerSection = 1;
            LOBYTE(KdDebuggerNotPresent) = 1;
            KdLocalDebugEnabled = 1;
            KdpBootedNodebug = 0;
          }
          else
          {
            v13 = v9;
            while ( 1 )
            {
              v14 = strstr(v13, " DEBUG=");
              if ( v14 || (v14 = strstr(v13, " DEBUG")) != 0LL )
              {
                v15 = v14[6];
                if ( (unsigned __int8)v15 <= 0x3Du )
                {
                  v16 = 0x2000000100000001LL;
                  if ( _bittest64(&v16, v15) )
                  {
                    break;
                  }
                }
              }
              if ( v14 )
              {
                v13 = v14 + 6;
                if ( v14 != (char *)-6LL )
                {
                  continue;
                }
              }
              goto LABEL_27;
            }
            KdpBootedNodebug = 0;
            v10 = 1;
            if ( v14[6] == 61 )
            {
              for ( i = v14 + 7; ; i = j + 1 )
              {
                for ( j = i; *j; ++j )
                {
                  v19 = *j;
                  if ( (unsigned __int8)v19 <= 0x2Cu )
                  {
                    v20 = 0x100100000200LL;
                    if ( _bittest64(&v20, v19) )
                    {
                      break;
                    }
                  }
                }
                v21 = (_DWORD)j - (_DWORD)i;
                if ( (_DWORD)j == (_DWORD)i )
                {
                  break;
                }
                if ( v21 == 10 )
                {
                  if ( !strncmp(i, "AUTOENABLE", 0xAuLL) )
                  {
                    v36 = 1;
                    v5 = 0;
                    KdAutoEnableOnEvent = 1;
                  }
                }
                else if ( v21 == 7 )
                {
                  if ( !strncmp(i, "DISABLE", 7uLL) )
                  {
                    v36 = 1;
                    v5 = 1;
                    KdAutoEnableOnEvent = 0;
                  }
                }
                else if ( v21 == 6 && !strncmp(i, "NOUMEX", 6uLL) )
                {
                  KdIgnoreUmExceptions = 1;
                }
                if ( *j != 44 )
                {
                  break;
                }
              }
            }
          }
        }
LABEL_27:
        if ( strstr(v9, "NOEVENT") )
        {
          KdEventLoggingEnabled = 0;
        }
        else if ( strstr(v9, "EVENT") )
        {
          KdEventLoggingEnabled = 1;
          v10 = 1;
          KdPageDebuggerSection = 0;
        }
        if ( strstr(v9, "DISABLE_NOUMEX_FIX") )
        {
          KdDisableNoUmExBreakFix = 1;
        }
      }
      else
      {
        KdPitchDebugger = 1;
        v10 = 0;
        KdPageDebuggerSection = 1;
      }
    }
    else
    {
      v10 = 1;
      *(_QWORD *)&xmmword_140E0AB60 = PsNtosImageBase;
    }
    qword_140E01088 = xmmword_140E0AB60;
    if ( !v6 )
    {
      if ( !v10 )
      {
        LOBYTE(KdDebuggerNotPresent) = 1;
        goto LABEL_66;
      }
      if ( (int)KdInitialize(0LL, (__int64)a2, (__int64)&KdpContext) < 0 )
      {
        KdPitchDebugger = 0;
        v10 = 0;
        LOBYTE(KdDebuggerNotPresent) = 1;
        KdLocalDebugEnabled = 1;
      }
      else
      {
        KdpDebugRoutineSelect = 1;
      }
    }
    if ( !KdpDebuggerStructuresInitialized )
    {
      LOBYTE(word_140F4C304) = 0;
      KdpContext = 20;
      KeInitializeDpc(&KdpTimeSlipDpc, (PKDEFERRED_ROUTINE)KdpTimeSlipDpcRoutine, 0LL);
      KeInitializeTimerEx(&KdpTimeSlipTimer, NotificationTimer);
      KdpTimeSlipWorkItem.Parameter = 0LL;
      KdpTimeSlipWorkItem.WorkerRoutine = (void (__fastcall *)(void *))KdpTimeSlipWork;
      KdpTimeSlipWorkItem.List.Flink = 0LL;
      KdpDebuggerStructuresInitialized = 1;
    }
    KdTimerStart = 0LL;
    if ( KdEventLoggingEnabled && KdpBootedNodebug )
    {
      KdPitchDebugger = 1;
      KdEventLoggingPresent = v10;
      LOBYTE(KdDebuggerNotPresent) = 1;
      KdLocalDebugEnabled = 0;
    }
    else
    {
      LOBYTE(KdDebuggerEnabled) = 1;
      *(_BYTE *)(MmWriteableSharedUserData + 724) = 1;
      if ( KdLocalDebugEnabled )
      {
        goto LABEL_66;
      }
    }
    if ( !KdEventLoggingEnabled || (_BYTE)KdDebuggerEnabled )
    {
      KdPitchDebugger = 0;
      if ( !v36 )
      {
        if ( !a2 )
        {
          DbgLoadImageSymbols(0LL, qword_140E01088, 0xFFFFFFFFLL);
          return 1;
        }
        if ( KeIsKernelCetEnabled() && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
        {
          LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios | 2;
          __writemsr(0x6A2u, __readmsr(0x6A2u) | 2);
        }
        v25 = 0;
        for ( k = (__int64 **)a2[2]; k != a2 + 2; ++v25 )
        {
          if ( v25 >= 3 )
          {
            break;
          }
          DestinationString = 0LL;
          LODWORD(v27) = 0;
          v28 = (char *)k[10];
          v29 = *((unsigned __int16 *)k + 36) >> 1;
          if ( v29 >= 0x100 )
          {
            v29 = 255;
          }
          do
          {
            v30 = *v28;
            v28 += 2;
            v31 = (unsigned int)v27;
            v27 = (unsigned int)(v27 + 1);
            SourceString[v31] = v30;
          }
          while ( (unsigned int)v27 < v29 );
          if ( (unsigned int)v27 >= 0x100 )
          {
            _report_rangecheckfailure();
          }
          SourceString[v27] = 0;
          RtlInitAnsiString(&DestinationString, SourceString);
          DbgLoadImageSymbols((__int64)&DestinationString, (unsigned __int64)k[6], 0xFFFFFFFFLL);
          k = (__int64 **)*k;
        }
        BYTE1(KdDebuggerEnabled) = KdPollBreakIn();
LABEL_67:
        v22 = a2[30];
        if ( v22 )
        {
          v23 = 32LL;
          v24 = (_BYTE *)(v22 + 2464);
          do
          {
            *v24++ = 0;
            --v23;
          }
          while ( v23 );
        }
        return 1;
      }
      KdDisableDebuggerWithLock();
      KdBlockEnable = v5;
    }
LABEL_66:
    if ( !a2 )
    {
      return 1;
    }
    goto LABEL_67;
  }
  KeQueryPerformanceCounter(&KdPerformanceCounterRate);
  if ( !KdPitchDebugger )
  {
    for ( m = 0; m < (unsigned int)KeNumberProcessors_0; ++m )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'oIdK');
      if ( Pool2 )
      {
        _InterlockedOr(v35, 0);
        KdLogBuffer[m] = (__int64)Pool2;
      }
    }
  }
  KdpLoaderDebuggerBlock = 0LL;
  return 1;
}

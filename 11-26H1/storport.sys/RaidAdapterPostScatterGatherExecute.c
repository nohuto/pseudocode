/*
 * XREFs of RaidAdapterPostScatterGatherExecute
 * Callers:
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidpAdapterContinueScatterGather
 *     RaidPnPPassToMiniPort
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     DlrmProcessReadWriteRequest
 *     IsZonedWriteRequest
 *     RaAllocateConcurrentChannelToken
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterRequestComplete
 *     RaidLogGetParm4
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoSubmission
 */

__int64 __fastcall RaidAdapterPostScatterGatherExecute(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // r12
  unsigned __int64 v7; // rbp
  char v8; // r8
  int v9; // r9d
  __int64 v10; // rax
  int v11; // r8d
  bool v12; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v14; // rdx
  int v15; // r9d
  _BYTE *v16; // r8
  unsigned int v17; // r14d
  unsigned int i; // r11d
  __int64 v19; // rcx
  unsigned __int64 v20; // r10
  int v21; // r15d
  __int64 v22; // rbx
  char v23; // al
  __int64 v24; // r8
  unsigned __int64 Parm4; // rax
  __int64 v26; // r11
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned __int64 v29; // r8
  __int64 v30; // rcx
  unsigned int v31; // r10d
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(__int64, _QWORD); // rax
  char v37; // bl
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r15
  __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // r14
  unsigned int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 result; // rax
  __int64 v49; // rax
  int v50; // r15d
  __int64 v51; // rbx
  LARGE_INTEGER v52; // rax
  __int64 v53; // rdx
  _BYTE *v54; // r9
  int v55; // r15d
  unsigned int v56; // r11d
  unsigned int v57; // r12d
  unsigned int v58; // r14d
  __int64 v59; // rcx
  unsigned __int64 v60; // r10
  __int64 v61; // rbx
  int v62; // ecx
  int v64; // ecx
  LARGE_INTEGER v65; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  ULONG StartingIndex; // [rsp+90h] [rbp+8h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+98h] [rbp+10h]
  unsigned __int64 v69; // [rsp+A0h] [rbp+18h]

  *(_QWORD *)(a2 + 216) = a1;
  ListEntry = 0LL;
  v3 = *(_QWORD *)(a2 + 224);
  v5 = *(_QWORD *)(a2 + 168);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  v69 = 0LL;
  v7 = 0LL;
  v8 = *(_BYTE *)(v5 + 2);
  if ( v8 == 40 )
  {
    v9 = *(_DWORD *)(v5 + 20);
  }
  else
  {
    v9 = *(unsigned __int8 *)(v5 + 2);
  }
  v10 = 24LL;
  if ( v8 != 40 )
  {
    v10 = 12LL;
  }
  v11 = *(_DWORD *)(v10 + v5);
  if ( v3 )
  {
    if ( *(int *)(v3 + 744) > 0 )
    {
      if ( v9 != 32 && v9 != 19 )
      {
        goto LABEL_88;
      }
    }
    else if ( *(_BYTE *)(v3 + 756) && (v11 & 0x10) == 0 || *(_BYTE *)(v3 + 757) && (v11 & 0x80000) == 0 )
    {
      goto LABEL_88;
    }
  }
  else
  {
    v49 = *(_QWORD *)(a1 + 1024);
    if ( v49
      && *(_DWORD *)(*(_QWORD *)(v49 + 48) + 1052LL)
      && (unsigned int)(v9 - 36) > 1
      && (*(_BYTE *)(a2 + 17) & 8) == 0 )
    {
LABEL_88:
      *(_BYTE *)(*(_QWORD *)(a2 + 168) + 3LL) = 5;
      RaidUpdateZoneIoMetadata(*(_QWORD *)(a2 + 224), 0LL, a2);
      RaidAdapterRequestComplete(a1, a2, 1);
      return 0LL;
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    v12 = UseQPCTime == 0;
    goto LABEL_11;
  }
  if ( g_StorpTraceLoggingPerformanceEnabled )
  {
    if ( !UseQPCTime )
    {
LABEL_15:
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      goto LABEL_16;
    }
    v12 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_11:
    if ( !v12 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  PerformanceCounter.QuadPart = 0LL;
LABEL_16:
  v12 = FUAEnabled == 0;
  *(LARGE_INTEGER *)(a2 + 696) = PerformanceCounter;
  if ( v12 )
  {
    v14 = *(_QWORD *)(a2 + 168);
    if ( v14 )
    {
      if ( *(_BYTE *)(v14 + 2) != 40 )
      {
        v15 = *(unsigned __int8 *)(v14 + 2);
        v16 = (_BYTE *)(v14 + 72);
        goto LABEL_26;
      }
      v15 = *(_DWORD *)(v14 + 20);
      v16 = 0LL;
      if ( !v15 )
      {
        v17 = *(_DWORD *)(v14 + 56);
        for ( i = 0; i < v17; ++i )
        {
          v19 = *(unsigned int *)(v14 + 4LL * i + 120);
          if ( (unsigned int)v19 >= 0x80 )
          {
            v20 = *(unsigned int *)(v14 + 16);
            if ( (unsigned int)v19 < (unsigned int)v20 )
            {
              v21 = *(_DWORD *)(v14 + v19);
              v22 = v14 + v19;
              if ( v21 == 64 )
              {
                if ( v19 + 40 <= v20 )
                {
                  if ( *(_BYTE *)(v22 + 10) )
                  {
                    v16 = (_BYTE *)(v22 + 24);
                  }
                  break;
                }
              }
              else
              {
                v50 = v21 - 65;
                if ( v50 )
                {
                  if ( v50 == 1 && v19 + 40 <= v20 )
                  {
                    if ( *(_DWORD *)(v22 + 12) )
                    {
                      v16 = (_BYTE *)(v22 + 32);
                    }
                    break;
                  }
                }
                else if ( v19 + 56 <= v20 )
                {
                  if ( *(_BYTE *)(v22 + 10) )
                  {
                    v16 = (_BYTE *)(v22 + 24);
                  }
                  break;
                }
              }
            }
          }
        }
      }
LABEL_26:
      if ( v16 && !v15 && (*v16 == 42 || ((*v16 + 118) & 0xDF) == 0) )
      {
        v23 = v16[1];
        if ( (v23 & 8) != 0 )
        {
          v16[1] = v23 & 0xF7;
        }
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 4434) )
  {
    goto LABEL_53;
  }
  v24 = *(_QWORD *)(a1 + 6288);
  if ( !v24 || (*(_DWORD *)(v24 + 12) & 1) == 0 || (*(_DWORD *)(v24 + 12) & 2) != 0 )
  {
    goto LABEL_33;
  }
  v53 = *(_QWORD *)(a2 + 168);
  if ( *(_BYTE *)(v53 + 2) != 40 )
  {
    v56 = *(_DWORD *)(v53 + 16);
    v54 = (_BYTE *)(v53 + 72);
    v55 = *(unsigned __int8 *)(v53 + 2);
    goto LABEL_138;
  }
  v54 = 0LL;
  v55 = *(_DWORD *)(v53 + 20);
  v56 = *(_DWORD *)(v53 + 60);
  if ( v55 )
  {
    goto LABEL_138;
  }
  v57 = *(_DWORD *)(v53 + 56);
  v58 = 0;
  if ( !v57 )
  {
LABEL_116:
    v6 = 0LL;
    goto LABEL_138;
  }
  while ( 1 )
  {
    v59 = *(unsigned int *)(v53 + 4LL * v58 + 120);
    if ( (unsigned int)v59 < 0x80 )
    {
      goto LABEL_115;
    }
    v60 = *(unsigned int *)(v53 + 16);
    if ( (unsigned int)v59 >= (unsigned int)v60 )
    {
      goto LABEL_115;
    }
    v61 = (unsigned int)v59;
    v62 = *(_DWORD *)(v53 + v59);
    if ( v62 == 64 )
    {
      if ( v61 + 40 <= v60 )
      {
        goto LABEL_146;
      }
      goto LABEL_115;
    }
    v64 = v62 - 65;
    if ( v64 )
    {
      break;
    }
    if ( v61 + 56 <= v60 )
    {
LABEL_146:
      v6 = 0LL;
      if ( *(_BYTE *)(v53 + v61 + 10) )
      {
        v54 = (_BYTE *)(v61 + v53 + 24);
      }
      goto LABEL_138;
    }
LABEL_115:
    if ( ++v58 >= v57 )
    {
      goto LABEL_116;
    }
  }
  if ( v64 != 1 || v61 + 40 > v60 )
  {
    goto LABEL_115;
  }
  v6 = 0LL;
  if ( *(_DWORD *)(v53 + v61 + 12) )
  {
    v54 = (_BYTE *)(v61 + v53 + 32);
  }
LABEL_138:
  if ( v54 && !v55 && ((*v54 - 8) & 0x5D) == 0 && v56 )
  {
    DlrmProcessReadWriteRequest(*(_QWORD *)(a1 + 6288), v56);
  }
LABEL_33:
  if ( (qword_140177448 & 1) != 0 )
  {
    Parm4 = RaidLogGetParm4(a2);
    v26 = *(_QWORD *)(a2 + 160);
    v27 = *(_QWORD *)(a2 + 168);
    if ( !v26 && v27 )
    {
      if ( *(_BYTE *)(v27 + 2) == 40 )
      {
        v26 = *(_QWORD *)(v27 + 80);
      }
      else
      {
        v26 = *(_QWORD *)(v27 + 48);
      }
    }
    v28 = *(_QWORD *)(a2 + 224);
    if ( v28 )
    {
      v29 = (unsigned __int8)BYTE2(*(_DWORD *)(v28 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v28 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v28 + 104))) << 8);
    }
    else
    {
      v29 = 0LL;
    }
    v30 = *(_QWORD *)(a2 + 216);
    if ( v30 )
    {
      if ( *(_DWORD *)v30 != 1314275652 )
      {
        v31 = *(_DWORD *)(v30 + 4996);
        if ( v31 )
        {
          v32 = *(_QWORD *)(v30 + 5000);
          if ( v32 )
          {
            v33 = v32 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v30 + 4992)) % v31);
            *(_DWORD *)v33 = 36;
            *(_QWORD *)(v33 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(v33 + 8) = v26;
            *(_QWORD *)(v33 + 16) = v29;
            *(_QWORD *)(v33 + 24) = v27;
            *(_QWORD *)(v33 + 32) = Parm4;
          }
        }
      }
    }
  }
  v34 = *(_QWORD *)(a2 + 160);
  if ( v34 )
  {
    *(_BYTE *)(v34 + 141) = -82;
  }
  v35 = *(_QWORD *)(a2 + 216);
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v35 + 608) + 128LL);
  if ( v36 )
  {
    v37 = v36(*(_QWORD *)(v35 + 616) + 16LL, *(_QWORD *)(a2 + 168));
  }
  else
  {
    v37 = 1;
  }
  if ( StorEtwLoggingEnabled )
  {
    LOBYTE(StartingIndex) = byte_1401784B1 & 1;
    if ( (byte_1401784B1 & 1) != 0 || (byte_1401784B3 & 2) != 0 )
    {
      if ( UseQPCTime )
      {
        v52 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        v52.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(a2 + 704) = v52;
    }
  }
  if ( v37 )
  {
    if ( *(int *)(a1 + 4728) > 1 )
    {
      if ( *(_DWORD *)(a1 + 4728) < KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        ListEntry = RaAllocateConcurrentChannelToken(a1);
        *(_DWORD *)(a2 + 24) = HIDWORD(ListEntry[1].Next);
      }
      else
      {
        *(_DWORD *)(a2 + 24) = HIDWORD(KeGetPcr()[1].LockArray);
      }
    }
    else if ( *(_DWORD *)(a1 + 888) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 880), &LockHandle);
    }
    else
    {
      LOBYTE(LockHandle.LockQueue.Next) = RaidAdapterAcquireInterruptLock(a1);
    }
LABEL_53:
    if ( (qword_140177448 & 4) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 224);
      if ( v38 )
      {
        v7 = (unsigned __int8)BYTE2(*(_DWORD *)(v38 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v38 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v38 + 104))) << 8);
      }
      v39 = RaidLogGetParm4(a2);
      v40 = *(_QWORD *)(a2 + 160);
      v41 = *(_QWORD *)(a2 + 168);
      v69 = v39;
      if ( v40 )
      {
        v6 = v40;
      }
      else if ( v41 )
      {
        if ( *(_BYTE *)(v41 + 2) == 40 )
        {
          v6 = *(_QWORD *)(v41 + 80);
        }
        else
        {
          v6 = *(_QWORD *)(v41 + 48);
        }
      }
    }
    else
    {
      v41 = 0LL;
    }
    v42 = *(_QWORD *)(a2 + 224);
    if ( v42 )
    {
      if ( (*(_BYTE *)(v42 + 136) & 2) != 0 )
      {
        StartingIndex = 0;
        if ( IsZonedWriteRequest(v42, 0LL, a2, &StartingIndex) )
        {
          RtlInterlockedClearBitRun((PRTL_BITMAP)(v42 + 3448), StartingIndex, 1u);
          RaidUpdateZoneIoSubmission(v42 + 720, 0LL, a2);
        }
      }
    }
    v43 = *(_QWORD *)(a2 + 160);
    if ( v43 )
    {
      *(_BYTE *)(v43 + 141) = -86;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0xC;
    v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 608) + 16LL))(
            *(_QWORD *)(a1 + 616) + 16LL,
            *(_QWORD *)(a2 + 168));
    if ( StorEtwLoggingEnabled && ((byte_1401784B1 & 1) != 0 || (byte_1401784B3 & 2) != 0) )
    {
      if ( UseQPCTime )
      {
        v65 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        v65.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(a2 + 712) = v65;
    }
    if ( *(_BYTE *)(a1 + 4434) )
    {
      if ( *(int *)(a1 + 4728) > 1 )
      {
        if ( ListEntry )
        {
          ExpInterlockedPushEntrySList(
            (PSLIST_HEADER)(*(_QWORD *)(a1 + 4736) + ((unsigned __int64)LODWORD(ListEntry[1].Next) << 6)),
            ListEntry);
        }
      }
      else if ( *(_DWORD *)(a1 + 888) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        RaidAdapterReleaseInterruptLock(a1, (KIRQL)LockHandle.LockQueue.Next);
      }
    }
    if ( (qword_140177448 & 4) != 0 && *(_DWORD *)a1 != 1314275652 )
    {
      v45 = *(_DWORD *)(a1 + 4996);
      if ( v45 )
      {
        v46 = *(_QWORD *)(a1 + 5000);
        if ( v46 )
        {
          v47 = v46 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4992)) % v45);
          *(_DWORD *)v47 = 0;
          *(_QWORD *)(v47 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v47 + 32) = v69;
          *(_QWORD *)(v47 + 8) = v6;
          *(_QWORD *)(v47 + 16) = v7;
          *(_QWORD *)(v47 + 24) = v41;
        }
      }
    }
    result = 3221225473LL;
    if ( v44 )
    {
      return 0LL;
    }
  }
  else
  {
    v51 = *(_QWORD *)(a2 + 224);
    if ( v51 )
    {
      if ( (*(_BYTE *)(v51 + 136) & 2) != 0 )
      {
        StartingIndex = 0;
        if ( IsZonedWriteRequest(v51, 0LL, a2, &StartingIndex) )
        {
          RtlInterlockedClearBitRun((PRTL_BITMAP)(v51 + 3448), StartingIndex, 1u);
          RaidUpdateZoneIoSubmission(v51 + 720, 0LL, a2);
        }
      }
    }
    return 0LL;
  }
  return result;
}

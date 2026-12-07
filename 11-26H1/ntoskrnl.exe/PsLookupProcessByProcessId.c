/*
 * XREFs of PsLookupProcessByProcessId
 * Callers:
 *     CmpDumpOneKeyBody
 *     EtwpEnableDisableUMGL
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpProcessThreadImageRundown
 *     EtwpPsProvTraceProcess
 *     EtwpUpdatePerProcessTracing
 *     ExpQuerySystemInformation
 *     ExpSnapShotHandleTables
 *     IopLiveDumpAddProcessFilter
 *     PfpCopyEvent
 *     PfpRpControlRequestUpdate
 *     PiUEventGetProcessImagePath
 *     PiUEventHandleVetoEvent
 *     PiUEventIsProcessFrozen
 *     PnpLogVetoInformation
 *     PopDiagTraceAppPowerMessage
 *     PopInitSystemSleeperThread
 *     PopManageTransitionRecordRequest
 *     PopTransitionSystemPowerStateEx
 *     PsOpenProcess
 *     PspOneDirectionSecurityDomainCombine
 *     SeAuditProcessCreation
 *     ViCreateProcessCallbackInternal
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     ExFastReferenceHandleTableEntry
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 */

NTSTATUS __stdcall PsLookupProcessByProcessId(HANDLE ProcessId, PEPROCESS *Process)
{
  struct _KTHREAD *CurrentThread; // rsi
  signed __int64 *v4; // rax
  signed __int64 *v5; // rdi
  int v6; // eax
  struct _KPROCESS *v7; // rbx
  PESILO CurrentServerSilo; // rbp
  bool v9; // zf
  unsigned __int64 HandlePointer; // rax
  int v12; // ecx
  signed __int64 ExtendedFeatureDisableMask; // rax
  signed __int64 v14; // rtt
  signed __int32 v15[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16[9]; // [rsp+20h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  *(_OWORD *)v16 = 0LL;
  if ( ((unsigned __int16)ProcessId & 0x3FC) == 0 )
  {
    goto LABEL_9;
  }
  v4 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ProcessId);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v6 = ExFastReferenceHandleTableEntry(PspCidTable, v4, v16);
  if ( v6 < 0 )
  {
    if ( v6 == -1 )
    {
      if ( !ExLockHandleTableEntry(PspCidTable, v5) )
      {
        goto LABEL_9;
      }
      HandlePointer = ExGetHandlePointer(v5);
      v7 = (struct _KPROCESS *)HandlePointer;
      if ( (*(_BYTE *)HandlePointer & 0x7F) == 3 )
      {
        v12 = 0;
        if ( (*(_DWORD *)(HandlePointer + 500) & 0x400000C) == 0x4000000 )
        {
          v12 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v5);
        }
        _m_prefetchw(&v7[-1].ExtendedFeatureDisableMask);
        ExtendedFeatureDisableMask = v7[-1].ExtendedFeatureDisableMask;
        while ( ExtendedFeatureDisableMask )
        {
          v14 = ExtendedFeatureDisableMask;
          ExtendedFeatureDisableMask = _InterlockedCompareExchange64(
                                         (volatile signed __int64 *)&v7[-1].ExtendedFeatureDisableMask,
                                         ExtendedFeatureDisableMask + (unsigned int)(v12 + 1),
                                         ExtendedFeatureDisableMask);
          if ( v14 == ExtendedFeatureDisableMask )
          {
            goto LABEL_20;
          }
        }
        *v5 &= 0xFFFFFFFFFFFE0001uLL;
      }
      v7 = 0LL;
LABEL_20:
      ExUnlockHandleTableEntry(PspCidTable, v5);
    }
    else
    {
      v7 = 0LL;
    }
  }
  else
  {
    v7 = (struct _KPROCESS *)ExGetHandlePointer(v16);
    if ( (v7->Header.Type & 0x7F) != 3 )
    {
      ObDereferenceObjectExWithTag2((ULONG_PTR)v7, 1, 1953261124LL, 0);
      goto LABEL_9;
    }
  }
  if ( v7 )
  {
    ObpTraceObjectReferenceIfActive((__int64)&v7[-1].ExtendedFeatureDisableMask, 1LL, 1953261124LL);
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( (v7[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
      _InterlockedOr(v15, 0);
      if ( (*(_QWORD *)&v7[1].Header.Lock & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)&v7[1]);
      }
      if ( (v7[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
      {
        goto LABEL_8;
      }
    }
    if ( !PsIsProcessInSilo(v7, (__int64)CurrentServerSilo) )
    {
LABEL_8:
      ObfDereferenceObjectWithTag(v7, 'tlfD');
LABEL_9:
      v7 = 0LL;
    }
  }
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v7 )
  {
    return STATUS_INVALID_CID;
  }
  *Process = v7;
  return 0;
}

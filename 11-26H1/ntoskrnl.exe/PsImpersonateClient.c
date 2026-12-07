/*
 * XREFs of PsImpersonateClient
 * Callers:
 *     AlpcpImpersonateMessage
 *     CmpCmdHiveOpen
 *     CmpOpenHiveFile
 *     NtImpersonateAnonymousToken
 *     PsAssignImpersonationToken
 *     PsRevertThreadToSelf
 *     PsRevertToSelf
 *     SeImpersonateClientEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwTiLogImpersonateClient
 *     EtwWrite
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     PsIsProcessLoggingEnabled
 *     PspWriteTebImpersonationInfo
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     RtlCopySid
 *     SepAppendAceToTokenObjectAcl
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepSetProcessTrustLabelAceForToken
 *     SeQueryTokenTrustSid
 *     SeSetTokenTrustLink
 *     SeTokenCanImpersonate
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall PsImpersonateClient(
        PETHREAD Thread,
        PACCESS_TOKEN Token,
        BOOLEAN CopyOnOpen,
        BOOLEAN EffectiveOnly,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  _KPROCESS *Process; // rsi
  __int64 v7; // r14
  ULONG_PTR v9; // rdi
  struct _KLOCK_ENTRIES *v10; // r9
  signed __int64 ActiveProcessors; // rax
  signed __int64 v12; // rtt
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v14; // r15
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rcx
  void *v18; // r15
  bool v19; // zf
  unsigned __int64 *p_WaitBlockList; // r14
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // r13
  unsigned int v25; // ecx
  int v26; // eax
  _QWORD *v27; // r14
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  int inserted; // eax
  PVOID v31; // rcx
  _WORD *v32; // r8
  _QWORD *v33; // rax
  void *v34; // rcx
  _QWORD *v35; // rcx
  AutoBoost *Pool2; // rax
  _WORD *v37; // r8
  int appended; // eax
  unsigned int v39; // eax
  __int64 v40; // r8
  int v41; // eax
  int v42; // r9d
  char v43; // [rsp+40h] [rbp-C0h]
  char v44; // [rsp+41h] [rbp-BFh] BYREF
  BOOLEAN v45; // [rsp+42h] [rbp-BEh]
  ULONG DestinationSidLength[2]; // [rsp+48h] [rbp-B8h]
  PVOID v47; // [rsp+50h] [rbp-B0h]
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v49; // [rsp+60h] [rbp-A0h] BYREF
  PSID SourceSid; // [rsp+68h] [rbp-98h]
  AutoBoost *v51; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v52[4]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v53; // [rsp+98h] [rbp-68h]
  _QWORD v54[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR UserData[8]; // [rsp+E0h] [rbp-20h] BYREF

  Process = Thread->Process;
  v45 = CopyOnOpen;
  v7 = (__int64)Token;
  v44 = 0;
  if ( !Token )
  {
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
    {
      return 0;
    }
    CurrentThread = KeGetCurrentThread();
    v18 = 0LL;
    v47 = 0LL;
    --CurrentThread->SpecialApcDisable;
    p_WaitBlockList = (unsigned __int64 *)&Thread[1].WaitBlockList;
    v22 = (AutoBoost *)KeAbPreAcquire(
                         (__int64)&Thread[1].WaitBlockList,
                         0LL,
                         0LL,
                         (struct _KLOCK_ENTRIES *)EffectiveOnly);
    v24 = v22;
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_WaitBlockList, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(p_WaitBlockList, v22, (struct _KTHREAD *)p_WaitBlockList);
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v24, v23);
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v18 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      v47 = Thread[1].WaitBlock[1].Thread;
      Thread[1].WaitBlock[1].Thread = 0LL;
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFFF7);
      if ( PsIsProcessLoggingEnabled((__int64)Process, (__int64)Process, 256) )
      {
        v51 = 0LL;
        if ( EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_REVERT) )
        {
          if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000000uLL) )
          {
            v39 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, (unsigned __int64 *)&v51);
            v41 = EtwpTiFillThreadIdentity(&UserData[v39].Ptr, (__int64)Thread, v40, v39);
            EtwWrite(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_REVERT, 0LL, v41 + v42, UserData);
          }
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)p_WaitBlockList);
    }
    KeAbPostRelease((ULONG_PTR)p_WaitBlockList);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v19 )
    {
LABEL_28:
      PspWriteTebImpersonationInfo((__int64)Thread, (__int64)CurrentThread);
      if ( v18 )
      {
        ObfDereferenceObjectWithTag(v18, 'tlfD');
      }
      if ( v47 )
      {
        ObfDereferenceObjectWithTag(v47, 'tlfD');
      }
      return 0;
    }
LABEL_26:
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_28;
  }
  SourceSid = 0LL;
  v9 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  LODWORD(v47) = ImpersonationLevel;
  if ( !v9 )
  {
    goto LABEL_11;
  }
  if ( (int)SeTokenCanImpersonate((_DWORD *)v9, (_DWORD *)v7, ImpersonationLevel, &v44) >= 0 )
  {
    v43 = 0;
    if ( !v44 )
    {
LABEL_5:
      _m_prefetchw(&Process[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
      do
      {
        if ( (v9 ^ ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)v9, 'tlfD');
          goto LABEL_10;
        }
        v12 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&Process[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v12 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v9 - 48, -1, 0x746C6644u);
      }
LABEL_10:
      if ( v43 )
      {
LABEL_12:
        CurrentThread = KeGetCurrentThread();
        v14 = v7 & 0xFFFFFFFFFFFFFFF8uLL | (unsigned __int8)v47 & 3 | (4LL * (EffectiveOnly & 1));
        --CurrentThread->SpecialApcDisable;
        *(_QWORD *)DestinationSidLength = v14;
        v15 = (AutoBoost *)KeAbPreAcquire((__int64)&Thread[1].WaitBlockList, 0LL, 0LL, v10);
        v51 = v15;
        v17 = v15;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&Thread[1].WaitBlockList, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)&Thread[1].WaitBlockList,
            v15,
            (PETHREAD)((char *)Thread + 1424));
          v17 = v51;
        }
        if ( v17 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v17, v16);
          }
          else
          {
            *((_BYTE *)v17 + 10) = 1;
          }
        }
        if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
        {
          v18 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
          v47 = Thread[1].WaitBlock[1].Thread;
          Thread[1].WaitBlock[1].Thread = 0LL;
        }
        else
        {
          v18 = 0LL;
          v47 = 0LL;
          _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 8u);
        }
        *($C17738AB0CB82571272AB983E999EC72 *)((char *)&Thread[1].116 + 4) = *($C17738AB0CB82571272AB983E999EC72 *)DestinationSidLength;
        Thread[1].WaitBlock[1].Thread = (struct _KTHREAD *)SourceSid;
        if ( v45 )
        {
          _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x100u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFEFF);
        }
        if ( PsIsProcessLoggingEnabled((__int64)Process, (__int64)Process, 256) )
        {
          EtwTiLogImpersonateClient((__int64)Process, (__int64)Thread, v18, (void *)v7);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Thread[1].WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&Thread[1].WaitBlockList);
        }
        KeAbPostRelease((ULONG_PTR)&Thread[1].WaitBlockList);
        v19 = CurrentThread->SpecialApcDisable++ == -1;
        if ( !v19 )
        {
          goto LABEL_28;
        }
        goto LABEL_26;
      }
LABEL_11:
      PsReferenceSiloContext((PVOID)v7);
      goto LABEL_12;
    }
    SourceSid = (PSID)SeQueryTokenTrustSid(v9);
    v54[0] = 48LL;
    v49 = 0LL;
    memset(&v54[1], 0, 24);
    v55 = 0LL;
    inserted = SepDuplicateToken(v7, v54, 0, 2, ImpersonationLevel, 0, 0, (char **)&v49);
    DestinationSidLength[0] = inserted;
    if ( inserted >= 0 )
    {
      v33 = v49;
      Object = v49;
      v51 = 0LL;
      if ( SourceSid )
      {
        DestinationSidLength[0] = 4 * *((unsigned __int8 *)SourceSid + 1) + 8;
        Pool2 = (AutoBoost *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationSidLength[0], 'iSeS');
        v51 = Pool2;
        if ( !Pool2 )
        {
          inserted = -1073741670;
          DestinationSidLength[0] = -1073741670;
          goto LABEL_64;
        }
        RtlCopySid(DestinationSidLength[0], Pool2, SourceSid);
        v33 = Object;
      }
      v34 = (void *)v33[138];
      if ( v34 )
      {
        ExFreePoolWithTag(v34, 0);
        v33 = Object;
      }
      v33[138] = v51;
      inserted = ObInsertObjectEx(v49, 0LL, 0, 0, 0, 0LL, 0LL);
      DestinationSidLength[0] = inserted;
      if ( inserted >= 0 )
      {
        v35 = v49;
        if ( (*((_DWORD *)v49 + 50) & 0x4000) == 0
          || (v37 = (_WORD *)*((_QWORD *)v49 + 98)) == 0LL
          || (appended = SepAppendAceToTokenObjectAcl((__int64)v49, 983551, v37),
              v35 = v49,
              DestinationSidLength[0] = appended,
              appended >= 0) )
        {
          SepFinalizeTokenAcls(v35);
          v31 = v49;
          SourceSid = v49;
LABEL_76:
          if ( v45 )
          {
            SeSetTokenTrustLink((__int64)v31, (void *)v7);
            goto LABEL_5;
          }
          v7 = (__int64)v31;
          SourceSid = 0LL;
LABEL_91:
          v43 = 1;
          goto LABEL_5;
        }
        ObfDereferenceObject(v49);
        inserted = DestinationSidLength[0];
      }
    }
LABEL_64:
    v31 = 0LL;
    SourceSid = 0LL;
    if ( inserted < 0 )
    {
      ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, v9, 0x746C6644u);
      return DestinationSidLength[0];
    }
    goto LABEL_76;
  }
  v19 = *(_DWORD *)(v7 + 192) == 2;
  v25 = 1;
  LODWORD(v47) = 1;
  if ( v19 )
  {
    if ( *(int *)(v7 + 196) < 1 )
    {
      v25 = *(_DWORD *)(v7 + 196);
    }
    LODWORD(v47) = v25;
  }
  v52[0] = 48LL;
  Object = 0LL;
  memset(&v52[1], 0, 24);
  v53 = 0LL;
  v26 = SepDuplicateToken(v7, v52, 0, 2, v25, 0, 0, (char **)&Object);
  DestinationSidLength[0] = v26;
  if ( v26 < 0 )
  {
    goto LABEL_69;
  }
  v26 = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
  DestinationSidLength[0] = v26;
  if ( v26 < 0 )
  {
    goto LABEL_69;
  }
  v27 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    v32 = (_WORD *)*((_QWORD *)Object + 98);
    if ( v32 )
    {
      DestinationSidLength[0] = SepAppendAceToTokenObjectAcl((__int64)Object, 983551, v32);
      if ( (DestinationSidLength[0] & 0x80000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v26 = DestinationSidLength[0];
LABEL_69:
        v7 = 0LL;
        goto LABEL_56;
      }
      v27 = Object;
    }
  }
  if ( (int)SepAppendAceToTokenObjectAcl((__int64)v27, 8, SeAliasAdminsSid) >= 0 )
  {
    SepSetProcessTrustLabelAceForToken(v27);
  }
  v7 = (__int64)Object;
  v26 = DestinationSidLength[0];
LABEL_56:
  if ( v26 >= 0 )
  {
    goto LABEL_91;
  }
  _m_prefetchw(&Process[1].ActiveProcessors);
  v28 = (signed __int64)Process[1].ActiveProcessors;
  do
  {
    if ( (v9 ^ v28) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v9, 'tlfD');
      return DestinationSidLength[0];
    }
    v29 = v28;
    v28 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].ActiveProcessors, v28 + 1, v28);
  }
  while ( v29 != v28 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v9 - 48, -1, 0x746C6644u);
  }
  return DestinationSidLength[0];
}

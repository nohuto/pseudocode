/*
 * XREFs of RaidAdapterPowerUpDeviceCompletionLastStep
 * Callers:
 *     RaidAdapterDevicePowerUpSrbComplete
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterSendPowerToMiniportWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qpd_EtwWriteTransfer
 *     RaidAdapterReInitialize
 *     RaidAdapterRestartAdapter
 *     RaidAdapterRestartQueues
 *     RaidIsAdapterControlSupported
 *     RaidResumeAdapterQueue
 *     RaidUnitProcessSetDevicePowerIrp
 *     StorPortUnitIdleState
 *     StorSetDevicePowerState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterPowerUpDeviceCompletionLastStep(PIRP Irp, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // r13d
  KIRQL v7; // bl
  unsigned int LowPart; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rax
  bool v12; // zf
  unsigned __int64 v13; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int *Information; // rax
  __int64 v16; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v19; // r9
  unsigned __int8 v20; // r11
  char v21; // r14
  char v22; // bl
  char v23; // r10
  char v24; // r15
  char *v25; // r15
  unsigned __int64 v26; // r12
  __int64 v27; // r8
  int v28; // ecx
  char v29; // r12
  char v30; // cl
  char v31; // r8
  char v32; // al
  char *v33; // r10
  unsigned int v34; // eax
  PSLIST_ENTRY i; // rax
  PSLIST_ENTRY v36; // rbx
  __int64 Next; // rdx
  unsigned __int64 v38; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  unsigned int v41; // r8d
  __int64 v42; // [rsp+20h] [rbp-69h]
  __int64 v43; // [rsp+28h] [rbp-61h]
  char v44; // [rsp+60h] [rbp-29h]
  char v45; // [rsp+61h] [rbp-28h]
  unsigned int v46; // [rsp+64h] [rbp-25h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  *(_QWORD *)&Parameters.Version = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( RaidIsAdapterControlSupported(a2 + 376, 2) )
  {
    RaidAdapterRestartAdapter(a2);
  }
  else
  {
    RaidAdapterReInitialize(a2, v4, v5);
  }
  RaidResumeAdapterQueue(a2, 0, 0);
  v7 = KfRaiseIrql(2u);
  RaidAdapterRestartQueues(a2, 0);
  KeLowerIrql(v7);
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 80), &LockHandle);
  *(_DWORD *)(a2 + 348) = LowPart;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a2 + 8), (POWER_STATE)LowPart);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      a2,
      Irp,
      Irp->IoStatus.Status);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0qpd_EtwWriteTransfer(v10, v9, &Guid, *(_DWORD *)(a2 + 56), (char)Irp, Irp->IoStatus.Status);
    }
  }
  if ( (*(_BYTE *)(a2 + 109) & 1) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a2 + 876);
    if ( (unsigned int)Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a2 + 4433) )
    {
      v11 = *(void **)(a2 + 4416);
    }
    else
    {
      v11 = *(void **)(a2 + 864);
    }
    Parameters.ConnectionContext.Generic = v11;
    IoReportInterruptActive(&Parameters);
  }
  if ( *(_DWORD *)(a2 + 96) && *(_QWORD *)(a2 + 5080) )
  {
    StorUpdateCrashDumpPowerReady(a2);
  }
  v12 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( v12 )
  {
    goto LABEL_88;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction != 14 )
  {
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction == 27 )
      {
        if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (unsigned int *)Irp->IoStatus.Information;
            if ( Information )
            {
              v16 = *Information;
            }
            else
            {
              v16 = 0LL;
            }
            LODWORD(v43) = Irp->IoStatus.Status;
            LODWORD(v42) = v16;
            McTemplateK0pqd_EtwWriteTransfer(v16, (__int64)CurrentStackLocation, &Guid, Irp, v42, v43);
          }
          goto LABEL_88;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v17 = &EventPnpRequestComplete;
LABEL_87:
          LODWORD(v42) = Irp->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v13, v17, &Guid, Irp, v42);
          goto LABEL_88;
        }
      }
      goto LABEL_88;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_88;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v19 = 0LL;
    v44 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v25 = 0LL;
      v45 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_88;
      }
      v46 = *(_DWORD *)(SecurityContext + 56);
      if ( !v46 )
      {
        goto LABEL_88;
      }
      do
      {
        v13 = *(unsigned int *)(SecurityContext + 4LL * v6 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v26 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v13 < (unsigned int)v26 )
          {
            v27 = (unsigned int)v13;
            v28 = *(_DWORD *)(v13 + SecurityContext) - 64;
            if ( v28 )
            {
              v13 = (unsigned int)(v28 - 1);
              if ( (_DWORD)v13 )
              {
                if ( (_DWORD)v13 == 1 )
                {
                  v13 = v27 + 40;
                  if ( v27 + 40 <= v26 )
                  {
                    if ( *(_DWORD *)(v27 + SecurityContext + 12) )
                    {
                      v25 = (char *)(v27 + SecurityContext + 32);
                    }
                    v19 = *(_BYTE **)(v27 + SecurityContext + 24);
LABEL_46:
                    v29 = *(_BYTE *)(v27 + SecurityContext + 8);
                    v20 = *(_BYTE *)(v27 + SecurityContext + 9);
                    goto LABEL_55;
                  }
                }
              }
              else
              {
                v13 = v27 + 56;
                if ( v27 + 56 <= v26 )
                {
                  v45 = 1;
                  if ( *(_BYTE *)(v27 + SecurityContext + 10) )
                  {
                    v25 = (char *)(v27 + SecurityContext + 24);
                  }
                  v19 = *(_BYTE **)(v27 + SecurityContext + 16);
                  v20 = *(_BYTE *)(v27 + SecurityContext + 9);
                  v44 = *(_BYTE *)(v27 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v13 = v27 + 40;
              if ( v27 + 40 <= v26 )
              {
                if ( *(_BYTE *)(v27 + SecurityContext + 10) )
                {
                  v25 = (char *)(v27 + SecurityContext + 24);
                }
                v19 = *(_BYTE **)(v27 + SecurityContext + 16);
                goto LABEL_46;
              }
            }
            if ( v45 )
            {
              break;
            }
          }
        }
        ++v6;
      }
      while ( v6 < v46 );
      v29 = v44;
LABEL_55:
      if ( !v25 )
      {
        goto LABEL_88;
      }
      v30 = *v25;
      v24 = 0;
    }
    else
    {
      v30 = *(_BYTE *)(SecurityContext + 72);
      v19 = *(_BYTE **)(SecurityContext + 32);
      v20 = *(_BYTE *)(SecurityContext + 11);
      v29 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_88;
      }
    }
    LOBYTE(v13) = v30 - 8;
    if ( (v13 & 0x5D) != 0 )
    {
      goto LABEL_88;
    }
    v31 = *(_BYTE *)(SecurityContext + 3);
    if ( v31 == 1 || !v19 || !v20 )
    {
LABEL_81:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v24 )
        {
          v23 = 0;
          v22 = 0;
          v21 = 0;
        }
        LOBYTE(v43) = v31;
        LODWORD(v42) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v13, SecurityContext, &Guid, Irp, v42, v43, v29, v21, v22, v23, Irp);
      }
      goto LABEL_88;
    }
    v32 = *v19 & 0x7F;
    if ( v32 == 114 || v32 == 115 )
    {
      v13 = (unsigned __int64)&v19[v20];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v19 + 8) > v13 )
      {
        goto LABEL_79;
      }
      v22 = v19[2];
      v21 = v19[1] & 0xF;
      v23 = v19[3];
    }
    else
    {
      v13 = (unsigned __int64)&v19[v20];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v19 + 8) > v13 )
      {
        goto LABEL_79;
      }
      v33 = v19 + 13;
      v21 = v19[2] & 0xF;
      v34 = v20;
      if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
      {
        v34 = (unsigned __int8)v19[7] + 8;
      }
      v13 = (unsigned __int64)&v19[v34];
      if ( (unsigned __int64)v33 > v13 )
      {
        v22 = 0;
      }
      else
      {
        v22 = v19[12];
      }
      if ( (unsigned __int64)(v19 + 14) > v13 )
      {
        v23 = 0;
      }
      else
      {
        v23 = *v33;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_79:
    if ( (_BYTE)SecurityContext )
    {
      v24 = 1;
    }
    goto LABEL_81;
  }
  if ( (byte_1401784B2 & 8) != 0 )
  {
    v17 = &EventNonReadWriteRequestComplete;
    goto LABEL_87;
  }
LABEL_88:
  IofCompleteRequest(Irp, 0);
  for ( i = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 5008));
        i;
        i = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 5008)) )
  {
    v36 = i - 129;
    if ( *((_BYTE *)&i[-2].Next + 9) )
    {
      Next = (__int64)v36[128].Next;
      v36[128].Next = 0LL;
      *((_BYTE *)&v36[127].Next + 9) = 0;
      _interlockedbittestandset((volatile signed __int32 *)&v36[32], 7u);
      RaidUnitProcessSetDevicePowerIrp((__int64)&i[-129], Next);
      _interlockedbittestandreset((volatile signed __int32 *)&v36[32], 7u);
      v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v39 = *(_DWORD *)(v38 + *((_QWORD *)&v36[2].Next + 1));
      while ( (v39 & 1) == 0 )
      {
        v40 = v39;
        v39 = _InterlockedCompareExchange(
                (volatile signed __int32 *)(v38 + *((_QWORD *)&v36[2].Next + 1)),
                v39 - 2,
                v39);
        if ( v40 == v39 )
        {
          goto LABEL_98;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v36[64].Next + 2, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(&v36[32].Next + 1), 0, 0);
      }
    }
    else if ( *((_BYTE *)&v36[127].Next + 8) )
    {
      v41 = *((_DWORD *)&v36[127].Next + 3);
      *((_BYTE *)&v36[127].Next + 8) = 0;
      StorPortUnitIdleState((__int64)&i[-129], 0, v41);
    }
LABEL_98:
    ;
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 336));
}

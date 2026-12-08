/*
 * XREFs of RaidUnitProcessSetDevicePowerIrpComplete
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuupd_EtwWriteTransfer
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidResumeUnitQueue
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitRestartQueue
 *     RaUnitAcquireRemoveLock
 *     RaUnitLockForwardIo
 *     RaUnitUnlockForwardIo
 *     RiDisableDeviceQueueFastPath
 *     StorPortUnitPoFxD0Completion
 *     StorSetDevicePowerState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidUnitProcessSetDevicePowerIrpComplete(PVOID Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edi
  int v6; // r15d
  POWER_STATE v7; // ebx
  _DEVICE_OBJECT *v8; // rcx
  _IRP *WorkItem; // rax
  _IO_WORKITEM *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  unsigned __int64 v22; // rcx
  _IO_STACK_LOCATION *v23; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v27; // r9
  unsigned __int8 v28; // si
  char v29; // r11
  char v30; // bl
  char v31; // r10
  char v32; // r15
  char *v33; // r15
  unsigned int v34; // r13d
  unsigned __int64 v35; // r12
  __int64 v36; // r8
  int v37; // ecx
  char v38; // r12
  char v39; // cl
  char v40; // al
  char v41; // r8
  char *v42; // r10
  unsigned int v43; // eax
  __int64 v45; // [rsp+20h] [rbp-59h]
  __int64 v46; // [rsp+28h] [rbp-51h]
  __int64 v47; // [rsp+30h] [rbp-49h]
  __int64 v48; // [rsp+38h] [rbp-41h]
  char v49; // [rsp+60h] [rbp-19h]
  char v50; // [rsp+61h] [rbp-18h]
  unsigned int v51; // [rsp+64h] [rbp-15h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-11h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  Irp->IoStatus.Status = 0;
  v6 = *((_DWORD *)Context + 137);
  v7.SystemState = (_SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  v8 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 1);
  *((POWER_STATE *)Context + 137) = v7;
  StorSetDevicePowerState(v8, v7);
  if ( v7.SystemState == PowerSystemWorking && *((char *)Context + 504) < 0 )
  {
    RaidResumeUnitQueue((__int64)Context);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidUnitRestartQueue((__int64)Context, 0);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *((_DWORD *)Context + 137) == 1 )
  {
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 0x100) != 0 )
      {
        ++*((_DWORD *)Context + 838);
        if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 128, 1u) )
        {
          WorkItem = (_IRP *)IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
          v10 = (_IO_WORKITEM *)WorkItem;
          if ( WorkItem )
          {
            RaUnitAcquireRemoveLock((__int64)Context, WorkItem, 0);
            IoQueueWorkItemEx(
              v10,
              (PIO_WORKITEM_ROUTINE_EX)RaidUnitSavePowerCycleCountWorker,
              DelayedWorkQueue,
              Context);
          }
        }
        *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) &= ~0x200u;
      }
      if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context)
        || (v14 = *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) >> 1,
            ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233)),
            (v14 & 1) != 0) )
      {
        if ( *((_BYTE *)Context + 759) )
        {
          *((_BYTE *)Context + 759) = 0;
          RaUnitUnlockForwardIo((__int64)Context, 2);
          RaidUnitRestartQueue((__int64)Context, 0);
        }
      }
      StorPortUnitPoFxD0Completion(v12, v11, v13, (__int64)Context);
      if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v6 != 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Context + 3) + 6092LL));
      }
      v16 = *((_QWORD *)Context + 3);
      if ( (*(_BYTE *)(v16 + 110) & 0x40) != 0 )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v16, 0xFFFFFFFF, v15, 1);
      }
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
    }
    else if ( *((_BYTE *)Context + 759) )
    {
      *((_BYTE *)Context + 759) = 0;
      RaUnitUnlockForwardIo((__int64)Context, 2);
      RaidUnitRestartQueue((__int64)Context, 0);
    }
    if ( *((_DWORD *)Context + 260) )
    {
      StorUpdateCrashDumpPowerReady(*((_QWORD *)Context + 3));
    }
  }
  else
  {
    if ( !*((_BYTE *)Context + 759) )
    {
      *((_BYTE *)Context + 759) = 1;
      RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)Context + 90, 0);
      RaUnitLockForwardIo((__int64)Context, 2);
    }
    if ( *((_DWORD *)Context + 260) )
    {
      StorUpdateCrashDumpPowerReady(*((_QWORD *)Context + 3));
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v6 == 1 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Context + 3) + 6092LL), 1u);
      }
      v18 = *((_QWORD *)Context + 3);
      if ( (*(_BYTE *)(v18 + 110) & 0x40) != 0 && *(_DWORD *)(v18 + 6092) == *(_DWORD *)(v18 + 168) )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v18, 0, v17, 1);
      }
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x34u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      Context,
      Irp,
      0);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0quuupd_EtwWriteTransfer(
        v20,
        v19,
        &Guid,
        *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
        *((_BYTE *)Context + 104),
        *((_BYTE *)Context + 105),
        *((_BYTE *)Context + 106),
        (char)Irp);
    }
  }
  v21 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = 0;
  if ( !v21 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    v23 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v23->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_111;
      }
      v25 = &EventNonReadWriteRequestComplete;
      goto LABEL_110;
    }
    if ( v23->MajorFunction != 15 )
    {
      if ( v23->MajorFunction != 27 )
      {
        goto LABEL_111;
      }
      if ( v23->MinorFunction == 7 && !v23->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)Irp->IoStatus.Information;
          if ( Information )
          {
            v5 = *Information;
          }
          LODWORD(v46) = Irp->IoStatus.Status;
          LODWORD(v45) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v22, (__int64)v23, &Guid, Irp, v45, v46);
        }
        goto LABEL_111;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_111;
      }
      v25 = &EventPnpRequestComplete;
LABEL_110:
      LODWORD(v45) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v22, v25, &Guid, Irp, v45);
      goto LABEL_111;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_111;
    }
    SecurityContext = (__int64)v23->Parameters.Create.SecurityContext;
    v27 = 0LL;
    v49 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v39 = *(_BYTE *)(SecurityContext + 72);
      v27 = *(_BYTE **)(SecurityContext + 32);
      v28 = *(_BYTE *)(SecurityContext + 11);
      v38 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_111;
      }
LABEL_85:
      LOBYTE(v22) = v39 - 8;
      if ( (v22 & 0x5D) != 0 )
      {
        goto LABEL_111;
      }
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v27 || !v28 )
      {
        goto LABEL_104;
      }
      v40 = *v27 & 0x7F;
      if ( v40 == 114 || v40 == 115 )
      {
        v22 = (unsigned __int64)&v27[v28];
        v41 = 0;
        if ( (unsigned __int64)(v27 + 8) > v22 )
        {
          goto LABEL_102;
        }
        v30 = v27[2];
        v29 = v27[1] & 0xF;
        v31 = v27[3];
      }
      else
      {
        v22 = (unsigned __int64)&v27[v28];
        v41 = 0;
        if ( (unsigned __int64)(v27 + 8) > v22 )
        {
          goto LABEL_102;
        }
        v42 = v27 + 13;
        v29 = v27[2] & 0xF;
        v43 = v28;
        if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
        {
          v43 = (unsigned __int8)v27[7] + 8;
        }
        v22 = (unsigned __int64)&v27[v43];
        if ( (unsigned __int64)v42 <= v22 )
        {
          v30 = v27[12];
        }
        if ( (unsigned __int64)(v27 + 14) > v22 )
        {
          v31 = 0;
        }
        else
        {
          v31 = *v42;
        }
      }
      v41 = 1;
LABEL_102:
      if ( v41 )
      {
        v32 = 1;
      }
LABEL_104:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v32 )
        {
          v31 = 0;
          v30 = 0;
          v29 = 0;
        }
        LOBYTE(v48) = v29;
        LOBYTE(v47) = v38;
        LOBYTE(v46) = *(_BYTE *)(SecurityContext + 3);
        LODWORD(v45) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v22, SecurityContext, &Guid, Irp, v45, v46, v47, v48, v30, v31, Irp);
      }
      goto LABEL_111;
    }
    v33 = 0LL;
    v50 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v34 = 0;
      v51 = *(_DWORD *)(SecurityContext + 56);
      if ( v51 )
      {
        do
        {
          v22 = *(unsigned int *)(SecurityContext + 4LL * v34 + 120);
          if ( (unsigned int)v22 >= 0x80 )
          {
            v35 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v22 < (unsigned int)v35 )
            {
              v36 = (unsigned int)v22;
              v37 = *(_DWORD *)(v22 + SecurityContext) - 64;
              if ( v37 )
              {
                v22 = (unsigned int)(v37 - 1);
                if ( (_DWORD)v22 )
                {
                  if ( (_DWORD)v22 == 1 )
                  {
                    v22 = v36 + 40;
                    if ( v36 + 40 <= v35 )
                    {
                      if ( *(_DWORD *)(v36 + SecurityContext + 12) )
                      {
                        v33 = (char *)(v36 + SecurityContext + 32);
                      }
                      v27 = *(_BYTE **)(v36 + SecurityContext + 24);
LABEL_70:
                      v38 = *(_BYTE *)(v36 + SecurityContext + 8);
                      v28 = *(_BYTE *)(v36 + SecurityContext + 9);
                      goto LABEL_79;
                    }
                  }
                }
                else
                {
                  v22 = v36 + 56;
                  if ( v36 + 56 <= v35 )
                  {
                    v50 = 1;
                    if ( *(_BYTE *)(v36 + SecurityContext + 10) )
                    {
                      v33 = (char *)(v36 + SecurityContext + 24);
                    }
                    v27 = *(_BYTE **)(v36 + SecurityContext + 16);
                    v28 = *(_BYTE *)(v36 + SecurityContext + 9);
                    v49 = *(_BYTE *)(v36 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v22 = v36 + 40;
                if ( v36 + 40 <= v35 )
                {
                  if ( *(_BYTE *)(v36 + SecurityContext + 10) )
                  {
                    v33 = (char *)(v36 + SecurityContext + 24);
                  }
                  v27 = *(_BYTE **)(v36 + SecurityContext + 16);
                  goto LABEL_70;
                }
              }
              if ( v50 )
              {
                break;
              }
            }
          }
          ++v34;
        }
        while ( v34 < v51 );
        v38 = v49;
LABEL_79:
        if ( v33 )
        {
          v39 = *v33;
          v32 = 0;
          goto LABEL_85;
        }
      }
    }
  }
LABEL_111:
  IofCompleteRequest(Irp, 0);
  return 0LL;
}

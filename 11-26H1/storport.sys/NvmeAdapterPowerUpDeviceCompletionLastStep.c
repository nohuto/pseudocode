/*
 * XREFs of NvmeAdapterPowerUpDeviceCompletionLastStep
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterRestart
 *     NvmeAdapterStorMQPowerUpDeviceLastStepA
 *     NvmeAdapterStorMQPowerUpDeviceLastStepB
 *     NvmeAdapterUnlock
 *     NvmeNamespaceIdleState
 *     NvmeNamespaceProcessSetDevicePowerIrp
 *     StorSetDevicePowerState
 */

void __fastcall NvmeAdapterPowerUpDeviceCompletionLastStep(__int64 a1, _IRP *a2)
{
  _IO_STATUS_BLOCK *p_IoStatus; // r14
  int v3; // eax
  unsigned int LowPart; // ebx
  __int64 v7; // rcx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int *Information; // rax
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // r15
  char v18; // bl
  char v19; // r11
  char v20; // r12
  char *v21; // r12
  __int64 v22; // rax
  unsigned __int64 v23; // r13
  __int64 v24; // r8
  int v25; // ecx
  char v26; // r13
  char v27; // cl
  char v28; // r8
  char v29; // al
  char *v30; // r11
  unsigned int v31; // eax
  __int64 v32; // rbx
  _SLIST_ENTRY *Next; // rcx
  char v34; // al
  __int64 v35; // rdx
  PSLIST_ENTRY v36; // rax
  __int64 v37; // rdx
  char v38; // [rsp+60h] [rbp-19h]
  char v39; // [rsp+61h] [rbp-18h]
  int v40; // [rsp+64h] [rbp-15h]
  unsigned int v41; // [rsp+68h] [rbp-11h]
  int Status; // [rsp+6Ch] [rbp-Dh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+88h] [rbp+Fh] BYREF

  p_IoStatus = &a2->IoStatus;
  v3 = *(_DWORD *)(a1 + 416);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v3 & 0x40) != 0 && p_IoStatus->Status >= 0 )
  {
    NvmeAdapterStorMQPowerUpDeviceLastStepA(a1, (__int64)a2);
  }
  NvmeAdapterUnlock(a1);
  NvmeAdapterRestart(a1);
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 120LL), &LockHandle);
  *(_DWORD *)(*(_QWORD *)(a1 + 160) + 68LL) = LowPart;
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a1 + 8), (POWER_STATE)LowPart);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 176LL) & 0x200) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 600);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = *(_DWORD *)(v7 + 12);
    Parameters.ConnectionContext.Generic = *(PVOID *)v7;
    IoReportInterruptActive(&Parameters);
  }
  v8 = StorEtwLoggingEnabled == 0;
  Status = p_IoStatus->Status;
  p_IoStatus->Status = p_IoStatus->Status;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  if ( !v8 )
  {
    Parameters = 0LL;
    IoGetActivityIdIrp(a2, (LPGUID)&Parameters);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v13 = &EventNonReadWriteRequestComplete;
      goto LABEL_19;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        goto LABEL_71;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (unsigned int *)a2->IoStatus.Information;
          if ( Information )
          {
            v12 = *Information;
          }
          else
          {
            v12 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(
            v12,
            (__int64)CurrentStackLocation,
            (const GUID *)&Parameters,
            a2,
            v12,
            p_IoStatus->Status);
        }
        goto LABEL_71;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v13 = &EventPnpRequestComplete;
LABEL_19:
      McTemplateK0pd_EtwWriteTransfer(v9, v13, (const GUID *)&Parameters, a2, p_IoStatus->Status);
      goto LABEL_71;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_71;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v38 = 0;
    v15 = 0LL;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v27 = *(_BYTE *)(SecurityContext + 72);
      v15 = *(_BYTE **)(SecurityContext + 32);
      v16 = *(_BYTE *)(SecurityContext + 11);
      v26 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_71;
      }
LABEL_48:
      LOBYTE(v9) = v27 - 8;
      if ( (v9 & 0x5D) != 0 )
      {
        goto LABEL_71;
      }
      v28 = *(_BYTE *)(SecurityContext + 3);
      if ( v28 == 1 || !v15 || !v16 )
      {
        goto LABEL_67;
      }
      v29 = *v15 & 0x7F;
      if ( v29 == 114 || v29 == 115 )
      {
        v9 = (unsigned __int64)&v15[v16];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v15 + 8) > v9 )
        {
          goto LABEL_65;
        }
        v18 = v15[2];
        v17 = v15[1] & 0xF;
        v19 = v15[3];
      }
      else
      {
        v9 = (unsigned __int64)&v15[v16];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v15 + 8) > v9 )
        {
          goto LABEL_65;
        }
        v30 = v15 + 13;
        v17 = v15[2] & 0xF;
        v31 = v16;
        if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
        {
          v31 = (unsigned __int8)v15[7] + 8;
        }
        v9 = (unsigned __int64)&v15[v31];
        if ( (unsigned __int64)v30 <= v9 )
        {
          v18 = v15[12];
        }
        if ( (unsigned __int64)(v15 + 14) > v9 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *v30;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_65:
      if ( (_BYTE)SecurityContext )
      {
        v20 = 1;
      }
LABEL_67:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v20 )
        {
          v19 = 0;
          v18 = 0;
          v17 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v9,
          SecurityContext,
          (const GUID *)&Parameters,
          a2,
          p_IoStatus->Status,
          v28,
          v26,
          v17,
          v18,
          v19,
          a2);
      }
      goto LABEL_71;
    }
    v21 = 0LL;
    v39 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v22 = 0LL;
      v40 = 0;
      v41 = *(_DWORD *)(SecurityContext + 56);
      if ( v41 )
      {
        do
        {
          v9 = *(unsigned int *)(SecurityContext + 4 * v22 + 120);
          if ( (unsigned int)v9 >= 0x80 )
          {
            v23 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v9 < (unsigned int)v23 )
            {
              v24 = (unsigned int)v9;
              v25 = *(_DWORD *)(v9 + SecurityContext) - 64;
              if ( v25 )
              {
                v9 = (unsigned int)(v25 - 1);
                if ( (_DWORD)v9 )
                {
                  if ( (_DWORD)v9 == 1 )
                  {
                    v9 = v24 + 40;
                    if ( v24 + 40 <= v23 )
                    {
                      if ( *(_DWORD *)(v24 + SecurityContext + 12) )
                      {
                        v21 = (char *)(v24 + SecurityContext + 32);
                      }
                      v15 = *(_BYTE **)(v24 + SecurityContext + 24);
LABEL_33:
                      v26 = *(_BYTE *)(v24 + SecurityContext + 8);
                      v16 = *(_BYTE *)(v24 + SecurityContext + 9);
                      goto LABEL_42;
                    }
                  }
                }
                else
                {
                  v9 = v24 + 56;
                  if ( v24 + 56 <= v23 )
                  {
                    v39 = 1;
                    if ( *(_BYTE *)(v24 + SecurityContext + 10) )
                    {
                      v21 = (char *)(v24 + SecurityContext + 24);
                    }
                    v15 = *(_BYTE **)(v24 + SecurityContext + 16);
                    v16 = *(_BYTE *)(v24 + SecurityContext + 9);
                    v38 = *(_BYTE *)(v24 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v9 = v24 + 40;
                if ( v24 + 40 <= v23 )
                {
                  if ( *(_BYTE *)(v24 + SecurityContext + 10) )
                  {
                    v21 = (char *)(v24 + SecurityContext + 24);
                  }
                  v15 = *(_BYTE **)(v24 + SecurityContext + 16);
                  goto LABEL_33;
                }
              }
              if ( v39 )
              {
                break;
              }
            }
          }
          v22 = (unsigned int)(v40 + 1);
          v40 = v22;
        }
        while ( (unsigned int)v22 < v41 );
        v26 = v38;
LABEL_42:
        if ( v21 )
        {
          v27 = *v21;
          v20 = 0;
          goto LABEL_48;
        }
      }
    }
  }
LABEL_71:
  IofCompleteRequest(a2, 0);
  if ( Status >= 0 )
  {
    while ( 1 )
    {
      v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 160) + 96LL));
      if ( !v36 )
      {
        break;
      }
      v32 = (__int64)&v36[-9];
      Next = v36[-1].Next;
      v34 = BYTE2(Next[3].Next);
      if ( (v34 & 2) != 0 )
      {
        v35 = *((_QWORD *)&Next[3].Next + 1);
        BYTE2(Next[3].Next) = v34 & 0xFD;
        *(_QWORD *)(*(_QWORD *)(v32 + 128) + 56LL) = 0LL;
        NvmeNamespaceProcessSetDevicePowerIrp(v32, v35, 1);
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v32 + 120));
      }
      else if ( (v34 & 1) != 0 )
      {
        BYTE2(Next[3].Next) = v34 & 0xFE;
        NvmeNamespaceIdleState((_SLIST_ENTRY *)v32, 0, *(unsigned __int16 *)(*(_QWORD *)(v32 + 128) + 48LL));
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
    {
      v37 = *(_QWORD *)(a1 + 1152);
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v37 + 1288) + 40LL) + 192LL),
              1,
              0) )
      {
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v37 + 1288) + 40LL) + 128LL),
          (LARGE_INTEGER)-50000000LL,
          0x7D0u,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(*(_QWORD *)(v37 + 1288) + 40LL) + 64LL));
      }
    }
    else if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
    {
      NvmeAdapterStorMQPowerUpDeviceLastStepB(a1);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152));
}

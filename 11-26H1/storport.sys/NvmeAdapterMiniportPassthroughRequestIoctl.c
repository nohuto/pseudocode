/*
 * XREFs of NvmeAdapterMiniportPassthroughRequestIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAllocateContiguousIoResources
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     RaidSrbStatusToNtStatus
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateStorMQSrb
 */

__int64 __fastcall NvmeAdapterMiniportPassthroughRequestIoctl(__int64 a1, __int64 a2, PIRP a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int v4; // ebx
  _BYTE *StorMQSrb; // rax
  __int64 v9; // rsi
  int v10; // r14d
  unsigned int v11; // r8d
  unsigned int i; // ecx
  __int64 v13; // rdx
  _BYTE *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v21; // rdx
  void *v22; // r12
  _QWORD *v23; // rbp
  _IRP *MasterIrp; // rax
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  int v28; // eax
  bool v29; // zf
  unsigned __int64 v30; // rcx
  _IO_STACK_LOCATION *v31; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v33; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v35; // r9
  unsigned __int8 v36; // bp
  char v37; // r10
  char v38; // si
  char v39; // r11
  char v40; // r15
  char *v41; // r15
  unsigned int v42; // r13d
  unsigned __int64 v43; // r12
  __int64 v44; // r8
  int v45; // ecx
  char v46; // r12
  char v47; // cl
  char v48; // r8
  char v49; // al
  char *v50; // r11
  unsigned int v51; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-98h]
  char v54; // [rsp+60h] [rbp-58h]
  char v55; // [rsp+61h] [rbp-57h]
  unsigned int v56; // [rsp+64h] [rbp-54h]
  unsigned int v57; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  a3->IoStatus.Information = 0LL;
  v56 = 0;
  if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
  {
    StorMQSrb = StorAllocateStorMQSrb(*(void **)(a1 + 8), 45);
    v9 = (__int64)StorMQSrb;
    if ( StorMQSrb )
    {
      if ( StorMQSrb[2] == 40 )
      {
        v11 = *((_DWORD *)StorMQSrb + 14);
        if ( v11 )
        {
          for ( i = 0; i < v11; ++i )
          {
            v13 = *(unsigned int *)&StorMQSrb[4 * i + 120];
            if ( (unsigned int)v13 >= 0x80 && (unsigned int)v13 < *((_DWORD *)StorMQSrb + 4) )
            {
              v14 = &StorMQSrb[v13];
              if ( *(_DWORD *)&StorMQSrb[v13] == 69 )
              {
                goto LABEL_13;
              }
            }
          }
        }
      }
      v14 = 0LL;
LABEL_13:
      v15 = 0LL;
      *((_DWORD *)v14 + 2) = CurrentStackLocation->Parameters.Create.Options;
      *(_QWORD *)(v14 + 12) = CurrentStackLocation->Parameters.Read.Length;
      if ( StorMQSrb[2] == 40 )
      {
        v16 = *((unsigned int *)StorMQSrb + 13);
        if ( (_DWORD)v16 )
        {
          v15 = v9 + v16;
        }
      }
      *(_WORD *)(v15 + 2) = *(_WORD *)(a1 + 56);
      if ( a2 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 1648LL) + 64LL;
      }
      else
      {
        v17 = 0LL;
      }
      *(_QWORD *)(v15 + 8) = v17;
      if ( a2 )
      {
        v18 = *(_DWORD *)(a2 + 56);
      }
      else
      {
        v18 = 0;
      }
      *(_DWORD *)(v15 + 16) = v18;
      v19 = 316LL;
      if ( *(_DWORD *)a1 != 1314275652 )
      {
        v19 = 524LL;
      }
      ContiguousIoResources = NvmeAdapterAllocateContiguousIoResources(
                                524LL,
                                ((*(_DWORD *)(v19 + a1) + 7) & 0xFFFFFFF8) + 1200);
      v22 = ContiguousIoResources;
      if ( ContiguousIoResources )
      {
        v23 = ContiguousIoResources + 6;
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v21, 0, 0LL);
        MasterIrp = a3->AssociatedIrp.MasterIrp;
        *((_BYTE *)v23 + 17) |= 0x20u;
        v23[23] = MasterIrp;
        v23[21] = v9;
        v23[20] = a3;
        v23[27] = a1;
        if ( a2 )
        {
          v25 = *(_QWORD *)(a2 + 16);
        }
        else
        {
          v25 = 0LL;
        }
        v23[98] = v25;
        *(_QWORD *)(v9 + 96) = v23;
        *(_QWORD *)(v9 + 64) = a3->AssociatedIrp.MasterIrp;
        v26 = *((_DWORD *)v14 + 3);
        v27 = *((_DWORD *)v14 + 2);
        *(_DWORD *)(v9 + 24) = 0;
        if ( v27 <= v26 )
        {
          v27 = v26;
        }
        *(_DWORD *)(v9 + 40) = 10;
        *(_DWORD *)(v9 + 60) = v27;
        RaSrbSetMiniportContext((int *)a1, v9, (__int64)v22 + 1200);
        KeInitializeEvent((PRKEVENT)(v23 + 83), NotificationEvent, 0);
        v23[82] = RaidXrbSignalCompletion;
        if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
        {
          v28 = NvmeAdapterRaiseIrqlAndExecuteXrb(a1, v23);
        }
        else
        {
          v28 = NvmeAdapterExecuteXrb(a1, v23);
        }
        v10 = v28;
        if ( v28 >= 0 )
        {
          KeWaitForSingleObject(v23 + 83, Executive, 0, 0, 0LL);
          v10 = RaidSrbStatusToNtStatus(*(_BYTE *)(v9 + 3));
          if ( v10 >= 0 )
          {
            v56 = *((_DWORD *)v14 + 4);
          }
        }
        MmFreeContiguousMemory(v22);
      }
      else
      {
        v10 = -1073741801;
      }
      *(_QWORD *)(v9 + 80) = 0LL;
      *(_QWORD *)(v9 + 104) = 0LL;
      ExFreePoolWithTag((PVOID)v9, 'rSaR');
    }
    else
    {
      v10 = -1073741801;
    }
  }
  else
  {
    v10 = -1073741637;
  }
  v29 = StorEtwLoggingEnabled == 0;
  a3->IoStatus.Information = v56;
  *((_BYTE *)&a3->Tail.CompletionKey + 21) = -84;
  a3->IoStatus.Status = v10;
  if ( !v29 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a3, &Guid);
    v31 = a3->Tail.Overlay.CurrentStackLocation;
    if ( v31->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_106;
      }
      v33 = &EventNonReadWriteRequestComplete;
      goto LABEL_105;
    }
    if ( v31->MajorFunction != 15 )
    {
      if ( v31->MajorFunction != 27 )
      {
        goto LABEL_106;
      }
      if ( v31->MinorFunction == 7 && !v31->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)a3->IoStatus.Information;
          if ( Information )
          {
            v4 = *Information;
          }
          LODWORD(Timeout) = v4;
          McTemplateK0pqd_EtwWriteTransfer(v30, (__int64)v31, &Guid, a3, Timeout, a3->IoStatus.Status);
        }
        goto LABEL_106;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_106;
      }
      v33 = &EventPnpRequestComplete;
LABEL_105:
      LODWORD(Timeout) = a3->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v30, v33, &Guid, a3, Timeout);
      goto LABEL_106;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_106;
    }
    SecurityContext = (__int64)v31->Parameters.Create.SecurityContext;
    v35 = 0LL;
    v54 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v47 = *(_BYTE *)(SecurityContext + 72);
      v35 = *(_BYTE **)(SecurityContext + 32);
      v36 = *(_BYTE *)(SecurityContext + 11);
      v46 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_106;
      }
LABEL_80:
      LOBYTE(v30) = v47 - 8;
      if ( (v30 & 0x5D) != 0 )
      {
        goto LABEL_106;
      }
      v48 = *(_BYTE *)(SecurityContext + 3);
      if ( v48 == 1 || !v35 || !v36 )
      {
        goto LABEL_99;
      }
      v49 = *v35 & 0x7F;
      if ( v49 == 114 || v49 == 115 )
      {
        v30 = (unsigned __int64)&v35[v36];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v35 + 8) > v30 )
        {
          goto LABEL_97;
        }
        v38 = v35[2];
        v37 = v35[1] & 0xF;
        v39 = v35[3];
      }
      else
      {
        v30 = (unsigned __int64)&v35[v36];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v35 + 8) > v30 )
        {
          goto LABEL_97;
        }
        v50 = v35 + 13;
        v37 = v35[2] & 0xF;
        v51 = v36;
        if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
        {
          v51 = (unsigned __int8)v35[7] + 8;
        }
        v30 = (unsigned __int64)&v35[v51];
        if ( (unsigned __int64)v50 <= v30 )
        {
          v38 = v35[12];
        }
        if ( (unsigned __int64)(v35 + 14) > v30 )
        {
          v39 = 0;
        }
        else
        {
          v39 = *v50;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_97:
      if ( (_BYTE)SecurityContext )
      {
        v40 = 1;
      }
LABEL_99:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v40 )
        {
          v39 = 0;
          v38 = 0;
          v37 = 0;
        }
        LODWORD(Timeout) = a3->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v30, SecurityContext, &Guid, a3, Timeout, v48, v46, v37, v38, v39, a3);
      }
      goto LABEL_106;
    }
    v41 = 0LL;
    v55 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v42 = 0;
      v57 = *(_DWORD *)(SecurityContext + 56);
      if ( v57 )
      {
        do
        {
          v30 = *(unsigned int *)(SecurityContext + 4LL * v42 + 120);
          if ( (unsigned int)v30 >= 0x80 )
          {
            v43 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v30 < (unsigned int)v43 )
            {
              v44 = (unsigned int)v30;
              v45 = *(_DWORD *)(v30 + SecurityContext) - 64;
              if ( v45 )
              {
                v30 = (unsigned int)(v45 - 1);
                if ( (_DWORD)v30 )
                {
                  if ( (_DWORD)v30 == 1 )
                  {
                    v30 = v44 + 40;
                    if ( v44 + 40 <= v43 )
                    {
                      if ( *(_DWORD *)(v44 + SecurityContext + 12) )
                      {
                        v41 = (char *)(v44 + SecurityContext + 32);
                      }
                      v35 = *(_BYTE **)(v44 + SecurityContext + 24);
LABEL_65:
                      v46 = *(_BYTE *)(v44 + SecurityContext + 8);
                      v36 = *(_BYTE *)(v44 + SecurityContext + 9);
                      goto LABEL_74;
                    }
                  }
                }
                else
                {
                  v30 = v44 + 56;
                  if ( v44 + 56 <= v43 )
                  {
                    v55 = 1;
                    if ( *(_BYTE *)(v44 + SecurityContext + 10) )
                    {
                      v41 = (char *)(v44 + SecurityContext + 24);
                    }
                    v35 = *(_BYTE **)(v44 + SecurityContext + 16);
                    v36 = *(_BYTE *)(v44 + SecurityContext + 9);
                    v54 = *(_BYTE *)(v44 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v30 = v44 + 40;
                if ( v44 + 40 <= v43 )
                {
                  if ( *(_BYTE *)(v44 + SecurityContext + 10) )
                  {
                    v41 = (char *)(v44 + SecurityContext + 24);
                  }
                  v35 = *(_BYTE **)(v44 + SecurityContext + 16);
                  goto LABEL_65;
                }
              }
              if ( v55 )
              {
                break;
              }
            }
          }
          ++v42;
        }
        while ( v42 < v57 );
        v46 = v54;
LABEL_74:
        if ( v41 )
        {
          v47 = *v41;
          v40 = 0;
          goto LABEL_80;
        }
      }
    }
  }
LABEL_106:
  IofCompleteRequest(a3, 0);
  return (unsigned int)v10;
}

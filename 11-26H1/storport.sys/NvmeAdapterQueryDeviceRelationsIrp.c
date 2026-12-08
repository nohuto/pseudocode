/*
 * XREFs of NvmeAdapterQueryDeviceRelationsIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzdq_EtwWriteTransfer
 *     memmove
 *     NvmeAdapterBuildFabricsNVMeBusRelations
 *     NvmeAdapterBuildPCIeNVMeBusRelations
 *     NvmeAdapterBuildStorMQNVMeBusRelations
 *     RaForwardIrp
 *     RaidAllocatePool
 */

NTSTATUS __fastcall NvmeAdapterQueryDeviceRelationsIrp(__int64 a1, PIRP a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  int v7; // r12d
  void *v8; // r14
  int v9; // r15d
  __int64 v10; // rcx
  int v12; // eax
  void *v13; // rcx
  PVOID Pool; // rax
  __int64 v15; // rcx
  _IO_STACK_LOCATION *v16; // rax
  bool v17; // zf
  unsigned __int64 v18; // rcx
  _IO_STACK_LOCATION *v19; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v23; // r9
  unsigned __int8 v24; // r14
  char v25; // si
  char v26; // r11
  char v27; // r10
  char v28; // r12
  char *v29; // r12
  int v30; // ecx
  __int64 v31; // rax
  unsigned __int64 v32; // r13
  __int64 v33; // r8
  int v34; // ecx
  char v35; // r13
  char v36; // cl
  char v37; // r8
  char v38; // al
  char *v39; // r10
  unsigned int v40; // eax
  __int64 v41; // [rsp+20h] [rbp-59h]
  __int64 v42; // [rsp+28h] [rbp-51h]
  __int64 v43; // [rsp+30h] [rbp-49h]
  __int64 v44; // [rsp+38h] [rbp-41h]
  char v45; // [rsp+60h] [rbp-19h]
  char v46; // [rsp+61h] [rbp-18h]
  void *Src; // [rsp+68h] [rbp-11h] BYREF
  int v48; // [rsp+70h] [rbp-9h]
  GUID v49; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  Src = 0LL;
  Guid = 0LL;
  LOBYTE(v7) = 0;
  v8 = 0LL;
  v9 = -1056964602;
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
    {
      v12 = NvmeAdapterBuildPCIeNVMeBusRelations(a1, &Src);
    }
    else if ( *(_QWORD *)(a1 + 608) )
    {
      v12 = NvmeAdapterBuildFabricsNVMeBusRelations(a1, &Src);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 416) & 0x40) == 0 )
      {
        goto LABEL_17;
      }
      v12 = NvmeAdapterBuildStorMQNVMeBusRelations(a1, &Src);
    }
    v8 = Src;
    v9 = v12;
    if ( Src )
    {
      v13 = *(void **)(a1 + 1016);
      v7 = *(_DWORD *)Src;
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'RDaR');
        *(_QWORD *)(a1 + 1016) = 0LL;
      }
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v7 + 8), 0x52446152u, *(void **)(a1 + 8));
      *(_QWORD *)(a1 + 1016) = Pool;
      if ( Pool )
      {
        memmove(Pool, v8, (unsigned int)(8 * v7 + 8));
      }
    }
LABEL_17:
    if ( (byte_1401784B3 & 0x40) != 0 )
    {
      McTemplateK0qjzdq_EtwWriteTransfer(
        a1 + 1048,
        &EventNVMeAdapterQDR,
        a3,
        *(_DWORD *)(a1 + 56),
        a1 + 1048,
        *(const wchar_t **)(a1 + 1032),
        v9,
        v7);
    }
    a2->IoStatus.Information = (unsigned __int64)v8;
    a2->IoStatus.Status = v9;
    if ( v9 >= 0 )
    {
      if ( StorEtwLoggingEnabled )
      {
        IoGetActivityIdIrp(a2, &Guid);
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(v41) = v9;
          McTemplateK0pd_EtwWriteTransfer(v15, &EventPnpRequestComplete, &Guid, a2, v41);
        }
      }
      v16 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
      *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
      v16[-1].FileObject = v16->FileObject;
      v16[-1].Control = 0;
      return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    }
    v17 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    if ( v17 )
    {
      goto LABEL_90;
    }
    v49 = 0LL;
    IoGetActivityIdIrp(a2, &v49);
    v19 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v19->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v21 = &EventNonReadWriteRequestComplete;
        goto LABEL_89;
      }
LABEL_90:
      IofCompleteRequest(a2, 0);
      return v9;
    }
    if ( v19->MajorFunction != 15 )
    {
      if ( v19->MajorFunction == 27 )
      {
        if ( v19->MinorFunction == 7 && !v19->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v4 = *Information;
            }
            LODWORD(v42) = a2->IoStatus.Status;
            LODWORD(v41) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v18, (__int64)v19, &v49, a2, v41, v42);
          }
          goto LABEL_90;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v21 = &EventPnpRequestComplete;
LABEL_89:
          LODWORD(v41) = a2->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v18, v21, &v49, a2, v41);
          goto LABEL_90;
        }
      }
      goto LABEL_90;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_90;
    }
    SecurityContext = (__int64)v19->Parameters.Create.SecurityContext;
    v23 = 0LL;
    v45 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v29 = 0LL;
      v46 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_90;
      }
      v30 = *(_DWORD *)(SecurityContext + 56);
      v31 = 0LL;
      v48 = 0;
      LODWORD(Src) = v30;
      if ( !v30 )
      {
        goto LABEL_90;
      }
      do
      {
        v18 = *(unsigned int *)(SecurityContext + 4 * v31 + 120);
        if ( (unsigned int)v18 >= 0x80 )
        {
          v32 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v18 < (unsigned int)v32 )
          {
            v33 = (unsigned int)v18;
            v34 = *(_DWORD *)(v18 + SecurityContext) - 64;
            if ( v34 )
            {
              v18 = (unsigned int)(v34 - 1);
              if ( (_DWORD)v18 )
              {
                if ( (_DWORD)v18 == 1 )
                {
                  v18 = v33 + 40;
                  if ( v33 + 40 <= v32 )
                  {
                    if ( *(_DWORD *)(v33 + SecurityContext + 12) )
                    {
                      v29 = (char *)(v33 + SecurityContext + 32);
                    }
                    v23 = *(_BYTE **)(v33 + SecurityContext + 24);
LABEL_49:
                    v35 = *(_BYTE *)(v33 + SecurityContext + 8);
                    v24 = *(_BYTE *)(v33 + SecurityContext + 9);
                    goto LABEL_58;
                  }
                }
              }
              else
              {
                v18 = v33 + 56;
                if ( v33 + 56 <= v32 )
                {
                  v46 = 1;
                  if ( *(_BYTE *)(v33 + SecurityContext + 10) )
                  {
                    v29 = (char *)(v33 + SecurityContext + 24);
                  }
                  v23 = *(_BYTE **)(v33 + SecurityContext + 16);
                  v24 = *(_BYTE *)(v33 + SecurityContext + 9);
                  v45 = *(_BYTE *)(v33 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v18 = v33 + 40;
              if ( v33 + 40 <= v32 )
              {
                if ( *(_BYTE *)(v33 + SecurityContext + 10) )
                {
                  v29 = (char *)(v33 + SecurityContext + 24);
                }
                v23 = *(_BYTE **)(v33 + SecurityContext + 16);
                goto LABEL_49;
              }
            }
            if ( v46 )
            {
              break;
            }
          }
        }
        v31 = (unsigned int)(v48 + 1);
        v48 = v31;
      }
      while ( (unsigned int)v31 < (unsigned int)Src );
      v35 = v45;
LABEL_58:
      if ( !v29 )
      {
        goto LABEL_90;
      }
      v36 = *v29;
      v28 = 0;
    }
    else
    {
      v36 = *(_BYTE *)(SecurityContext + 72);
      v23 = *(_BYTE **)(SecurityContext + 32);
      v24 = *(_BYTE *)(SecurityContext + 11);
      v35 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_90;
      }
    }
    LOBYTE(v18) = v36 - 8;
    if ( (v18 & 0x5D) != 0 )
    {
      goto LABEL_90;
    }
    v37 = *(_BYTE *)(SecurityContext + 3);
    if ( v37 == 1 || !v23 || !v24 )
    {
LABEL_83:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v28 )
        {
          v27 = 0;
          v26 = 0;
          v25 = 0;
        }
        LOBYTE(v44) = v25;
        LOBYTE(v43) = v35;
        LOBYTE(v42) = v37;
        LODWORD(v41) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v18, SecurityContext, &v49, a2, v41, v42, v43, v44, v26, v27, a2);
      }
      goto LABEL_90;
    }
    v38 = *v23 & 0x7F;
    if ( v38 == 114 || v38 == 115 )
    {
      v18 = (unsigned __int64)&v23[v24];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v23 + 8) > v18 )
      {
        goto LABEL_81;
      }
      v26 = v23[2];
      v25 = v23[1] & 0xF;
      v27 = v23[3];
    }
    else
    {
      v18 = (unsigned __int64)&v23[v24];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v23 + 8) > v18 )
      {
        goto LABEL_81;
      }
      v39 = v23 + 13;
      v25 = v23[2] & 0xF;
      v40 = v24;
      if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
      {
        v40 = (unsigned __int8)v23[7] + 8;
      }
      v18 = (unsigned __int64)&v23[v40];
      if ( (unsigned __int64)v39 <= v18 )
      {
        v26 = v23[12];
      }
      if ( (unsigned __int64)(v23 + 14) > v18 )
      {
        v27 = 0;
      }
      else
      {
        v27 = *v39;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_81:
    if ( (_BYTE)SecurityContext )
    {
      v28 = 1;
    }
    goto LABEL_83;
  }
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(v10, &EventPnpRequestComplete, &Guid, a2, a2->IoStatus.Status);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}

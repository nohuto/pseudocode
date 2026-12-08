/*
 * XREFs of NvmeNamespaceInternalQueryPropertyIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceQueryByPassIOProperty
 *     NvmeNamespaceQueryIdentifyControllerProperty
 *     NvmeNamespaceQueryIdentifyIoCommandSetProperty
 *     NvmeNamespaceQueryIdentifyNamespaceProperty
 *     NvmeNamespaceQueryNamespaceIdProperty
 *     NvmeNamespaceQueryNamespaceTypeProperty
 */

NTSTATUS __fastcall NvmeNamespaceInternalQueryPropertyIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  _IRP *MasterIrp; // rdx
  int v5; // ebx
  bool v7; // zf
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  __int64 SecurityContext; // rdx
  char v13; // r13
  _BYTE *v14; // r9
  unsigned __int8 v15; // bp
  char v16; // r11
  char v17; // si
  char v18; // r10
  char v19; // r14
  char *v20; // r14
  unsigned int v21; // r12d
  unsigned __int64 v22; // r15
  __int64 v23; // r8
  int v24; // ecx
  char v25; // cl
  char v26; // r8
  char v27; // al
  char *v28; // r10
  unsigned int v29; // eax
  int v31; // edx
  int v32; // edx
  int v33; // edx
  int v34; // edx
  int v35; // edx
  __int64 v36; // rcx
  int v37; // [rsp+20h] [rbp-98h]
  char v38; // [rsp+60h] [rbp-58h]
  unsigned int v39; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  *a3 = 1;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 8 )
  {
    v31 = *(_DWORD *)&MasterIrp->Type;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( !v33 )
        {
          return NvmeNamespaceQueryIdentifyNamespaceProperty(a1, (__int64)a2);
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          return NvmeNamespaceQueryIdentifyIoCommandSetProperty(a1, (__int64)a2);
        }
        v35 = v34 - 3;
        if ( !v35 )
        {
          return NvmeNamespaceQueryByPassIOProperty(a1, (__int64)a2, a3);
        }
        if ( v35 == 21 )
        {
          return NvmeNamespaceQueryNamespaceTypeProperty(a1, (__int64)a2);
        }
      }
      else if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 1728LL) == 1 )
      {
        return NvmeNamespaceQueryIdentifyControllerProperty(a1, (__int64)a2);
      }
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp(a2, &Guid);
        if ( (byte_1401784B2 & 8) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(v36, &EventNonReadWriteRequestComplete, &Guid, a2, a2->IoStatus.Status);
        }
      }
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
    }
    else
    {
      return NvmeNamespaceQueryNamespaceIdProperty(a1, (__int64)a2);
    }
  }
  else
  {
    v7 = StorEtwLoggingEnabled == 0;
    a2->IoStatus.Information = 0LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741585;
    if ( v7 )
    {
      goto LABEL_68;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_68;
      }
      Status = (unsigned int)a2->IoStatus.Status;
      v11 = &EventNonReadWriteRequestComplete;
      v37 = a2->IoStatus.Status;
      goto LABEL_67;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        goto LABEL_68;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v5 = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)CurrentStackLocation, &Guid, a2, v5, a2->IoStatus.Status);
        }
        goto LABEL_68;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_68;
      }
      v11 = &EventPnpRequestComplete;
      v37 = a2->IoStatus.Status;
LABEL_67:
      McTemplateK0pd_EtwWriteTransfer(Status, v11, &Guid, a2, v37);
      goto LABEL_68;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_68;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v13 = 0;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v20 = 0LL;
      v38 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_68;
      }
      v21 = 0;
      v39 = *(_DWORD *)(SecurityContext + 56);
      if ( !v39 )
      {
        goto LABEL_68;
      }
      while ( 1 )
      {
        Status = *(unsigned int *)(SecurityContext + 4LL * v21 + 120);
        if ( (unsigned int)Status >= 0x80 )
        {
          v22 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)Status < (unsigned int)v22 )
          {
            v23 = (unsigned int)Status;
            v24 = *(_DWORD *)(Status + SecurityContext) - 64;
            if ( v24 )
            {
              Status = (unsigned int)(v24 - 1);
              if ( (_DWORD)Status )
              {
                if ( (_DWORD)Status == 1 )
                {
                  Status = v23 + 40;
                  if ( v23 + 40 <= v22 )
                  {
                    if ( *(_DWORD *)(v23 + SecurityContext + 12) )
                    {
                      v20 = (char *)(v23 + SecurityContext + 32);
                    }
                    v14 = *(_BYTE **)(v23 + SecurityContext + 24);
                    goto LABEL_38;
                  }
                }
              }
              else
              {
                Status = v23 + 56;
                if ( v23 + 56 <= v22 )
                {
                  v38 = 1;
                  if ( *(_BYTE *)(v23 + SecurityContext + 10) )
                  {
                    v20 = (char *)(v23 + SecurityContext + 24);
                  }
                  v13 = *(_BYTE *)(v23 + SecurityContext + 8);
                  v14 = *(_BYTE **)(v23 + SecurityContext + 16);
                  v15 = *(_BYTE *)(v23 + SecurityContext + 9);
                }
              }
            }
            else
            {
              Status = v23 + 40;
              if ( v23 + 40 <= v22 )
              {
                if ( *(_BYTE *)(v23 + SecurityContext + 10) )
                {
                  v20 = (char *)(v23 + SecurityContext + 24);
                }
                v14 = *(_BYTE **)(v23 + SecurityContext + 16);
LABEL_38:
                v15 = *(_BYTE *)(v23 + SecurityContext + 9);
                v13 = *(_BYTE *)(v23 + SecurityContext + 8);
LABEL_39:
                if ( v20 )
                {
                  v25 = *v20;
                  v19 = 0;
                  goto LABEL_42;
                }
                goto LABEL_68;
              }
            }
            if ( v38 )
            {
              goto LABEL_39;
            }
          }
        }
        if ( ++v21 >= v39 )
        {
          goto LABEL_39;
        }
      }
    }
    v25 = *(_BYTE *)(SecurityContext + 72);
    v14 = *(_BYTE **)(SecurityContext + 32);
    v15 = *(_BYTE *)(SecurityContext + 11);
    v13 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_68;
    }
LABEL_42:
    LOBYTE(Status) = v25 - 8;
    if ( (Status & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(SecurityContext + 3);
      if ( v26 == 1 || !v14 || !v15 )
      {
LABEL_61:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v19 )
          {
            v18 = 0;
            v17 = 0;
            v16 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            Status,
            SecurityContext,
            &Guid,
            a2,
            a2->IoStatus.Status,
            v26,
            v13,
            v16,
            v17,
            v18,
            a2);
        }
        goto LABEL_68;
      }
      v27 = *v14 & 0x7F;
      if ( v27 == 114 || v27 == 115 )
      {
        Status = (unsigned __int64)&v14[v15];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v14 + 8) > Status )
        {
          goto LABEL_59;
        }
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
      }
      else
      {
        Status = (unsigned __int64)&v14[v15];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v14 + 8) > Status )
        {
          goto LABEL_59;
        }
        v28 = v14 + 13;
        v16 = v14[2] & 0xF;
        v29 = v15;
        if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
        {
          v29 = (unsigned __int8)v14[7] + 8;
        }
        Status = (unsigned __int64)&v14[v29];
        if ( (unsigned __int64)v28 <= Status )
        {
          v17 = v14[12];
        }
        if ( (unsigned __int64)(v14 + 14) > Status )
        {
          v18 = 0;
        }
        else
        {
          v18 = *v28;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_59:
      if ( (_BYTE)SecurityContext )
      {
        v19 = 1;
      }
      goto LABEL_61;
    }
LABEL_68:
    IofCompleteRequest(a2, 0);
    return STATUS_INVALID_PARAMETER_1;
  }
}

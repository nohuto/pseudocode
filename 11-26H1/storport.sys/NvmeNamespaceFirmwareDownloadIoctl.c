/*
 * XREFs of NvmeNamespaceFirmwareDownloadIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceFirmwareDownloadIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  int v3; // ebx
  bool v5; // zf
  unsigned __int64 v6; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v9; // rdx
  __int64 SecurityContext; // rdx
  char v11; // r13
  _BYTE *v12; // r9
  unsigned __int8 v13; // bp
  char v14; // si
  char v15; // r11
  char v16; // r10
  char v17; // r14
  char *v18; // r14
  unsigned int v19; // r12d
  unsigned __int64 v20; // r15
  __int64 v21; // r8
  int v22; // ecx
  char v23; // cl
  char v24; // r8
  char v25; // al
  char *v26; // r10
  unsigned int v27; // eax
  int Status; // [rsp+20h] [rbp-98h]
  char v30; // [rsp+60h] [rbp-58h]
  unsigned int v31; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  *a3 = 1;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) != 0 )
  {
    v5 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741637;
    if ( v5 )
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
      Status = a2->IoStatus.Status;
      v9 = &EventNonReadWriteRequestComplete;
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
            v3 = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer(v6, (__int64)CurrentStackLocation, &Guid, a2, v3, a2->IoStatus.Status);
        }
        goto LABEL_68;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_68;
      }
      v9 = &EventPnpRequestComplete;
      Status = a2->IoStatus.Status;
LABEL_67:
      McTemplateK0pd_EtwWriteTransfer(v6, v9, &Guid, a2, Status);
      goto LABEL_68;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_68;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v11 = 0;
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v18 = 0LL;
      v30 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_68;
      }
      v19 = 0;
      v31 = *(_DWORD *)(SecurityContext + 56);
      if ( !v31 )
      {
        goto LABEL_68;
      }
      while ( 1 )
      {
        v6 = *(unsigned int *)(SecurityContext + 4LL * v19 + 120);
        if ( (unsigned int)v6 >= 0x80 )
        {
          v20 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v6 < (unsigned int)v20 )
          {
            v21 = (unsigned int)v6;
            v22 = *(_DWORD *)(v6 + SecurityContext) - 64;
            if ( v22 )
            {
              v6 = (unsigned int)(v22 - 1);
              if ( (_DWORD)v6 )
              {
                if ( (_DWORD)v6 == 1 )
                {
                  v6 = v21 + 40;
                  if ( v21 + 40 <= v20 )
                  {
                    if ( *(_DWORD *)(v21 + SecurityContext + 12) )
                    {
                      v18 = (char *)(v21 + SecurityContext + 32);
                    }
                    v12 = *(_BYTE **)(v21 + SecurityContext + 24);
                    goto LABEL_38;
                  }
                }
              }
              else
              {
                v6 = v21 + 56;
                if ( v21 + 56 <= v20 )
                {
                  v30 = 1;
                  if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                  {
                    v18 = (char *)(v21 + SecurityContext + 24);
                  }
                  v11 = *(_BYTE *)(v21 + SecurityContext + 8);
                  v12 = *(_BYTE **)(v21 + SecurityContext + 16);
                  v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                }
              }
            }
            else
            {
              v6 = v21 + 40;
              if ( v21 + 40 <= v20 )
              {
                if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                {
                  v18 = (char *)(v21 + SecurityContext + 24);
                }
                v12 = *(_BYTE **)(v21 + SecurityContext + 16);
LABEL_38:
                v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                v11 = *(_BYTE *)(v21 + SecurityContext + 8);
LABEL_39:
                if ( v18 )
                {
                  v23 = *v18;
                  v17 = 0;
                  goto LABEL_42;
                }
                goto LABEL_68;
              }
            }
            if ( v30 )
            {
              goto LABEL_39;
            }
          }
        }
        if ( ++v19 >= v31 )
        {
          goto LABEL_39;
        }
      }
    }
    v23 = *(_BYTE *)(SecurityContext + 72);
    v12 = *(_BYTE **)(SecurityContext + 32);
    v13 = *(_BYTE *)(SecurityContext + 11);
    v11 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_68;
    }
LABEL_42:
    LOBYTE(v6) = v23 - 8;
    if ( (v6 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(SecurityContext + 3);
      if ( v24 == 1 || !v12 || !v13 )
      {
LABEL_61:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v17 )
          {
            v16 = 0;
            v15 = 0;
            v14 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v6,
            SecurityContext,
            &Guid,
            a2,
            a2->IoStatus.Status,
            v24,
            v11,
            v14,
            v15,
            v16,
            a2);
        }
        goto LABEL_68;
      }
      v25 = *v12 & 0x7F;
      if ( v25 == 114 || v25 == 115 )
      {
        v6 = (unsigned __int64)&v12[v13];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v12 + 8) > v6 )
        {
          goto LABEL_59;
        }
        v15 = v12[2];
        v14 = v12[1] & 0xF;
        v16 = v12[3];
      }
      else
      {
        v6 = (unsigned __int64)&v12[v13];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v12 + 8) > v6 )
        {
          goto LABEL_59;
        }
        v26 = v12 + 13;
        v14 = v12[2] & 0xF;
        v27 = v13;
        if ( (unsigned int)(unsigned __int8)v12[7] + 8 <= v13 )
        {
          v27 = (unsigned __int8)v12[7] + 8;
        }
        v6 = (unsigned __int64)&v12[v27];
        if ( (unsigned __int64)v26 <= v6 )
        {
          v15 = v12[12];
        }
        if ( (unsigned __int64)(v12 + 14) > v6 )
        {
          v16 = 0;
        }
        else
        {
          v16 = *v26;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_59:
      if ( (_BYTE)SecurityContext )
      {
        v17 = 1;
      }
      goto LABEL_61;
    }
LABEL_68:
    IofCompleteRequest(a2, 0);
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
  }
}

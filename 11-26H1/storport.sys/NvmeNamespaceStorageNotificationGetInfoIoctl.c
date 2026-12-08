/*
 * XREFs of NvmeNamespaceStorageNotificationGetInfoIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceStorageNotificationGetInfoIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  bool v4; // zf
  unsigned __int64 v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v8; // rdx
  __int64 SecurityContext; // rdx
  char v10; // r13
  _BYTE *v11; // r9
  unsigned __int8 v12; // bp
  char v13; // si
  char v14; // r11
  char v15; // r10
  char v16; // r14
  char *v17; // r14
  unsigned int v18; // r12d
  unsigned __int64 v19; // r15
  __int64 v20; // r8
  int v21; // ecx
  char v22; // cl
  char v23; // r8
  char v24; // al
  char *v25; // r10
  unsigned int v26; // eax
  int Status; // [rsp+20h] [rbp-98h]
  char v29; // [rsp+60h] [rbp-58h]
  unsigned int v30; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = 0;
  a2->IoStatus.Information = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) != 0 )
  {
    v4 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741637;
    if ( v4 )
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
      v8 = &EventNonReadWriteRequestComplete;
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
            v2 = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer(v5, (__int64)CurrentStackLocation, &Guid, a2, v2, a2->IoStatus.Status);
        }
        goto LABEL_68;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_68;
      }
      v8 = &EventPnpRequestComplete;
      Status = a2->IoStatus.Status;
LABEL_67:
      McTemplateK0pd_EtwWriteTransfer(v5, v8, &Guid, a2, Status);
      goto LABEL_68;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_68;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v17 = 0LL;
      v29 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_68;
      }
      v18 = 0;
      v30 = *(_DWORD *)(SecurityContext + 56);
      if ( !v30 )
      {
        goto LABEL_68;
      }
      while ( 1 )
      {
        v5 = *(unsigned int *)(SecurityContext + 4LL * v18 + 120);
        if ( (unsigned int)v5 >= 0x80 )
        {
          v19 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v5 < (unsigned int)v19 )
          {
            v20 = (unsigned int)v5;
            v21 = *(_DWORD *)(v5 + SecurityContext) - 64;
            if ( v21 )
            {
              v5 = (unsigned int)(v21 - 1);
              if ( (_DWORD)v5 )
              {
                if ( (_DWORD)v5 == 1 )
                {
                  v5 = v20 + 40;
                  if ( v20 + 40 <= v19 )
                  {
                    if ( *(_DWORD *)(v20 + SecurityContext + 12) )
                    {
                      v17 = (char *)(v20 + SecurityContext + 32);
                    }
                    v11 = *(_BYTE **)(v20 + SecurityContext + 24);
                    goto LABEL_38;
                  }
                }
              }
              else
              {
                v5 = v20 + 56;
                if ( v20 + 56 <= v19 )
                {
                  v29 = 1;
                  if ( *(_BYTE *)(v20 + SecurityContext + 10) )
                  {
                    v17 = (char *)(v20 + SecurityContext + 24);
                  }
                  v10 = *(_BYTE *)(v20 + SecurityContext + 8);
                  v11 = *(_BYTE **)(v20 + SecurityContext + 16);
                  v12 = *(_BYTE *)(v20 + SecurityContext + 9);
                }
              }
            }
            else
            {
              v5 = v20 + 40;
              if ( v20 + 40 <= v19 )
              {
                if ( *(_BYTE *)(v20 + SecurityContext + 10) )
                {
                  v17 = (char *)(v20 + SecurityContext + 24);
                }
                v11 = *(_BYTE **)(v20 + SecurityContext + 16);
LABEL_38:
                v12 = *(_BYTE *)(v20 + SecurityContext + 9);
                v10 = *(_BYTE *)(v20 + SecurityContext + 8);
LABEL_39:
                if ( v17 )
                {
                  v22 = *v17;
                  v16 = 0;
                  goto LABEL_42;
                }
                goto LABEL_68;
              }
            }
            if ( v29 )
            {
              goto LABEL_39;
            }
          }
        }
        if ( ++v18 >= v30 )
        {
          goto LABEL_39;
        }
      }
    }
    v22 = *(_BYTE *)(SecurityContext + 72);
    v11 = *(_BYTE **)(SecurityContext + 32);
    v12 = *(_BYTE *)(SecurityContext + 11);
    v10 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_68;
    }
LABEL_42:
    LOBYTE(v5) = v22 - 8;
    if ( (v5 & 0x5D) == 0 )
    {
      v23 = *(_BYTE *)(SecurityContext + 3);
      if ( v23 == 1 || !v11 || !v12 )
      {
LABEL_61:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v16 )
          {
            v15 = 0;
            v14 = 0;
            v13 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v5,
            SecurityContext,
            &Guid,
            a2,
            a2->IoStatus.Status,
            v23,
            v10,
            v13,
            v14,
            v15,
            a2);
        }
        goto LABEL_68;
      }
      v24 = *v11 & 0x7F;
      if ( v24 == 114 || v24 == 115 )
      {
        v5 = (unsigned __int64)&v11[v12];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v11 + 8) > v5 )
        {
          goto LABEL_59;
        }
        v14 = v11[2];
        v13 = v11[1] & 0xF;
        v15 = v11[3];
      }
      else
      {
        v5 = (unsigned __int64)&v11[v12];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v11 + 8) > v5 )
        {
          goto LABEL_59;
        }
        v25 = v11 + 13;
        v13 = v11[2] & 0xF;
        v26 = v12;
        if ( (unsigned int)(unsigned __int8)v11[7] + 8 <= v12 )
        {
          v26 = (unsigned __int8)v11[7] + 8;
        }
        v5 = (unsigned __int64)&v11[v26];
        if ( (unsigned __int64)v25 <= v5 )
        {
          v14 = v11[12];
        }
        if ( (unsigned __int64)(v11 + 14) > v5 )
        {
          v15 = 0;
        }
        else
        {
          v15 = *v25;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_59:
      if ( (_BYTE)SecurityContext )
      {
        v16 = 1;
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

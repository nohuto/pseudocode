/*
 * XREFs of NvmeNamespacePowerCapIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespacePowerCapIoctl(__int64 a1, PIRP a2)
{
  int v3; // ebx
  int v4; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _IRP *MasterIrp; // rax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *v10; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v14; // r9
  unsigned __int8 v15; // r14
  char v16; // bp
  char v17; // r11
  char v18; // r10
  char v19; // r15
  char *v20; // r15
  unsigned int v21; // r13d
  unsigned __int64 v22; // r12
  __int64 v23; // r8
  int v24; // ecx
  char v25; // r12
  char v26; // cl
  char v27; // r8
  char v28; // al
  char *v29; // r10
  unsigned int v30; // eax
  int Status; // [rsp+20h] [rbp-98h]
  char v32; // [rsp+60h] [rbp-58h]
  char v33; // [rsp+61h] [rbp-57h]
  unsigned int v34; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v3 = 0;
  v4 = -1073741808;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 )
  {
    if ( MasterIrp
      && *(_DWORD *)&MasterIrp->Type == 1
      && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x18u
      && LODWORD(MasterIrp->MdlAddress) <= 1 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 128) + 1LL) != 1
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) + 176LL) & 0x20) != 0)
        && **(_BYTE **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) == 1 )
      {
        ++a2->CurrentLocation;
        a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
        return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
      }
    }
    else
    {
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  v8 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v4;
  if ( v8 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v10 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v10->MajorFunction != 14 )
  {
    if ( v10->MajorFunction != 15 )
    {
      if ( v10->MajorFunction == 27 )
      {
        if ( v10->MinorFunction == 7 && !v10->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v3 = *Information;
            }
            McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)v10, &Guid, a2, v3, a2->IoStatus.Status);
          }
          goto LABEL_78;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v12 = &EventPnpRequestComplete;
          Status = a2->IoStatus.Status;
LABEL_77:
          McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, Status);
          goto LABEL_78;
        }
      }
      goto LABEL_78;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_78;
    }
    SecurityContext = (__int64)v10->Parameters.Create.SecurityContext;
    v14 = 0LL;
    v32 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v20 = 0LL;
      v33 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_78;
      }
      v21 = 0;
      v34 = *(_DWORD *)(SecurityContext + 56);
      if ( !v34 )
      {
        goto LABEL_78;
      }
      do
      {
        v9 = *(unsigned int *)(SecurityContext + 4LL * v21 + 120);
        if ( (unsigned int)v9 >= 0x80 )
        {
          v22 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v9 < (unsigned int)v22 )
          {
            v23 = (unsigned int)v9;
            v24 = *(_DWORD *)(v9 + SecurityContext) - 64;
            if ( v24 )
            {
              v9 = (unsigned int)(v24 - 1);
              if ( (_DWORD)v9 )
              {
                if ( (_DWORD)v9 == 1 )
                {
                  v9 = v23 + 40;
                  if ( v23 + 40 <= v22 )
                  {
                    if ( *(_DWORD *)(v23 + SecurityContext + 12) )
                    {
                      v20 = (char *)(v23 + SecurityContext + 32);
                    }
                    v14 = *(_BYTE **)(v23 + SecurityContext + 24);
LABEL_37:
                    v25 = *(_BYTE *)(v23 + SecurityContext + 8);
                    v15 = *(_BYTE *)(v23 + SecurityContext + 9);
                    goto LABEL_46;
                  }
                }
              }
              else
              {
                v9 = v23 + 56;
                if ( v23 + 56 <= v22 )
                {
                  v33 = 1;
                  if ( *(_BYTE *)(v23 + SecurityContext + 10) )
                  {
                    v20 = (char *)(v23 + SecurityContext + 24);
                  }
                  v14 = *(_BYTE **)(v23 + SecurityContext + 16);
                  v15 = *(_BYTE *)(v23 + SecurityContext + 9);
                  v32 = *(_BYTE *)(v23 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v9 = v23 + 40;
              if ( v23 + 40 <= v22 )
              {
                if ( *(_BYTE *)(v23 + SecurityContext + 10) )
                {
                  v20 = (char *)(v23 + SecurityContext + 24);
                }
                v14 = *(_BYTE **)(v23 + SecurityContext + 16);
                goto LABEL_37;
              }
            }
            if ( v33 )
            {
              break;
            }
          }
        }
        ++v21;
      }
      while ( v21 < v34 );
      v25 = v32;
LABEL_46:
      if ( !v20 )
      {
        goto LABEL_78;
      }
      v26 = *v20;
      v19 = 0;
    }
    else
    {
      v26 = *(_BYTE *)(SecurityContext + 72);
      v14 = *(_BYTE **)(SecurityContext + 32);
      v15 = *(_BYTE *)(SecurityContext + 11);
      v25 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_78;
      }
    }
    LOBYTE(v9) = v26 - 8;
    if ( (v9 & 0x5D) != 0 )
    {
      goto LABEL_78;
    }
    v27 = *(_BYTE *)(SecurityContext + 3);
    if ( v27 == 1 || !v14 || !v15 )
    {
LABEL_71:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v19 )
        {
          v18 = 0;
          v17 = 0;
          v16 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v9,
          SecurityContext,
          &Guid,
          a2,
          a2->IoStatus.Status,
          v27,
          v25,
          v16,
          v17,
          v18,
          a2);
      }
      goto LABEL_78;
    }
    v28 = *v14 & 0x7F;
    if ( v28 == 114 || v28 == 115 )
    {
      v9 = (unsigned __int64)&v14[v15];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v14 + 8) > v9 )
      {
        goto LABEL_69;
      }
      v17 = v14[2];
      v16 = v14[1] & 0xF;
      v18 = v14[3];
    }
    else
    {
      v9 = (unsigned __int64)&v14[v15];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v14 + 8) > v9 )
      {
        goto LABEL_69;
      }
      v29 = v14 + 13;
      v16 = v14[2] & 0xF;
      v30 = v15;
      if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
      {
        v30 = (unsigned __int8)v14[7] + 8;
      }
      v9 = (unsigned __int64)&v14[v30];
      if ( (unsigned __int64)v29 <= v9 )
      {
        v17 = v14[12];
      }
      if ( (unsigned __int64)(v14 + 14) > v9 )
      {
        v18 = 0;
      }
      else
      {
        v18 = *v29;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_69:
    if ( (_BYTE)SecurityContext )
    {
      v19 = 1;
    }
    goto LABEL_71;
  }
  if ( (byte_1401784B2 & 8) != 0 )
  {
    v9 = (unsigned int)a2->IoStatus.Status;
    v12 = &EventNonReadWriteRequestComplete;
    Status = a2->IoStatus.Status;
    goto LABEL_77;
  }
LABEL_78:
  IofCompleteRequest(a2, 0);
  return v4;
}

/*
 * XREFs of NvmeNamespaceGetQOSIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall NvmeNamespaceGetQOSIoctl(__int64 a1, PIRP a2)
{
  __int64 v2; // r9
  int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *MasterIrp; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  char v19; // r13
  _BYTE *v20; // r9
  unsigned __int8 v21; // bp
  char v22; // si
  char v23; // r11
  char v24; // r10
  char v25; // r14
  char *v26; // r14
  unsigned int v27; // r12d
  unsigned __int64 v28; // r15
  __int64 v29; // r8
  int v30; // ecx
  char v31; // cl
  char v32; // r8
  char v33; // al
  char *v34; // r10
  unsigned int v35; // eax
  int Status; // [rsp+20h] [rbp-98h]
  char v38; // [rsp+60h] [rbp-58h]
  unsigned int v39; // [rsp+64h] [rbp-54h]
  unsigned int v40; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( (*(_BYTE *)(v2 + 136) & 2) != 0 )
  {
    v8 = -1073741637;
  }
  else if ( CurrentStackLocation->Parameters.Read.Length >= 0x24 )
  {
    MasterIrp->MdlAddress = 0LL;
    *(_QWORD *)&MasterIrp->Flags = 0LL;
    MasterIrp->AssociatedIrp.MasterIrp = 0LL;
    LODWORD(MasterIrp->ThreadListEntry.Flink) = 0;
    *(_DWORD *)&MasterIrp->Type = 36;
    *(_DWORD *)(&MasterIrp->Size + 1) = 36;
    LOBYTE(MasterIrp->MdlAddress) = *(_BYTE *)(a1 + 648) & 1;
    LODWORD(MasterIrp->ThreadListEntry.Flink) = *(_DWORD *)(a1 + 660);
    HIDWORD(MasterIrp->MdlAddress) = *(unsigned __int8 *)(a1 + 668);
    *(&MasterIrp->Flags + 1) = 1000 * *(unsigned __int16 *)(a1 + 652);
    LODWORD(MasterIrp->ThreadListEntry.Flink) = *(_DWORD *)(v2 + 1444);
    MasterIrp->AssociatedIrp.IrpCount = 1000 * *(_DWORD *)(v2 + 1448);
    HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 500 * *(_DWORD *)(v2 + 1440);
    v9 = -1;
    v10 = *(_DWORD *)(a1 + 656);
    if ( v10 == -1 )
    {
      v11 = -1;
    }
    else
    {
      v11 = 500 * v10;
    }
    HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = v11;
    v12 = *(_DWORD *)(a1 + 664);
    if ( v12 != -1 )
    {
      v9 = 500 * v12;
    }
    MasterIrp->Flags = v9;
    v8 = 0;
    MasterIrp->AssociatedIrp.IrpCount = 1000 * *(unsigned __int16 *)(a1 + 654);
    a2->IoStatus.Information = 36LL;
  }
  else
  {
    v8 = -1073741789;
    a2->IoStatus.Information = 0LL;
  }
  v39 = v8;
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v8;
  if ( v13 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_77;
    }
    Status = a2->IoStatus.Status;
    v17 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_77;
    }
    if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_77;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v17 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, a2, Status);
    goto LABEL_77;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_77;
  }
  SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v31 = *(_BYTE *)(SecurityContext + 72);
    v20 = *(_BYTE **)(SecurityContext + 32);
    v21 = *(_BYTE *)(SecurityContext + 11);
    v19 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_77;
    }
LABEL_51:
    LOBYTE(v14) = v31 - 8;
    if ( (v14 & 0x5D) != 0 )
    {
      goto LABEL_77;
    }
    v32 = *(_BYTE *)(SecurityContext + 3);
    if ( v32 == 1 || !v20 || !v21 )
    {
      goto LABEL_70;
    }
    v33 = *v20 & 0x7F;
    if ( v33 == 114 || v33 == 115 )
    {
      v14 = (unsigned __int64)&v20[v21];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v20 + 8) > v14 )
      {
        goto LABEL_68;
      }
      v23 = v20[2];
      v22 = v20[1] & 0xF;
      v24 = v20[3];
    }
    else
    {
      v14 = (unsigned __int64)&v20[v21];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v20 + 8) > v14 )
      {
        goto LABEL_68;
      }
      v34 = v20 + 13;
      v22 = v20[2] & 0xF;
      v35 = v21;
      if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
      {
        v35 = (unsigned __int8)v20[7] + 8;
      }
      v14 = (unsigned __int64)&v20[v35];
      if ( (unsigned __int64)v34 <= v14 )
      {
        v23 = v20[12];
      }
      if ( (unsigned __int64)(v20 + 14) > v14 )
      {
        v24 = 0;
      }
      else
      {
        v24 = *v34;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_68:
    if ( (_BYTE)SecurityContext )
    {
      v25 = 1;
    }
LABEL_70:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v25 )
      {
        v24 = 0;
        v23 = 0;
        v22 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v14,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v32,
        v19,
        v22,
        v23,
        v24,
        a2);
    }
    goto LABEL_77;
  }
  v26 = 0LL;
  v38 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_77;
  }
  v27 = 0;
  v40 = *(_DWORD *)(SecurityContext + 56);
  if ( !v40 )
  {
    goto LABEL_77;
  }
  while ( 1 )
  {
    v14 = *(unsigned int *)(SecurityContext + 4LL * v27 + 120);
    if ( (unsigned int)v14 >= 0x80 )
    {
      v28 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v14 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_42:
    if ( ++v27 >= v40 )
    {
      goto LABEL_48;
    }
  }
  v29 = (unsigned int)v14;
  v30 = *(_DWORD *)(v14 + SecurityContext) - 64;
  if ( v30 )
  {
    v14 = (unsigned int)(v30 - 1);
    if ( (_DWORD)v14 )
    {
      if ( (_DWORD)v14 == 1 )
      {
        v14 = v29 + 40;
        if ( v29 + 40 <= v28 )
        {
          if ( *(_DWORD *)(v29 + SecurityContext + 12) )
          {
            v26 = (char *)(v29 + SecurityContext + 32);
          }
          v20 = *(_BYTE **)(v29 + SecurityContext + 24);
          goto LABEL_47;
        }
      }
    }
    else
    {
      v14 = v29 + 56;
      if ( v29 + 56 <= v28 )
      {
        v38 = 1;
        if ( *(_BYTE *)(v29 + SecurityContext + 10) )
        {
          v26 = (char *)(v29 + SecurityContext + 24);
        }
        v19 = *(_BYTE *)(v29 + SecurityContext + 8);
        v20 = *(_BYTE **)(v29 + SecurityContext + 16);
        v21 = *(_BYTE *)(v29 + SecurityContext + 9);
      }
    }
    goto LABEL_41;
  }
  v14 = v29 + 40;
  if ( v29 + 40 > v28 )
  {
LABEL_41:
    if ( v38 )
    {
      goto LABEL_48;
    }
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v29 + SecurityContext + 10) )
  {
    v26 = (char *)(v29 + SecurityContext + 24);
  }
  v20 = *(_BYTE **)(v29 + SecurityContext + 16);
LABEL_47:
  v21 = *(_BYTE *)(v29 + SecurityContext + 9);
  v19 = *(_BYTE *)(v29 + SecurityContext + 8);
LABEL_48:
  if ( v26 )
  {
    v31 = *v26;
    v25 = 0;
    goto LABEL_51;
  }
LABEL_77:
  IofCompleteRequest(a2, 0);
  return v39;
}

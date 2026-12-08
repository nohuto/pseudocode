/*
 * XREFs of NvmeControllerFabricFirmwareGetInfoIoctl
 * Callers:
 *     NvmeNamespaceFirmwareGetInfoIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall NvmeControllerFabricFirmwareGetInfoIoctl(__int64 a1, _IRP *a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // r15d
  size_t Length; // r14
  unsigned __int64 v7; // rbp
  _IRP *MasterIrp; // rsi
  GUID v9; // xmm0
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 SecurityContext; // rdx
  char v16; // r13
  _BYTE *v17; // r9
  unsigned __int8 v18; // bp
  char v19; // si
  char v20; // r11
  char v21; // r10
  char v22; // r14
  char *v23; // r14
  unsigned int v24; // r12d
  unsigned __int64 v25; // r15
  __int64 v26; // r8
  int v27; // ecx
  char v28; // cl
  char v29; // r8
  char v30; // al
  char *v31; // r10
  unsigned int v32; // eax
  int Status; // [rsp+20h] [rbp-A8h]
  char v35; // [rsp+60h] [rbp-68h]
  unsigned int v36; // [rsp+64h] [rbp-64h]
  unsigned int v37; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF
  char v39; // [rsp+80h] [rbp-48h]

  v2 = 0;
  v36 = 0;
  Guid = 0LL;
  v39 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    v7 = 56LL;
    if ( (unsigned int)Length >= 0x38 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( *(_DWORD *)&MasterIrp->Type == 16 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x10u )
      {
        StorCopyNVMeFirmwareRevision(*(_QWORD *)(a1 + 592), (__int64)&Guid, 0x11u);
        memset_0(MasterIrp, 0, Length);
        LOBYTE(MasterIrp->MdlAddress) &= ~1u;
        v9 = Guid;
        *(_DWORD *)(&MasterIrp->Size + 1) = 56;
        BYTE1(MasterIrp->ThreadListEntry.Flink) |= 1u;
        *(_DWORD *)&MasterIrp->Type = 56;
        *(_DWORD *)((char *)&MasterIrp->MdlAddress + 1) = 16711937;
        MasterIrp->Flags = 4096;
        *(&MasterIrp->Flags + 1) = 0x10000;
        *(GUID *)&MasterIrp->ThreadListEntry.Blink = v9;
        MasterIrp->AssociatedIrp.IrpCount = 32;
        HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 32;
        LOBYTE(MasterIrp->ThreadListEntry.Flink) = 1;
        goto LABEL_10;
      }
      v5 = -1073741811;
    }
    else
    {
      v5 = -1073741789;
    }
  }
  else
  {
    v5 = -1073741820;
  }
  v36 = v5;
  v7 = 0LL;
LABEL_10:
  a2->IoStatus.Information = v7;
  v10 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v5;
  if ( v10 )
  {
    goto LABEL_76;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_76;
    }
    Status = a2->IoStatus.Status;
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_75;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_76;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_76;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_76;
    }
    v14 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_75:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, Status);
    goto LABEL_76;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_76;
  }
  SecurityContext = (__int64)v12->Parameters.Create.SecurityContext;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v28 = *(_BYTE *)(SecurityContext + 72);
    v17 = *(_BYTE **)(SecurityContext + 32);
    v18 = *(_BYTE *)(SecurityContext + 11);
    v16 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_76;
    }
LABEL_50:
    LOBYTE(v11) = v28 - 8;
    if ( (v11 & 0x5D) != 0 )
    {
      goto LABEL_76;
    }
    v29 = *(_BYTE *)(SecurityContext + 3);
    if ( v29 == 1 || !v17 || !v18 )
    {
      goto LABEL_69;
    }
    v30 = *v17 & 0x7F;
    if ( v30 == 114 || v30 == 115 )
    {
      v11 = (unsigned __int64)&v17[v18];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v17 + 8) > v11 )
      {
        goto LABEL_67;
      }
      v20 = v17[2];
      v19 = v17[1] & 0xF;
      v21 = v17[3];
    }
    else
    {
      v11 = (unsigned __int64)&v17[v18];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v17 + 8) > v11 )
      {
        goto LABEL_67;
      }
      v31 = v17 + 13;
      v19 = v17[2] & 0xF;
      v32 = v18;
      if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
      {
        v32 = (unsigned __int8)v17[7] + 8;
      }
      v11 = (unsigned __int64)&v17[v32];
      if ( (unsigned __int64)v31 <= v11 )
      {
        v20 = v17[12];
      }
      if ( (unsigned __int64)(v17 + 14) > v11 )
      {
        v21 = 0;
      }
      else
      {
        v21 = *v31;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_67:
    if ( (_BYTE)SecurityContext )
    {
      v22 = 1;
    }
LABEL_69:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v22 )
      {
        v21 = 0;
        v20 = 0;
        v19 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v11,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v29,
        v16,
        v19,
        v20,
        v21,
        a2);
    }
    goto LABEL_76;
  }
  v23 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_76;
  }
  v24 = 0;
  v37 = *(_DWORD *)(SecurityContext + 56);
  if ( !v37 )
  {
    goto LABEL_76;
  }
  while ( 1 )
  {
    v11 = *(unsigned int *)(SecurityContext + 4LL * v24 + 120);
    if ( (unsigned int)v11 >= 0x80 )
    {
      v25 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v11 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_41:
    if ( ++v24 >= v37 )
    {
      goto LABEL_47;
    }
  }
  v26 = (unsigned int)v11;
  v27 = *(_DWORD *)(v11 + SecurityContext) - 64;
  if ( v27 )
  {
    v11 = (unsigned int)(v27 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 1 )
      {
        v11 = v26 + 40;
        if ( v26 + 40 <= v25 )
        {
          if ( *(_DWORD *)(v26 + SecurityContext + 12) )
          {
            v23 = (char *)(v26 + SecurityContext + 32);
          }
          v17 = *(_BYTE **)(v26 + SecurityContext + 24);
          goto LABEL_46;
        }
      }
    }
    else
    {
      v11 = v26 + 56;
      if ( v26 + 56 <= v25 )
      {
        v35 = 1;
        if ( *(_BYTE *)(v26 + SecurityContext + 10) )
        {
          v23 = (char *)(v26 + SecurityContext + 24);
        }
        v16 = *(_BYTE *)(v26 + SecurityContext + 8);
        v17 = *(_BYTE **)(v26 + SecurityContext + 16);
        v18 = *(_BYTE *)(v26 + SecurityContext + 9);
      }
    }
    goto LABEL_40;
  }
  v11 = v26 + 40;
  if ( v26 + 40 > v25 )
  {
LABEL_40:
    if ( v35 )
    {
      goto LABEL_47;
    }
    goto LABEL_41;
  }
  if ( *(_BYTE *)(v26 + SecurityContext + 10) )
  {
    v23 = (char *)(v26 + SecurityContext + 24);
  }
  v17 = *(_BYTE **)(v26 + SecurityContext + 16);
LABEL_46:
  v18 = *(_BYTE *)(v26 + SecurityContext + 9);
  v16 = *(_BYTE *)(v26 + SecurityContext + 8);
LABEL_47:
  if ( v23 )
  {
    v28 = *v23;
    v22 = 0;
    goto LABEL_50;
  }
LABEL_76:
  IofCompleteRequest(a2, 0);
  return v36;
}

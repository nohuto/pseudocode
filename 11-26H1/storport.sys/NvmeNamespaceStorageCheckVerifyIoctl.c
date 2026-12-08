/*
 * XREFs of NvmeNamespaceStorageCheckVerifyIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall NvmeNamespaceStorageCheckVerifyIoctl(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  int v5; // ecx
  unsigned int Length; // esi
  unsigned __int64 v7; // rax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *v10; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 SecurityContext; // rdx
  char v14; // r13
  _BYTE *v15; // r9
  unsigned __int8 v16; // bp
  char v17; // si
  char v18; // r11
  char v19; // r10
  char v20; // r14
  char *v21; // r14
  unsigned int v22; // r12d
  unsigned __int64 v23; // r15
  __int64 v24; // r8
  int v25; // ecx
  char v26; // cl
  char v27; // r8
  char v28; // al
  char *v29; // r10
  unsigned int v30; // eax
  int Status; // [rsp+20h] [rbp-98h]
  char v33; // [rsp+60h] [rbp-58h]
  unsigned int v34; // [rsp+64h] [rbp-54h]
  unsigned int v35; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v34 = 0;
  v5 = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length )
  {
    memset_0(a2->AssociatedIrp.MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
    v7 = 4LL;
    v5 = Length < 4 ? 0xC0000023 : 0;
    v34 = v5;
  }
  else
  {
    v7 = 0LL;
  }
  a2->IoStatus.Information = v7;
  v8 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v5;
  if ( v8 )
  {
    goto LABEL_70;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v10 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v10->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_70;
    }
    Status = a2->IoStatus.Status;
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_69;
  }
  if ( v10->MajorFunction != 15 )
  {
    if ( v10->MajorFunction != 27 )
    {
      goto LABEL_70;
    }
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
      goto LABEL_70;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_70;
    }
    v12 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_69:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, Status);
    goto LABEL_70;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_70;
  }
  SecurityContext = (__int64)v10->Parameters.Create.SecurityContext;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v26 = *(_BYTE *)(SecurityContext + 72);
    v15 = *(_BYTE **)(SecurityContext + 32);
    v16 = *(_BYTE *)(SecurityContext + 11);
    v14 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_70;
    }
LABEL_44:
    LOBYTE(v9) = v26 - 8;
    if ( (v9 & 0x5D) != 0 )
    {
      goto LABEL_70;
    }
    v27 = *(_BYTE *)(SecurityContext + 3);
    if ( v27 == 1 || !v15 || !v16 )
    {
      goto LABEL_63;
    }
    v28 = *v15 & 0x7F;
    if ( v28 == 114 || v28 == 115 )
    {
      v9 = (unsigned __int64)&v15[v16];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v15 + 8) > v9 )
      {
        goto LABEL_61;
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
        goto LABEL_61;
      }
      v29 = v15 + 13;
      v17 = v15[2] & 0xF;
      v30 = v16;
      if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
      {
        v30 = (unsigned __int8)v15[7] + 8;
      }
      v9 = (unsigned __int64)&v15[v30];
      if ( (unsigned __int64)v29 <= v9 )
      {
        v18 = v15[12];
      }
      if ( (unsigned __int64)(v15 + 14) > v9 )
      {
        v19 = 0;
      }
      else
      {
        v19 = *v29;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_61:
    if ( (_BYTE)SecurityContext )
    {
      v20 = 1;
    }
LABEL_63:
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
        &Guid,
        a2,
        a2->IoStatus.Status,
        v27,
        v14,
        v17,
        v18,
        v19,
        a2);
    }
    goto LABEL_70;
  }
  v21 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_70;
  }
  v22 = 0;
  v35 = *(_DWORD *)(SecurityContext + 56);
  if ( !v35 )
  {
    goto LABEL_70;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(SecurityContext + 4LL * v22 + 120);
    if ( (unsigned int)v9 >= 0x80 )
    {
      v23 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v9 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_35:
    if ( ++v22 >= v35 )
    {
      goto LABEL_41;
    }
  }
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
          goto LABEL_40;
        }
      }
    }
    else
    {
      v9 = v24 + 56;
      if ( v24 + 56 <= v23 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v24 + SecurityContext + 10) )
        {
          v21 = (char *)(v24 + SecurityContext + 24);
        }
        v14 = *(_BYTE *)(v24 + SecurityContext + 8);
        v15 = *(_BYTE **)(v24 + SecurityContext + 16);
        v16 = *(_BYTE *)(v24 + SecurityContext + 9);
      }
    }
    goto LABEL_34;
  }
  v9 = v24 + 40;
  if ( v24 + 40 > v23 )
  {
LABEL_34:
    if ( v33 )
    {
      goto LABEL_41;
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v24 + SecurityContext + 10) )
  {
    v21 = (char *)(v24 + SecurityContext + 24);
  }
  v15 = *(_BYTE **)(v24 + SecurityContext + 16);
LABEL_40:
  v16 = *(_BYTE *)(v24 + SecurityContext + 9);
  v14 = *(_BYTE *)(v24 + SecurityContext + 8);
LABEL_41:
  if ( v21 )
  {
    v26 = *v21;
    v20 = 0;
    goto LABEL_44;
  }
LABEL_70:
  IofCompleteRequest(a2, 0);
  return v34;
}

/*
 * XREFs of NvmeNamespaceEnableIdlePower
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceRegisterForIdleDetection
 */

__int64 __fastcall NvmeNamespaceEnableIdlePower(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  int v5; // eax
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *v8; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 SecurityContext; // rdx
  char v12; // r13
  _BYTE *v13; // r9
  unsigned __int8 v14; // bp
  char v15; // si
  char v16; // r11
  char v17; // r10
  char v18; // r14
  char *v19; // r14
  unsigned int v20; // r12d
  unsigned __int64 v21; // r15
  __int64 v22; // r8
  int v23; // ecx
  char v24; // cl
  char v25; // r8
  char v26; // al
  char *v27; // r10
  unsigned int v28; // eax
  char v30; // [rsp+60h] [rbp-68h]
  unsigned int v31; // [rsp+64h] [rbp-64h]
  unsigned int v32; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v5 = -1073741811;
  }
  else
  {
    v5 = NvmeNamespaceRegisterForIdleDetection(a1, (__int64)a2->AssociatedIrp.MasterIrp);
  }
  v6 = StorEtwLoggingEnabled == 0;
  v31 = v5;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v5;
  if ( v6 )
  {
    goto LABEL_70;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v8 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v8->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_70;
    }
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_69;
  }
  if ( v8->MajorFunction != 15 )
  {
    if ( v8->MajorFunction != 27 )
    {
      goto LABEL_70;
    }
    if ( v8->MinorFunction == 7 && !v8->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)v8, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_70;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_70;
    }
    v10 = &EventPnpRequestComplete;
LABEL_69:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_70;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_70;
  }
  SecurityContext = (__int64)v8->Parameters.Create.SecurityContext;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v24 = *(_BYTE *)(SecurityContext + 72);
    v13 = *(_BYTE **)(SecurityContext + 32);
    v14 = *(_BYTE *)(SecurityContext + 11);
    v12 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_70;
    }
LABEL_44:
    LOBYTE(v7) = v24 - 8;
    if ( (v7 & 0x5D) != 0 )
    {
      goto LABEL_70;
    }
    v25 = *(_BYTE *)(SecurityContext + 3);
    if ( v25 == 1 || !v13 || !v14 )
    {
      goto LABEL_63;
    }
    v26 = *v13 & 0x7F;
    if ( v26 == 114 || v26 == 115 )
    {
      v7 = (unsigned __int64)&v13[v14];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v13 + 8) > v7 )
      {
        goto LABEL_61;
      }
      v16 = v13[2];
      v15 = v13[1] & 0xF;
      v17 = v13[3];
    }
    else
    {
      v7 = (unsigned __int64)&v13[v14];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v13 + 8) > v7 )
      {
        goto LABEL_61;
      }
      v27 = v13 + 13;
      v15 = v13[2] & 0xF;
      v28 = v14;
      if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
      {
        v28 = (unsigned __int8)v13[7] + 8;
      }
      v7 = (unsigned __int64)&v13[v28];
      if ( (unsigned __int64)v27 <= v7 )
      {
        v16 = v13[12];
      }
      if ( (unsigned __int64)(v13 + 14) > v7 )
      {
        v17 = 0;
      }
      else
      {
        v17 = *v27;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_61:
    if ( (_BYTE)SecurityContext )
    {
      v18 = 1;
    }
LABEL_63:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v18 )
      {
        v17 = 0;
        v16 = 0;
        v15 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v7,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v25,
        v12,
        v15,
        v16,
        v17,
        a2);
    }
    goto LABEL_70;
  }
  v19 = 0LL;
  v30 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_70;
  }
  v20 = 0;
  v32 = *(_DWORD *)(SecurityContext + 56);
  if ( !v32 )
  {
    goto LABEL_70;
  }
  while ( 1 )
  {
    v7 = *(unsigned int *)(SecurityContext + 4LL * v20 + 120);
    if ( (unsigned int)v7 >= 0x80 )
    {
      v21 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v7 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_35:
    if ( ++v20 >= v32 )
    {
      goto LABEL_41;
    }
  }
  v22 = (unsigned int)v7;
  v23 = *(_DWORD *)(v7 + SecurityContext) - 64;
  if ( v23 )
  {
    v7 = (unsigned int)(v23 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 == 1 )
      {
        v7 = v22 + 40;
        if ( v22 + 40 <= v21 )
        {
          if ( *(_DWORD *)(v22 + SecurityContext + 12) )
          {
            v19 = (char *)(v22 + SecurityContext + 32);
          }
          v13 = *(_BYTE **)(v22 + SecurityContext + 24);
          goto LABEL_40;
        }
      }
    }
    else
    {
      v7 = v22 + 56;
      if ( v22 + 56 <= v21 )
      {
        v30 = 1;
        if ( *(_BYTE *)(v22 + SecurityContext + 10) )
        {
          v19 = (char *)(v22 + SecurityContext + 24);
        }
        v12 = *(_BYTE *)(v22 + SecurityContext + 8);
        v13 = *(_BYTE **)(v22 + SecurityContext + 16);
        v14 = *(_BYTE *)(v22 + SecurityContext + 9);
      }
    }
    goto LABEL_34;
  }
  v7 = v22 + 40;
  if ( v22 + 40 > v21 )
  {
LABEL_34:
    if ( v30 )
    {
      goto LABEL_41;
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v22 + SecurityContext + 10) )
  {
    v19 = (char *)(v22 + SecurityContext + 24);
  }
  v13 = *(_BYTE **)(v22 + SecurityContext + 16);
LABEL_40:
  v14 = *(_BYTE *)(v22 + SecurityContext + 9);
  v12 = *(_BYTE *)(v22 + SecurityContext + 8);
LABEL_41:
  if ( v19 )
  {
    v24 = *v19;
    v18 = 0;
    goto LABEL_44;
  }
LABEL_70:
  IofCompleteRequest(a2, 0);
  return v31;
}

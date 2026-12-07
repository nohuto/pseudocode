/*
 * XREFs of StorASyncScsiPassThroughCompletion
 * Callers:
 *     PortPassThroughExSendAsync
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

void __fastcall StorASyncScsiPassThroughCompletion(PIRP Irp)
{
  int v1; // ebx
  unsigned __int64 v3; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  const EVENT_DESCRIPTOR *v5; // rdx
  int *Information; // rax
  char v7; // al
  __int64 SecurityContext; // rdx
  char *v9; // r10
  char v10; // r11
  unsigned int v11; // eax
  char v12; // si
  char v13; // r10
  char v14; // r14
  char v15; // r13
  _BYTE *v16; // r9
  unsigned __int8 v17; // bp
  char *v18; // r14
  unsigned int v19; // r12d
  unsigned __int64 v20; // r15
  __int64 v21; // r8
  int v22; // ecx
  char v23; // cl
  char v24; // r8
  char v25; // [rsp+60h] [rbp-48h]
  unsigned int v26; // [rsp+64h] [rbp-44h]
  GUID v27; // [rsp+68h] [rbp-40h] BYREF

  v1 = 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( !StorEtwLoggingEnabled )
  {
    goto LABEL_5;
  }
  v27 = 0LL;
  IoGetActivityIdIrp(Irp, &v27);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_5;
    }
    v5 = &EventNonReadWriteRequestComplete;
    goto LABEL_8;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_5;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v1 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v3, (__int64)CurrentStackLocation, &v27, Irp, v1, Irp->IoStatus.Status);
      }
      goto LABEL_5;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_5;
    }
    v5 = &EventPnpRequestComplete;
LABEL_8:
    McTemplateK0pd_EtwWriteTransfer(v3, v5, &v27, Irp, Irp->IoStatus.Status);
    goto LABEL_5;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_5;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v10 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v23 = *(_BYTE *)(SecurityContext + 72);
    v16 = *(_BYTE **)(SecurityContext + 32);
    v17 = *(_BYTE *)(SecurityContext + 11);
    v15 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_5;
    }
LABEL_66:
    LOBYTE(v3) = v23 - 8;
    if ( (v3 & 0x5D) != 0 )
    {
      goto LABEL_5;
    }
    v24 = *(_BYTE *)(SecurityContext + 3);
    if ( v24 == 1 || !v16 || !v17 )
    {
      goto LABEL_31;
    }
    v7 = *v16 & 0x7F;
    if ( v7 == 114 || v7 == 115 )
    {
      v3 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v3 )
      {
LABEL_29:
        if ( (_BYTE)SecurityContext )
        {
          v14 = 1;
        }
LABEL_31:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v14 )
          {
            v13 = 0;
            v12 = 0;
            v10 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v3,
            SecurityContext,
            &v27,
            Irp,
            Irp->IoStatus.Status,
            v24,
            v15,
            v10,
            v12,
            v13,
            Irp);
        }
        goto LABEL_5;
      }
      v12 = v16[2];
      v10 = v16[1] & 0xF;
      v13 = v16[3];
    }
    else
    {
      v3 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v3 )
      {
        goto LABEL_29;
      }
      v9 = v16 + 13;
      v10 = v16[2] & 0xF;
      v11 = v17;
      if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
      {
        v11 = (unsigned __int8)v16[7] + 8;
      }
      v3 = (unsigned __int64)&v16[v11];
      if ( (unsigned __int64)v9 <= v3 )
      {
        v12 = v16[12];
      }
      if ( (unsigned __int64)(v16 + 14) > v3 )
      {
        v13 = 0;
      }
      else
      {
        v13 = *v9;
      }
    }
    LOBYTE(SecurityContext) = 1;
    goto LABEL_29;
  }
  v18 = 0LL;
  v25 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_5;
  }
  v19 = 0;
  v26 = *(_DWORD *)(SecurityContext + 56);
  if ( !v26 )
  {
    goto LABEL_5;
  }
  while ( 1 )
  {
    v3 = *(unsigned int *)(SecurityContext + 4LL * v19 + 120);
    if ( (unsigned int)v3 >= 0x80 )
    {
      v20 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v3 < (unsigned int)v20 )
      {
        break;
      }
    }
LABEL_56:
    if ( ++v19 >= v26 )
    {
      goto LABEL_63;
    }
  }
  v21 = (unsigned int)v3;
  v22 = *(_DWORD *)(v3 + SecurityContext) - 64;
  if ( v22 )
  {
    v3 = (unsigned int)(v22 - 1);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v3 = v21 + 40;
        if ( v21 + 40 <= v20 )
        {
          if ( *(_DWORD *)(v21 + SecurityContext + 12) )
          {
            v18 = (char *)(v21 + SecurityContext + 32);
          }
          v16 = *(_BYTE **)(v21 + SecurityContext + 24);
          goto LABEL_62;
        }
      }
    }
    else
    {
      v3 = v21 + 56;
      if ( v21 + 56 <= v20 )
      {
        v25 = 1;
        if ( *(_BYTE *)(v21 + SecurityContext + 10) )
        {
          v18 = (char *)(v21 + SecurityContext + 24);
        }
        v15 = *(_BYTE *)(v21 + SecurityContext + 8);
        v16 = *(_BYTE **)(v21 + SecurityContext + 16);
        v17 = *(_BYTE *)(v21 + SecurityContext + 9);
      }
    }
    goto LABEL_55;
  }
  v3 = v21 + 40;
  if ( v21 + 40 > v20 )
  {
LABEL_55:
    if ( v25 )
    {
      goto LABEL_63;
    }
    goto LABEL_56;
  }
  if ( *(_BYTE *)(v21 + SecurityContext + 10) )
  {
    v18 = (char *)(v21 + SecurityContext + 24);
  }
  v16 = *(_BYTE **)(v21 + SecurityContext + 16);
LABEL_62:
  v17 = *(_BYTE *)(v21 + SecurityContext + 9);
  v15 = *(_BYTE *)(v21 + SecurityContext + 8);
LABEL_63:
  if ( v18 )
  {
    v23 = *v18;
    v14 = 0;
    goto LABEL_66;
  }
LABEL_5:
  IofCompleteRequest(Irp, 0);
}

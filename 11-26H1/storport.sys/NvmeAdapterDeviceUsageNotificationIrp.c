/*
 * XREFs of NvmeAdapterDeviceUsageNotificationIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardIrpSynchronous
 *     RaidNotifyPoAboutSpecialDevice
 */

__int64 __fastcall NvmeAdapterDeviceUsageNotificationIrp(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  volatile signed __int32 *v6; // rsi
  unsigned int Options; // r14d
  unsigned __int8 Lock; // r15
  bool v9; // zf
  unsigned __int64 v10; // rcx
  _IO_STACK_LOCATION *v11; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 SecurityContext; // rdx
  char v15; // r13
  _BYTE *v16; // r9
  unsigned __int8 v17; // bp
  char v18; // si
  char v19; // r11
  char v20; // r10
  char v21; // r14
  char *v22; // r14
  unsigned int v23; // r12d
  unsigned __int64 v24; // r15
  __int64 v25; // r8
  int v26; // ecx
  char v27; // cl
  char v28; // r8
  char v29; // al
  char *v30; // r10
  unsigned int v31; // eax
  char v33; // [rsp+60h] [rbp-68h]
  unsigned int v34; // [rsp+64h] [rbp-64h]
  NTSTATUS v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v6 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Lock = CurrentStackLocation->Parameters.SetLock.Lock;
  if ( Options == 1 )
  {
    v6 = (volatile signed __int32 *)(a1 + 88);
  }
  else if ( CurrentStackLocation->Parameters.Create.Options == 2 )
  {
    v6 = (volatile signed __int32 *)(a1 + 96);
  }
  else if ( CurrentStackLocation->Parameters.Create.Options == 3 )
  {
    v6 = (volatile signed __int32 *)(a1 + 92);
  }
  v35 = RaForwardIrpSynchronous(*(_DEVICE_OBJECT **)(a1 + 24), a2);
  if ( v35 >= 0 && v6 )
  {
    if ( Lock )
    {
      _InterlockedIncrement(v6);
    }
    else
    {
      _InterlockedDecrement(v6);
    }
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 32));
    if ( Options == 1 )
    {
      RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 32), *v6);
    }
  }
  v9 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v35;
  if ( v9 )
  {
    goto LABEL_80;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v11 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v11->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_80;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_79;
  }
  if ( v11->MajorFunction != 15 )
  {
    if ( v11->MajorFunction != 27 )
    {
      goto LABEL_80;
    }
    if ( v11->MinorFunction == 7 && !v11->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, (__int64)v11, &Guid, a2, v4, a2->IoStatus.Status);
      }
      goto LABEL_80;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_80;
    }
    v13 = &EventPnpRequestComplete;
LABEL_79:
    McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_80;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_80;
  }
  SecurityContext = (__int64)v11->Parameters.Create.SecurityContext;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v27 = *(_BYTE *)(SecurityContext + 72);
    v16 = *(_BYTE **)(SecurityContext + 32);
    v17 = *(_BYTE *)(SecurityContext + 11);
    v15 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_80;
    }
LABEL_54:
    LOBYTE(v10) = v27 - 8;
    if ( (v10 & 0x5D) != 0 )
    {
      goto LABEL_80;
    }
    v28 = *(_BYTE *)(SecurityContext + 3);
    if ( v28 == 1 || !v16 || !v17 )
    {
      goto LABEL_73;
    }
    v29 = *v16 & 0x7F;
    if ( v29 == 114 || v29 == 115 )
    {
      v10 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v10 )
      {
        goto LABEL_71;
      }
      v19 = v16[2];
      v18 = v16[1] & 0xF;
      v20 = v16[3];
    }
    else
    {
      v10 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v10 )
      {
        goto LABEL_71;
      }
      v30 = v16 + 13;
      v18 = v16[2] & 0xF;
      v31 = v17;
      if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
      {
        v31 = (unsigned __int8)v16[7] + 8;
      }
      v10 = (unsigned __int64)&v16[v31];
      if ( (unsigned __int64)v30 <= v10 )
      {
        v19 = v16[12];
      }
      if ( (unsigned __int64)(v16 + 14) > v10 )
      {
        v20 = 0;
      }
      else
      {
        v20 = *v30;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_71:
    if ( (_BYTE)SecurityContext )
    {
      v21 = 1;
    }
LABEL_73:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v21 )
      {
        v20 = 0;
        v19 = 0;
        v18 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v10,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v28,
        v15,
        v18,
        v19,
        v20,
        a2);
    }
    goto LABEL_80;
  }
  v22 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_80;
  }
  v23 = 0;
  v34 = *(_DWORD *)(SecurityContext + 56);
  if ( !v34 )
  {
    goto LABEL_80;
  }
  while ( 1 )
  {
    v10 = *(unsigned int *)(SecurityContext + 4LL * v23 + 120);
    if ( (unsigned int)v10 >= 0x80 )
    {
      v24 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v10 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_45:
    if ( ++v23 >= v34 )
    {
      goto LABEL_51;
    }
  }
  v25 = (unsigned int)v10;
  v26 = *(_DWORD *)(v10 + SecurityContext) - 64;
  if ( v26 )
  {
    v10 = (unsigned int)(v26 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        v10 = v25 + 40;
        if ( v25 + 40 <= v24 )
        {
          if ( *(_DWORD *)(v25 + SecurityContext + 12) )
          {
            v22 = (char *)(v25 + SecurityContext + 32);
          }
          v16 = *(_BYTE **)(v25 + SecurityContext + 24);
          goto LABEL_50;
        }
      }
    }
    else
    {
      v10 = v25 + 56;
      if ( v25 + 56 <= v24 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v25 + SecurityContext + 10) )
        {
          v22 = (char *)(v25 + SecurityContext + 24);
        }
        v15 = *(_BYTE *)(v25 + SecurityContext + 8);
        v16 = *(_BYTE **)(v25 + SecurityContext + 16);
        v17 = *(_BYTE *)(v25 + SecurityContext + 9);
      }
    }
    goto LABEL_44;
  }
  v10 = v25 + 40;
  if ( v25 + 40 > v24 )
  {
LABEL_44:
    if ( v33 )
    {
      goto LABEL_51;
    }
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v25 + SecurityContext + 10) )
  {
    v22 = (char *)(v25 + SecurityContext + 24);
  }
  v16 = *(_BYTE **)(v25 + SecurityContext + 16);
LABEL_50:
  v17 = *(_BYTE *)(v25 + SecurityContext + 9);
  v15 = *(_BYTE *)(v25 + SecurityContext + 8);
LABEL_51:
  if ( v22 )
  {
    v27 = *v22;
    v21 = 0;
    goto LABEL_54;
  }
LABEL_80:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v35;
}

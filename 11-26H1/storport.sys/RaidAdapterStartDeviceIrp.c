/*
 * XREFs of RaidAdapterStartDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardIrpSynchronous
 *     RaidAdapterStartDevice
 *     RaidAllocatePool
 *     StorLogStartAdapterFailure
 */

__int64 __fastcall RaidAdapterStartDeviceIrp(__int64 Context, PIRP Irp)
{
  int v2; // edi
  ULONG v5; // eax
  _QWORD *Pool; // rax
  _QWORD *v7; // r14
  char *v8; // rbx
  int started; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _IO_STACK_LOCATION *v11; // rax
  bool v12; // zf
  unsigned __int64 v13; // rcx
  _IO_STACK_LOCATION *v14; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 SecurityContext; // rdx
  char v18; // cl
  char v19; // r15
  _BYTE *v20; // r8
  unsigned __int8 v21; // r10
  char v22; // bp
  char v23; // r14
  char v24; // r11
  int v25; // eax
  char *v26; // r12
  unsigned int v27; // r9d
  __int64 v28; // rax
  unsigned __int64 v29; // r13
  __int64 v30; // r9
  int v31; // ecx
  int v32; // r9d
  char v33; // r12
  char v34; // al
  char *v35; // r11
  unsigned int v36; // eax
  char v38; // [rsp+61h] [rbp-67h]
  int v39; // [rsp+64h] [rbp-64h]
  unsigned int v40; // [rsp+6Ch] [rbp-5Ch]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  if ( StorageAsyncStart )
  {
    v5 = IoSizeofWorkItem();
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v5 + 24LL, 0x49576152u, *(void **)(Context + 8));
    v7 = Pool;
    if ( Pool )
    {
      v8 = (char *)(Pool + 3);
      IoInitializeWorkItem(*(PVOID *)(Context + 8), (PIO_WORKITEM)(Pool + 3));
      *v7 = v8;
      v7[1] = Irp;
      v7[2] = Context;
      started = 259;
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v11 = Irp->Tail.Overlay.CurrentStackLocation;
      v11[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RaidPnPAsyncStartComplete;
      v11[-1].Context = v7;
      v11[-1].Control = -32;
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      IofCallDriver(*(PDEVICE_OBJECT *)(Context + 24), Irp);
      return (unsigned int)started;
    }
  }
  started = RaForwardIrpSynchronous(*(_DEVICE_OBJECT **)(Context + 24), Irp);
  if ( started < 0 )
  {
    *(_DWORD *)(Context + 6252) = 1;
LABEL_7:
    StorLogStartAdapterFailure(Context, started);
    goto LABEL_8;
  }
  started = RaidAdapterStartDevice((char *)Context, (__int64)Irp);
  if ( started < 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v12 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = started;
  if ( v12 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v14 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v14->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_78;
    }
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_77;
  }
  if ( v14->MajorFunction != 15 )
  {
    if ( v14->MajorFunction != 27 )
    {
      goto LABEL_78;
    }
    if ( v14->MinorFunction == 7 && !v14->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, (__int64)v14, &Guid, Irp, v2, Irp->IoStatus.Status);
      }
      goto LABEL_78;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_78;
    }
    v16 = &EventPnpRequestComplete;
LABEL_77:
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, Irp, Irp->IoStatus.Status);
    goto LABEL_78;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_78;
  }
  SecurityContext = (__int64)v14->Parameters.Create.SecurityContext;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = *(unsigned __int8 *)(SecurityContext + 2);
  if ( (_BYTE)v25 != 40 )
  {
    v18 = *(_BYTE *)(SecurityContext + 72);
    v20 = *(_BYTE **)(SecurityContext + 32);
    v21 = *(_BYTE *)(SecurityContext + 11);
    v19 = *(_BYTE *)(SecurityContext + 4);
    goto LABEL_51;
  }
  v26 = 0LL;
  v38 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_78;
  }
  v27 = *(_DWORD *)(SecurityContext + 56);
  v28 = 0LL;
  v39 = 0;
  v40 = v27;
  if ( !v27 )
  {
    goto LABEL_50;
  }
  while ( 1 )
  {
    v13 = *(unsigned int *)(SecurityContext + 4 * v28 + 120);
    if ( (unsigned int)v13 >= 0x80 )
    {
      v29 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v13 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_40:
    v28 = (unsigned int)(v39 + 1);
    v39 = v28;
    if ( (unsigned int)v28 >= v27 )
    {
      goto LABEL_46;
    }
  }
  v30 = (unsigned int)v13;
  v31 = *(_DWORD *)(v13 + SecurityContext) - 64;
  if ( v31 )
  {
    v13 = (unsigned int)(v31 - 1);
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 == 1 )
      {
        v13 = v30 + 40;
        if ( v30 + 40 <= v29 )
        {
          if ( *(_DWORD *)(v30 + SecurityContext + 12) )
          {
            v26 = (char *)(v30 + SecurityContext + 32);
          }
          v20 = *(_BYTE **)(v30 + SecurityContext + 24);
          goto LABEL_45;
        }
      }
    }
    else
    {
      v13 = v30 + 56;
      if ( v30 + 56 <= v29 )
      {
        v38 = 1;
        if ( *(_BYTE *)(v30 + SecurityContext + 10) )
        {
          v26 = (char *)(v30 + SecurityContext + 24);
        }
        v19 = *(_BYTE *)(v30 + SecurityContext + 8);
        v20 = *(_BYTE **)(v30 + SecurityContext + 16);
        v21 = *(_BYTE *)(v30 + SecurityContext + 9);
      }
    }
    goto LABEL_38;
  }
  v13 = v30 + 40;
  if ( v30 + 40 > v29 )
  {
LABEL_38:
    if ( v38 )
    {
      goto LABEL_46;
    }
    v27 = v40;
    goto LABEL_40;
  }
  if ( *(_BYTE *)(v30 + SecurityContext + 10) )
  {
    v26 = (char *)(v30 + SecurityContext + 24);
  }
  v20 = *(_BYTE **)(v30 + SecurityContext + 16);
LABEL_45:
  v21 = *(_BYTE *)(v30 + SecurityContext + 9);
  v19 = *(_BYTE *)(v30 + SecurityContext + 8);
LABEL_46:
  if ( v26 )
  {
    v18 = *v26;
    v32 = started;
    goto LABEL_52;
  }
  v18 = 0;
LABEL_50:
  v25 = 0;
LABEL_51:
  v32 = started;
  if ( !v25 )
  {
LABEL_52:
    if ( ((v18 - 8) & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(SecurityContext + 3);
      if ( v33 == 1 || !v20 || !v21 )
      {
        goto LABEL_70;
      }
      v34 = *v20 & 0x7F;
      if ( v34 == 114 || v34 == 115 )
      {
        v13 = (unsigned __int64)&v20[v21];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v20 + 8) <= v13 )
        {
          v23 = v20[2];
          v22 = v20[1] & 0xF;
          v24 = v20[3];
          goto LABEL_68;
        }
      }
      else
      {
        v13 = (unsigned __int64)&v20[v21];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v20 + 8) <= v13 )
        {
          v35 = v20 + 13;
          v22 = v20[2] & 0xF;
          v36 = v21;
          if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
          {
            v36 = (unsigned __int8)v20[7] + 8;
          }
          v13 = (unsigned __int64)&v20[v36];
          if ( (unsigned __int64)v35 <= v13 )
          {
            v23 = v20[12];
          }
          if ( (unsigned __int64)(v20 + 14) > v13 )
          {
            v24 = 0;
          }
          else
          {
            v24 = *v35;
          }
LABEL_68:
          LOBYTE(SecurityContext) = 1;
        }
      }
      LOBYTE(v13) = 1;
      if ( !(_BYTE)SecurityContext )
      {
LABEL_70:
        LOBYTE(v13) = 0;
      }
      if ( byte_1401784B1 < 0 )
      {
        started = v32;
        if ( !(_BYTE)v13 )
        {
          v24 = 0;
          v23 = 0;
          v22 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v13,
          SecurityContext,
          &Guid,
          Irp,
          Irp->IoStatus.Status,
          v33,
          v19,
          v22,
          v23,
          v24,
          Irp);
      }
    }
  }
LABEL_78:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)started;
}

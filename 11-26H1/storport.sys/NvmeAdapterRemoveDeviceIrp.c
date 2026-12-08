/*
 * XREFs of NvmeAdapterRemoveDeviceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     DeleteNvmeAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDeleteChildren
 *     NvmeAdapterDisableDeviceInterface
 *     NvmeAdapterDisableNonPoFxMiniportInterface
 *     NvmeAdapterReleaseRemoveLockAndWait
 *     NvmeAdapterReleaseResources
 *     RaCallMiniportCompleteServiceIrp
 *     RaForwardIrpSynchronous
 */

__int64 __fastcall NvmeAdapterRemoveDeviceIrp(__int64 a1, PIRP a2)
{
  _DEVICE_OBJECT *v4; // r15
  __int64 v5; // r8
  int v6; // ebx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  __int64 SecurityContext; // rdx
  char v13; // r13
  _BYTE *v14; // r9
  unsigned __int8 v15; // si
  char v16; // bp
  char v17; // r11
  char v18; // r10
  char v19; // r14
  char *v20; // r14
  unsigned int v21; // r12d
  unsigned __int64 v22; // r15
  __int64 v23; // r8
  int v24; // ecx
  char v25; // cl
  char v26; // r8
  char v27; // al
  char *v28; // r10
  unsigned int v29; // eax
  char v31; // [rsp+60h] [rbp-68h]
  unsigned int v32; // [rsp+64h] [rbp-64h]
  _DEVICE_OBJECT *TargetDevice; // [rsp+68h] [rbp-60h]
  _DEVICE_OBJECT *DeviceObject; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  RaCallMiniportCompleteServiceIrp(a1 + 168, (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0);
  v4 = *(_DEVICE_OBJECT **)(a1 + 24);
  DeviceObject = *(_DEVICE_OBJECT **)(a1 + 8);
  TargetDevice = v4;
  if ( (unsigned int)(_InterlockedExchange((volatile __int32 *)(a1 + 84), 6) - 5) > 1 )
  {
    NvmeAdapterDisableDeviceInterface(a1);
    NvmeAdapterDisableNonPoFxMiniportInterface(a1);
    NvmeAdapterReleaseRemoveLockAndWait(a1);
    NvmeAdapterReleaseResources(a1, a2, v5);
  }
  NvmeAdapterDeleteChildren(a1);
  DeleteNvmeAdapter(a1);
  RaForwardIrpSynchronous(v4, a2);
  v6 = 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  v7 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Status = 0;
  if ( v7 )
  {
    goto LABEL_69;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_69;
    }
    v11 = &EventNonReadWriteRequestComplete;
    goto LABEL_68;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_69;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v6 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v8, (__int64)CurrentStackLocation, &Guid, a2, v6, a2->IoStatus.Status);
      }
      goto LABEL_69;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_69;
    }
    v11 = &EventPnpRequestComplete;
LABEL_68:
    McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_69;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_69;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v25 = *(_BYTE *)(SecurityContext + 72);
    v14 = *(_BYTE **)(SecurityContext + 32);
    v15 = *(_BYTE *)(SecurityContext + 11);
    v13 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_69;
    }
LABEL_43:
    LOBYTE(v8) = v25 - 8;
    if ( (v8 & 0x5D) != 0 )
    {
      goto LABEL_69;
    }
    v26 = *(_BYTE *)(SecurityContext + 3);
    if ( v26 == 1 || !v14 || !v15 )
    {
      goto LABEL_62;
    }
    v27 = *v14 & 0x7F;
    if ( v27 == 114 || v27 == 115 )
    {
      v8 = (unsigned __int64)&v14[v15];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v14 + 8) > v8 )
      {
        goto LABEL_60;
      }
      v17 = v14[2];
      v16 = v14[1] & 0xF;
      v18 = v14[3];
    }
    else
    {
      v8 = (unsigned __int64)&v14[v15];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v14 + 8) > v8 )
      {
        goto LABEL_60;
      }
      v28 = v14 + 13;
      v16 = v14[2] & 0xF;
      v29 = v15;
      if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
      {
        v29 = (unsigned __int8)v14[7] + 8;
      }
      v8 = (unsigned __int64)&v14[v29];
      if ( (unsigned __int64)v28 <= v8 )
      {
        v17 = v14[12];
      }
      if ( (unsigned __int64)(v14 + 14) > v8 )
      {
        v18 = 0;
      }
      else
      {
        v18 = *v28;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_60:
    if ( (_BYTE)SecurityContext )
    {
      v19 = 1;
    }
LABEL_62:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v19 )
      {
        v18 = 0;
        v17 = 0;
        v16 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v8,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v26,
        v13,
        v16,
        v17,
        v18,
        a2);
    }
    goto LABEL_69;
  }
  v20 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_69;
  }
  v21 = 0;
  v32 = *(_DWORD *)(SecurityContext + 56);
  if ( !v32 )
  {
    goto LABEL_69;
  }
  while ( 1 )
  {
    v8 = *(unsigned int *)(SecurityContext + 4LL * v21 + 120);
    if ( (unsigned int)v8 >= 0x80 )
    {
      v22 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v8 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_34:
    if ( ++v21 >= v32 )
    {
      goto LABEL_40;
    }
  }
  v23 = (unsigned int)v8;
  v24 = *(_DWORD *)(v8 + SecurityContext) - 64;
  if ( v24 )
  {
    v8 = (unsigned int)(v24 - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == 1 )
      {
        v8 = v23 + 40;
        if ( v23 + 40 <= v22 )
        {
          if ( *(_DWORD *)(v23 + SecurityContext + 12) )
          {
            v20 = (char *)(v23 + SecurityContext + 32);
          }
          v14 = *(_BYTE **)(v23 + SecurityContext + 24);
          goto LABEL_39;
        }
      }
    }
    else
    {
      v8 = v23 + 56;
      if ( v23 + 56 <= v22 )
      {
        v31 = 1;
        if ( *(_BYTE *)(v23 + SecurityContext + 10) )
        {
          v20 = (char *)(v23 + SecurityContext + 24);
        }
        v13 = *(_BYTE *)(v23 + SecurityContext + 8);
        v14 = *(_BYTE **)(v23 + SecurityContext + 16);
        v15 = *(_BYTE *)(v23 + SecurityContext + 9);
      }
    }
    goto LABEL_33;
  }
  v8 = v23 + 40;
  if ( v23 + 40 > v22 )
  {
LABEL_33:
    if ( v31 )
    {
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v23 + SecurityContext + 10) )
  {
    v20 = (char *)(v23 + SecurityContext + 24);
  }
  v14 = *(_BYTE **)(v23 + SecurityContext + 16);
LABEL_39:
  v15 = *(_BYTE *)(v23 + SecurityContext + 9);
  v13 = *(_BYTE *)(v23 + SecurityContext + 8);
LABEL_40:
  if ( v20 )
  {
    v25 = *v20;
    v19 = 0;
    goto LABEL_43;
  }
LABEL_69:
  IofCompleteRequest(a2, 0);
  IoDetachDevice(TargetDevice);
  IoDeleteDevice(DeviceObject);
  return 0LL;
}

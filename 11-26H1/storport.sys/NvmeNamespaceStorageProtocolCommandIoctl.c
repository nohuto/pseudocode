/*
 * XREFs of NvmeNamespaceStorageProtocolCommandIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeGetProtocolCommandEffects
 *     NvmeValidateProtocolCommandIoctl
 *     SetPrpFromBuffer
 */

__int64 __fastcall NvmeNamespaceStorageProtocolCommandIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v7; // rcx
  char *v8; // r12
  unsigned int v9; // esi
  PHYSICAL_ADDRESS *ExtendedCommand; // r15
  int ProtocolCommandEffects; // edi
  _IRP *MasterIrp; // rsi
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  int v18; // eax
  unsigned int Flink_high; // eax
  __int64 Pointer_high; // r12
  unsigned int v21; // edi
  unsigned __int16 v22; // dx
  __int64 QuadPart; // r8
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  const EVENT_DESCRIPTOR *v28; // rdx
  __int64 SecurityContext; // rdx
  char v30; // r13
  _BYTE *v31; // r9
  unsigned __int8 v32; // r15
  char v33; // r10
  char v34; // si
  char v35; // r11
  char v36; // r12
  char *v37; // r12
  int v38; // ecx
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // r8
  int v42; // ecx
  char v43; // cl
  char v44; // al
  char v45; // r8
  char *v46; // r11
  unsigned int v47; // eax
  __int64 v48; // [rsp+20h] [rbp-59h]
  __int64 v49; // [rsp+28h] [rbp-51h]
  unsigned __int8 v50[4]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int Size; // [rsp+64h] [rbp-15h]
  char Size_4; // [rsp+68h] [rbp-11h] BYREF
  int v53; // [rsp+6Ch] [rbp-Dh]
  void *v54[2]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE *v55; // [rsp+80h] [rbp+7h]
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v3 = 0;
  v55 = a3;
  Size_4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 1;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = 0LL;
  *(_OWORD *)v54 = 0LL;
  v50[0] = 0;
  v9 = 0;
  Size = 0;
  ExtendedCommand = 0LL;
  if ( (*(_BYTE *)(v7 + 136) & 2) != 0 )
  {
    ProtocolCommandEffects = -1073741637;
    goto LABEL_6;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    ProtocolCommandEffects = -1073741811;
LABEL_5:
    v9 = 0;
    goto LABEL_6;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    ProtocolCommandEffects = -1073741820;
    goto LABEL_5;
  }
  if ( SHIDWORD(MasterIrp->MdlAddress) < 0 )
  {
    return NvmeAdapterDeviceControlIrpFromNamespace(*(_QWORD *)(v7 + 128), (_SLIST_HEADER *)v7, (__int64)a2);
  }
  ProtocolCommandEffects = NvmeValidateProtocolCommandIoctl(v7, (__int64)a2);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_5;
  }
  ProtocolCommandEffects = NvmeGetProtocolCommandEffects(*(_QWORD *)(a1 + 16), (__int64)a2, &Size_4, v50);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_5;
  }
  if ( Size_4 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    return NvmeAdapterDeviceControlIrpFromNamespace(*(_QWORD *)(v7 + 128), (_SLIST_HEADER *)v7, (__int64)a2);
  }
  v18 = (__int64)MasterIrp->UserEvent & 3;
  if ( v18 )
  {
    if ( v18 != 1 )
    {
      if ( v18 != 2 || LODWORD(MasterIrp->ThreadListEntry.Flink) || !HIDWORD(MasterIrp->ThreadListEntry.Flink) )
      {
        goto LABEL_31;
      }
      goto LABEL_38;
    }
    if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      goto LABEL_31;
    }
  }
  else if ( LODWORD(MasterIrp->ThreadListEntry.Flink) )
  {
LABEL_31:
    MasterIrp->Flags = 3;
    ProtocolCommandEffects = -1056964602;
    goto LABEL_5;
  }
  if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) )
  {
    goto LABEL_31;
  }
LABEL_38:
  if ( LODWORD(MasterIrp->IoStatus.Information) == 2
    && !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 16) + 584LL), 0x25u) )
  {
    MasterIrp->Flags = 3;
    ProtocolCommandEffects = -1056964601;
    goto LABEL_5;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
  if ( !ExtendedCommand )
  {
    ProtocolCommandEffects = -1073741670;
    goto LABEL_5;
  }
  Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
  if ( Flink_high )
  {
    Pointer_high = HIDWORD(MasterIrp->IoStatus.Pointer);
    goto LABEL_47;
  }
  Flink_high = (unsigned int)MasterIrp->ThreadListEntry.Flink;
  if ( Flink_high )
  {
    Pointer_high = (unsigned int)MasterIrp->IoStatus.Status;
LABEL_47:
    v8 = (char *)MasterIrp + Pointer_high;
    Size = Flink_high;
    if ( v8 )
    {
      ProtocolCommandEffects = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), Flink_high, (__int64)a3, v54, &v54[1], 0);
      if ( ProtocolCommandEffects < 0 )
      {
        v9 = Size;
        goto LABEL_6;
      }
      v21 = Size;
      if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) )
      {
        memset_0(v54[0], 0, Size);
      }
      else
      {
        memmove(v54[0], v8, Size);
      }
    }
    else
    {
      v21 = Size;
    }
    goto LABEL_54;
  }
  v21 = 0;
LABEL_54:
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (LODWORD(MasterIrp->IoStatus.Information) == 1) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFE;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (v8 != 0LL ? 2 : 0) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFD;
  v22 = v50[0] << 8;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int16)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ v22) & 0x100;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeNamespaceStorageProtocolCommandIoctlCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = a1;
  *(void **)(ExtendedCommand->QuadPart + 4160) = v54[0];
  *(void **)(ExtendedCommand->QuadPart + 4168) = v54[1];
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = v21;
  QuadPart = ExtendedCommand->QuadPart;
  v24 = *(_DWORD *)(a1 + 56);
  *(_BYTE *)(QuadPart + 4096) = MasterIrp->UserEvent;
  v25 = *(_DWORD *)(QuadPart + 4096);
  v26 = LODWORD(MasterIrp->UserEvent) ^ v25;
  *(_DWORD *)(QuadPart + 4100) = v24;
  *(_DWORD *)(QuadPart + 4096) = v25 ^ v26 & 0x300;
  *(_DWORD *)(QuadPart + 4136) = MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  *(_DWORD *)(QuadPart + 4140) = MasterIrp->Tail.Apc.SpareLong0;
  *(_DWORD *)(QuadPart + 4144) = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 2);
  *(_DWORD *)(QuadPart + 4148) = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 3);
  *(_DWORD *)(QuadPart + 4152) = MasterIrp->Tail.Overlay.DeviceQueueEntry.SortKey;
  v27 = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 5);
  v9 = Size;
  *(_DWORD *)(QuadPart + 4156) = v27;
  if ( !v8
    || (unsigned int)SetPrpFromBuffer(
                       ExtendedCommand->QuadPart,
                       ExtendedCommand->QuadPart + 4096,
                       (__int64)v54[1],
                       v9,
                       ExtendedCommand->QuadPart,
                       ExtendedCommand[1].QuadPart) )
  {
    ProtocolCommandEffects = NvmeControllerProcessCommand(*(_QWORD **)(a1 + 16), (_IRP *)ExtendedCommand);
    if ( ProtocolCommandEffects >= 0 )
    {
      *v55 = 0;
      return 259LL;
    }
  }
  else
  {
    ProtocolCommandEffects = -1073741595;
  }
LABEL_6:
  a2->IoStatus.Information = 0LL;
  if ( ExtendedCommand )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
    NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (_IRP *)ExtendedCommand);
  }
  if ( v54[0] )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v9, (__int64)a3, (__int64)v54[0], (__int64)v54[1]);
  }
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = ProtocolCommandEffects;
  if ( v13 )
  {
    goto LABEL_116;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_116;
    }
    v28 = &EventNonReadWriteRequestComplete;
    goto LABEL_115;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_116;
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
        LODWORD(v49) = a2->IoStatus.Status;
        LODWORD(v48) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v48, v49);
      }
      goto LABEL_116;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_116;
    }
    v28 = &EventPnpRequestComplete;
LABEL_115:
    LODWORD(v48) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v14, v28, &Guid, a2, v48);
    goto LABEL_116;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_116;
  }
  SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    v37 = 0LL;
    v50[0] = 0;
    if ( *(_DWORD *)(SecurityContext + 20) )
    {
      goto LABEL_116;
    }
    v38 = *(_DWORD *)(SecurityContext + 56);
    v39 = 0LL;
    v53 = 0;
    LODWORD(v55) = v38;
    if ( !v38 )
    {
      goto LABEL_116;
    }
    while ( 1 )
    {
      v14 = *(unsigned int *)(SecurityContext + 4 * v39 + 120);
      if ( (unsigned int)v14 >= 0x80 )
      {
        v40 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v14 < (unsigned int)v40 )
        {
          v41 = (unsigned int)v14;
          v42 = *(_DWORD *)(v14 + SecurityContext) - 64;
          if ( v42 )
          {
            v14 = (unsigned int)(v42 - 1);
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                v14 = v41 + 40;
                if ( v41 + 40 <= v40 )
                {
                  if ( *(_DWORD *)(v41 + SecurityContext + 12) )
                  {
                    v37 = (char *)(v41 + SecurityContext + 32);
                  }
                  v31 = *(_BYTE **)(v41 + SecurityContext + 24);
                  goto LABEL_86;
                }
              }
            }
            else
            {
              v14 = v41 + 56;
              if ( v41 + 56 <= v40 )
              {
                v50[0] = 1;
                if ( *(_BYTE *)(v41 + SecurityContext + 10) )
                {
                  v37 = (char *)(v41 + SecurityContext + 24);
                }
                v30 = *(_BYTE *)(v41 + SecurityContext + 8);
                v31 = *(_BYTE **)(v41 + SecurityContext + 16);
                v32 = *(_BYTE *)(v41 + SecurityContext + 9);
              }
            }
          }
          else
          {
            v14 = v41 + 40;
            if ( v41 + 40 <= v40 )
            {
              if ( *(_BYTE *)(v41 + SecurityContext + 10) )
              {
                v37 = (char *)(v41 + SecurityContext + 24);
              }
              v31 = *(_BYTE **)(v41 + SecurityContext + 16);
LABEL_86:
              v32 = *(_BYTE *)(v41 + SecurityContext + 9);
              v30 = *(_BYTE *)(v41 + SecurityContext + 8);
LABEL_87:
              if ( v37 )
              {
                v43 = *v37;
                v36 = 0;
                goto LABEL_90;
              }
              goto LABEL_116;
            }
          }
          if ( v50[0] )
          {
            goto LABEL_87;
          }
        }
      }
      v39 = (unsigned int)(v53 + 1);
      v53 = v39;
      if ( (unsigned int)v39 >= (unsigned int)v55 )
      {
        goto LABEL_87;
      }
    }
  }
  v43 = *(_BYTE *)(SecurityContext + 72);
  v31 = *(_BYTE **)(SecurityContext + 32);
  v32 = *(_BYTE *)(SecurityContext + 11);
  v30 = *(_BYTE *)(SecurityContext + 4);
  if ( *(_BYTE *)(SecurityContext + 2) )
  {
    goto LABEL_116;
  }
LABEL_90:
  LOBYTE(v14) = v43 - 8;
  if ( (v14 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v31 || !v32 )
    {
LABEL_109:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v36 )
        {
          v35 = 0;
          v34 = 0;
          v33 = 0;
        }
        LOBYTE(v49) = *(_BYTE *)(SecurityContext + 3);
        LODWORD(v48) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v14, SecurityContext, &Guid, a2, v48, v49, v30, v33, v34, v35, a2);
      }
      goto LABEL_116;
    }
    v44 = *v31 & 0x7F;
    if ( v44 == 114 || v44 == 115 )
    {
      v14 = (unsigned __int64)&v31[v32];
      v45 = 0;
      if ( (unsigned __int64)(v31 + 8) > v14 )
      {
        goto LABEL_107;
      }
      v34 = v31[2];
      v33 = v31[1] & 0xF;
      v35 = v31[3];
    }
    else
    {
      v14 = (unsigned __int64)&v31[v32];
      v45 = 0;
      if ( (unsigned __int64)(v31 + 8) > v14 )
      {
        goto LABEL_107;
      }
      v46 = v31 + 13;
      v33 = v31[2] & 0xF;
      v47 = v32;
      if ( (unsigned int)(unsigned __int8)v31[7] + 8 <= v32 )
      {
        v47 = (unsigned __int8)v31[7] + 8;
      }
      v14 = (unsigned __int64)&v31[v47];
      if ( (unsigned __int64)v46 <= v14 )
      {
        v34 = v31[12];
      }
      if ( (unsigned __int64)(v31 + 14) > v14 )
      {
        v35 = 0;
      }
      else
      {
        v35 = *v46;
      }
    }
    v45 = 1;
LABEL_107:
    if ( v45 )
    {
      v36 = 1;
    }
    goto LABEL_109;
  }
LABEL_116:
  IofCompleteRequest(a2, 0);
  return (unsigned int)ProtocolCommandEffects;
}

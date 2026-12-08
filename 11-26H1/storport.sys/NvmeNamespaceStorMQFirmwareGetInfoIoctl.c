/*
 * XREFs of NvmeNamespaceStorMQFirmwareGetInfoIoctl
 * Callers:
 *     NvmeNamespaceFirmwareGetInfoIoctl
 * Callees:
 *     __security_check_cookie
 *     BuildGetLogPageCommand
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeNamespaceStorMQFirmwareGetInfoIoctl(__int64 a1, _IRP *a2, _BYTE *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  _SLIST_HEADER *v5; // r15
  int DmaBuffer; // esi
  _IRP *MasterIrp; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // r14
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  char v19; // r13
  _BYTE *v20; // r9
  unsigned __int8 v21; // r15
  char v22; // r10
  char v23; // r14
  char v24; // r11
  char v25; // r12
  char *v26; // r12
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // r8
  int v30; // ecx
  char v31; // cl
  char v32; // r8
  char v33; // al
  char *v34; // r11
  unsigned int v35; // eax
  __int64 v36; // [rsp+20h] [rbp-59h]
  __int64 v37; // [rsp+28h] [rbp-51h]
  __int64 v38; // [rsp+30h] [rbp-49h]
  __int64 v39; // [rsp+38h] [rbp-41h]
  __int64 v40; // [rsp+40h] [rbp-39h]
  __int64 v41; // [rsp+48h] [rbp-31h]
  char v42; // [rsp+60h] [rbp-19h]
  int v43; // [rsp+68h] [rbp-11h]
  unsigned int v44; // [rsp+6Ch] [rbp-Dh]
  __int128 v45; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v5 = *(_SLIST_HEADER **)(a1 + 16);
  *a3 = 1;
  v45 = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length >= 0x38 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( *(_DWORD *)&MasterIrp->Type == 16
        && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x10u
        && ((__int64)MasterIrp->MdlAddress & 1) != 0 )
      {
        ExtendedCommand = NvmeControllerGetExtendedCommand(v5);
        if ( ExtendedCommand )
        {
          DmaBuffer = NvmeAllocateDmaBuffer((__int64)v5, 0x200u, (__int64)a3, (void **)&v45, (_QWORD *)&v45 + 1, 0);
          if ( DmaBuffer >= 0 )
          {
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
            *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = a1;
            *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v45;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
            BuildGetLogPageCommand(
              (__int64)v5,
              ExtendedCommand->QuadPart + 4096,
              0x203u,
              0x200u,
              *((__int64 *)&v45 + 1),
              -1,
              0LL,
              0,
              ExtendedCommand->QuadPart,
              ExtendedCommand[1].QuadPart);
            DmaBuffer = NvmeControllerProcessCommand(v5, (_IRP *)ExtendedCommand);
            if ( DmaBuffer >= 0 )
            {
              *a3 = 0;
              return 259LL;
            }
          }
          _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
          NvmeControllerReclaimExtendedCommand(v5, (_IRP *)ExtendedCommand);
        }
        else
        {
          DmaBuffer = -1073741670;
        }
      }
      else
      {
        DmaBuffer = -1073741811;
      }
    }
    else
    {
      DmaBuffer = -1073741789;
    }
  }
  else
  {
    DmaBuffer = -1073741820;
  }
  if ( (_QWORD)v45 )
  {
    NvmeFreeDmaBuffer((__int64)v5, 0x200u, (__int64)a3, v45, *((__int64 *)&v45 + 1));
  }
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = DmaBuffer;
  if ( v13 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_83;
    }
    v17 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        LODWORD(v37) = a2->IoStatus.Status;
        LODWORD(v36) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v36, v37);
      }
      goto LABEL_83;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v17 = &EventPnpRequestComplete;
LABEL_82:
    LODWORD(v36) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, a2, v36);
    goto LABEL_83;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_83;
  }
  SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    v26 = 0LL;
    v42 = 0;
    if ( *(_DWORD *)(SecurityContext + 20) )
    {
      goto LABEL_83;
    }
    v27 = 0LL;
    v43 = 0;
    v44 = *(_DWORD *)(SecurityContext + 56);
    if ( !v44 )
    {
      goto LABEL_83;
    }
    while ( 1 )
    {
      v14 = *(unsigned int *)(SecurityContext + 4 * v27 + 120);
      if ( (unsigned int)v14 >= 0x80 )
      {
        v28 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v14 < (unsigned int)v28 )
        {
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
                  goto LABEL_53;
                }
              }
            }
            else
            {
              v14 = v29 + 56;
              if ( v29 + 56 <= v28 )
              {
                v42 = 1;
                if ( *(_BYTE *)(v29 + SecurityContext + 10) )
                {
                  v26 = (char *)(v29 + SecurityContext + 24);
                }
                v19 = *(_BYTE *)(v29 + SecurityContext + 8);
                v20 = *(_BYTE **)(v29 + SecurityContext + 16);
                v21 = *(_BYTE *)(v29 + SecurityContext + 9);
              }
            }
          }
          else
          {
            v14 = v29 + 40;
            if ( v29 + 40 <= v28 )
            {
              if ( *(_BYTE *)(v29 + SecurityContext + 10) )
              {
                v26 = (char *)(v29 + SecurityContext + 24);
              }
              v20 = *(_BYTE **)(v29 + SecurityContext + 16);
LABEL_53:
              v21 = *(_BYTE *)(v29 + SecurityContext + 9);
              v19 = *(_BYTE *)(v29 + SecurityContext + 8);
LABEL_54:
              if ( v26 )
              {
                v31 = *v26;
                v25 = 0;
                goto LABEL_57;
              }
              goto LABEL_83;
            }
          }
          if ( v42 )
          {
            goto LABEL_54;
          }
        }
      }
      v27 = (unsigned int)(v43 + 1);
      v43 = v27;
      if ( (unsigned int)v27 >= v44 )
      {
        goto LABEL_54;
      }
    }
  }
  v31 = *(_BYTE *)(SecurityContext + 72);
  v20 = *(_BYTE **)(SecurityContext + 32);
  v21 = *(_BYTE *)(SecurityContext + 11);
  v19 = *(_BYTE *)(SecurityContext + 4);
  if ( *(_BYTE *)(SecurityContext + 2) )
  {
    goto LABEL_83;
  }
LABEL_57:
  LOBYTE(v14) = v31 - 8;
  if ( (v14 & 0x5D) == 0 )
  {
    v32 = *(_BYTE *)(SecurityContext + 3);
    if ( v32 == 1 || !v20 || !v21 )
    {
LABEL_76:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v25 )
        {
          v24 = 0;
          v23 = 0;
          v22 = 0;
        }
        LOBYTE(v41) = v24;
        LOBYTE(v40) = v23;
        LOBYTE(v39) = v22;
        LOBYTE(v38) = v19;
        LOBYTE(v37) = v32;
        LODWORD(v36) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v14, SecurityContext, &Guid, a2, v36, v37, v38, v39, v40, v41, a2);
      }
      goto LABEL_83;
    }
    v33 = *v20 & 0x7F;
    if ( v33 == 114 || v33 == 115 )
    {
      v14 = (unsigned __int64)&v20[v21];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v20 + 8) > v14 )
      {
        goto LABEL_74;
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
        goto LABEL_74;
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
LABEL_74:
    if ( (_BYTE)SecurityContext )
    {
      v25 = 1;
    }
    goto LABEL_76;
  }
LABEL_83:
  IofCompleteRequest(a2, 0);
  return (unsigned int)DmaBuffer;
}

/*
 * XREFs of StorageGetSystemFeatureSupportIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeNamespaceDeviceControlIrp
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall StorageGetSystemFeatureSupportIoctl(PIRP Irp)
{
  int v1; // ebx
  unsigned int v3; // r13d
  unsigned int Length; // ecx
  _IRP *MasterIrp; // rsi
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v12; // r9
  unsigned __int8 v13; // bp
  char v14; // si
  char v15; // r11
  char v16; // r10
  char v17; // r14
  char *v18; // r14
  unsigned int v19; // r12d
  unsigned __int64 v20; // r15
  __int64 v21; // r8
  int v22; // ecx
  char v23; // r15
  char v24; // cl
  char v25; // r8
  char v26; // al
  char *v27; // r10
  unsigned int v28; // eax
  int Status; // [rsp+20h] [rbp-88h]
  char v31; // [rsp+60h] [rbp-48h]
  char v32; // [rsp+61h] [rbp-47h]
  unsigned int v33; // [rsp+64h] [rbp-44h]
  GUID Guid; // [rsp+68h] [rbp-40h] BYREF

  v1 = 0;
  v3 = 0;
  Length = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Irp->IoStatus.Information = 0LL;
  if ( MasterIrp )
  {
    if ( Length >= 0x40 )
    {
      memset_0(MasterIrp, 0, 0x40uLL);
      MasterIrp->MdlAddress = (_MDL *)((unsigned __int64)MasterIrp->MdlAddress | 1);
      *(_DWORD *)&MasterIrp->Type = 64;
      *(_DWORD *)(&MasterIrp->Size + 1) = 1;
      Irp->IoStatus.Information = 64LL;
    }
    else if ( Length >= 4 )
    {
      *(_DWORD *)&MasterIrp->Type = 64;
      Irp->IoStatus.Information = 4LL;
    }
    else
    {
      v3 = -1073741789;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v3;
  if ( v6 )
  {
    goto LABEL_74;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_74;
    }
    Status = Irp->IoStatus.Status;
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_73;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_74;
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
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)CurrentStackLocation, &Guid, Irp, v1, Irp->IoStatus.Status);
      }
      goto LABEL_74;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_74;
    }
    v10 = &EventPnpRequestComplete;
    Status = Irp->IoStatus.Status;
LABEL_73:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, Irp, Status);
    goto LABEL_74;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_74;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v12 = 0LL;
  v31 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v24 = *(_BYTE *)(SecurityContext + 72);
    v12 = *(_BYTE **)(SecurityContext + 32);
    v13 = *(_BYTE *)(SecurityContext + 11);
    v23 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_74;
    }
LABEL_48:
    LOBYTE(v7) = v24 - 8;
    if ( (v7 & 0x5D) != 0 )
    {
      goto LABEL_74;
    }
    v25 = *(_BYTE *)(SecurityContext + 3);
    if ( v25 == 1 || !v12 || !v13 )
    {
      goto LABEL_67;
    }
    v26 = *v12 & 0x7F;
    if ( v26 == 114 || v26 == 115 )
    {
      v7 = (unsigned __int64)&v12[v13];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v12 + 8) > v7 )
      {
        goto LABEL_65;
      }
      v15 = v12[2];
      v14 = v12[1] & 0xF;
      v16 = v12[3];
    }
    else
    {
      v7 = (unsigned __int64)&v12[v13];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v12 + 8) > v7 )
      {
        goto LABEL_65;
      }
      v27 = v12 + 13;
      v14 = v12[2] & 0xF;
      v28 = v13;
      if ( (unsigned int)(unsigned __int8)v12[7] + 8 <= v13 )
      {
        v28 = (unsigned __int8)v12[7] + 8;
      }
      v7 = (unsigned __int64)&v12[v28];
      if ( (unsigned __int64)v27 <= v7 )
      {
        v15 = v12[12];
      }
      if ( (unsigned __int64)(v12 + 14) > v7 )
      {
        v16 = 0;
      }
      else
      {
        v16 = *v27;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_65:
    if ( (_BYTE)SecurityContext )
    {
      v17 = 1;
    }
LABEL_67:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v17 )
      {
        v16 = 0;
        v15 = 0;
        v14 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v7,
        SecurityContext,
        &Guid,
        Irp,
        Irp->IoStatus.Status,
        v25,
        v23,
        v14,
        v15,
        v16,
        Irp);
    }
    goto LABEL_74;
  }
  v18 = 0LL;
  v32 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v19 = 0;
    v33 = *(_DWORD *)(SecurityContext + 56);
    if ( v33 )
    {
      do
      {
        v7 = *(unsigned int *)(SecurityContext + 4LL * v19 + 120);
        if ( (unsigned int)v7 >= 0x80 )
        {
          v20 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v7 < (unsigned int)v20 )
          {
            v21 = (unsigned int)v7;
            v22 = *(_DWORD *)(v7 + SecurityContext) - 64;
            if ( v22 )
            {
              v7 = (unsigned int)(v22 - 1);
              if ( (_DWORD)v7 )
              {
                if ( (_DWORD)v7 == 1 )
                {
                  v7 = v21 + 40;
                  if ( v21 + 40 <= v20 )
                  {
                    if ( *(_DWORD *)(v21 + SecurityContext + 12) )
                    {
                      v18 = (char *)(v21 + SecurityContext + 32);
                    }
                    v12 = *(_BYTE **)(v21 + SecurityContext + 24);
LABEL_33:
                    v23 = *(_BYTE *)(v21 + SecurityContext + 8);
                    v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                    goto LABEL_42;
                  }
                }
              }
              else
              {
                v7 = v21 + 56;
                if ( v21 + 56 <= v20 )
                {
                  v32 = 1;
                  if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                  {
                    v18 = (char *)(v21 + SecurityContext + 24);
                  }
                  v12 = *(_BYTE **)(v21 + SecurityContext + 16);
                  v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                  v31 = *(_BYTE *)(v21 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v7 = v21 + 40;
              if ( v21 + 40 <= v20 )
              {
                if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                {
                  v18 = (char *)(v21 + SecurityContext + 24);
                }
                v12 = *(_BYTE **)(v21 + SecurityContext + 16);
                goto LABEL_33;
              }
            }
            if ( v32 )
            {
              break;
            }
          }
        }
        ++v19;
      }
      while ( v19 < v33 );
      v23 = v31;
LABEL_42:
      if ( v18 )
      {
        v24 = *v18;
        v17 = 0;
        goto LABEL_48;
      }
    }
  }
LABEL_74:
  IofCompleteRequest(Irp, 0);
  return v3;
}

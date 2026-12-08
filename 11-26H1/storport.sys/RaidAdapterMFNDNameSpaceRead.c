/*
 * XREFs of RaidAdapterMFNDNameSpaceRead
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNameSpaceRead
 *     StorMFNDNameSpaceReadWrite
 */

__int64 __fastcall RaidAdapterMFNDNameSpaceRead(__int64 a1, PIRP Irp)
{
  int v3; // ebx
  _IRP *MasterIrp; // rsi
  unsigned __int64 Length; // rbp
  __int64 v7; // rdx
  _MDL *v8; // r9
  int v9; // r13d
  unsigned __int16 MdlAddress; // r8
  unsigned int IrpCount; // ecx
  __int16 v12; // dx
  __int64 v13; // r8
  int v14; // r9d
  int MdlAddress_high; // ecx
  bool v16; // zf
  unsigned __int64 v17; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v22; // r9
  unsigned __int8 v23; // bp
  char v24; // si
  char v25; // r11
  char v26; // r10
  char v27; // r14
  char *v28; // r14
  unsigned int v29; // r12d
  unsigned __int64 v30; // r15
  __int64 v31; // r8
  int v32; // ecx
  char v33; // r15
  char v34; // cl
  char v35; // r8
  char v36; // al
  char *v37; // r10
  unsigned int v38; // eax
  __int64 v40; // [rsp+20h] [rbp-A8h]
  __int64 v41; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v43; // [rsp+38h] [rbp-90h]
  __int64 v44; // [rsp+40h] [rbp-88h]
  char v45; // [rsp+60h] [rbp-68h]
  char v46; // [rsp+61h] [rbp-67h]
  int v47; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Length = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v47 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(v7 + 16) >= 0x20u )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          MdlAddress = (unsigned __int16)MasterIrp->MdlAddress;
          if ( MdlAddress )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( (_DWORD)Length && v8 )
              {
                v9 = StorMFNDNameSpaceReadWrite(
                       a1,
                       1,
                       MdlAddress,
                       *(_QWORD *)&MasterIrp->Flags,
                       IrpCount,
                       BYTE4(MasterIrp->MdlAddress) & 1,
                       v8,
                       Length,
                       &v47);
                if ( v9 >= 0 )
                {
                  Irp->IoStatus.Information = Length;
                }
                goto LABEL_15;
              }
            }
          }
        }
      }
    }
    v9 = -1073741811;
  }
  else
  {
    v9 = -1073741637;
  }
  if ( MasterIrp )
  {
LABEL_15:
    v12 = (__int16)MasterIrp->MdlAddress;
    v13 = *(_QWORD *)&MasterIrp->Flags;
    v14 = MasterIrp->AssociatedIrp.IrpCount;
    MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
    goto LABEL_17;
  }
  LOBYTE(v12) = -1;
  LOBYTE(v13) = -1;
  LOBYTE(v14) = -1;
  LOBYTE(MdlAddress_high) = -1;
LABEL_17:
  StorLogMFNDNameSpaceRead(a1, v12, v13, v14, MdlAddress_high, v47, v9);
  v16 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v9;
  if ( v16 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_83;
    }
    LODWORD(v40) = Irp->IoStatus.Status;
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v41) = Irp->IoStatus.Status;
        LODWORD(v40) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v17, (__int64)CurrentStackLocation, &Guid, Irp, v40, v41);
      }
      goto LABEL_83;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v20 = &EventPnpRequestComplete;
    LODWORD(v40) = Irp->IoStatus.Status;
LABEL_82:
    McTemplateK0pd_EtwWriteTransfer(v17, v20, &Guid, Irp, v40);
    goto LABEL_83;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_83;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v22 = 0LL;
  v45 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v34 = *(_BYTE *)(SecurityContext + 72);
    v22 = *(_BYTE **)(SecurityContext + 32);
    v23 = *(_BYTE *)(SecurityContext + 11);
    v33 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_83;
    }
LABEL_57:
    LOBYTE(v17) = v34 - 8;
    if ( (v17 & 0x5D) != 0 )
    {
      goto LABEL_83;
    }
    v35 = *(_BYTE *)(SecurityContext + 3);
    if ( v35 == 1 || !v22 || !v23 )
    {
      goto LABEL_76;
    }
    v36 = *v22 & 0x7F;
    if ( v36 == 114 || v36 == 115 )
    {
      v17 = (unsigned __int64)&v22[v23];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v22 + 8) > v17 )
      {
        goto LABEL_74;
      }
      v25 = v22[2];
      v24 = v22[1] & 0xF;
      v26 = v22[3];
    }
    else
    {
      v17 = (unsigned __int64)&v22[v23];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v22 + 8) > v17 )
      {
        goto LABEL_74;
      }
      v37 = v22 + 13;
      v24 = v22[2] & 0xF;
      v38 = v23;
      if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
      {
        v38 = (unsigned __int8)v22[7] + 8;
      }
      v17 = (unsigned __int64)&v22[v38];
      if ( (unsigned __int64)v37 <= v17 )
      {
        v25 = v22[12];
      }
      if ( (unsigned __int64)(v22 + 14) > v17 )
      {
        v26 = 0;
      }
      else
      {
        v26 = *v37;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_74:
    if ( (_BYTE)SecurityContext )
    {
      v27 = 1;
    }
LABEL_76:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v27 )
      {
        v26 = 0;
        v25 = 0;
        v24 = 0;
      }
      LOBYTE(v44) = v25;
      LOBYTE(v43) = v24;
      LOBYTE(SourceMdl) = v33;
      LOBYTE(v41) = v35;
      LODWORD(v40) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v17, SecurityContext, &Guid, Irp, v40, v41, SourceMdl, v43, v44, v26, Irp);
    }
    goto LABEL_83;
  }
  v28 = 0LL;
  v46 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v29 = 0;
    v48 = *(_DWORD *)(SecurityContext + 56);
    if ( v48 )
    {
      do
      {
        v17 = *(unsigned int *)(SecurityContext + 4LL * v29 + 120);
        if ( (unsigned int)v17 >= 0x80 )
        {
          v30 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v17 < (unsigned int)v30 )
          {
            v31 = (unsigned int)v17;
            v32 = *(_DWORD *)(v17 + SecurityContext) - 64;
            if ( v32 )
            {
              v17 = (unsigned int)(v32 - 1);
              if ( (_DWORD)v17 )
              {
                if ( (_DWORD)v17 == 1 )
                {
                  v17 = v31 + 40;
                  if ( v31 + 40 <= v30 )
                  {
                    if ( *(_DWORD *)(v31 + SecurityContext + 12) )
                    {
                      v28 = (char *)(v31 + SecurityContext + 32);
                    }
                    v22 = *(_BYTE **)(v31 + SecurityContext + 24);
LABEL_42:
                    v33 = *(_BYTE *)(v31 + SecurityContext + 8);
                    v23 = *(_BYTE *)(v31 + SecurityContext + 9);
                    goto LABEL_51;
                  }
                }
              }
              else
              {
                v17 = v31 + 56;
                if ( v31 + 56 <= v30 )
                {
                  v46 = 1;
                  if ( *(_BYTE *)(v31 + SecurityContext + 10) )
                  {
                    v28 = (char *)(v31 + SecurityContext + 24);
                  }
                  v22 = *(_BYTE **)(v31 + SecurityContext + 16);
                  v23 = *(_BYTE *)(v31 + SecurityContext + 9);
                  v45 = *(_BYTE *)(v31 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v17 = v31 + 40;
              if ( v31 + 40 <= v30 )
              {
                if ( *(_BYTE *)(v31 + SecurityContext + 10) )
                {
                  v28 = (char *)(v31 + SecurityContext + 24);
                }
                v22 = *(_BYTE **)(v31 + SecurityContext + 16);
                goto LABEL_42;
              }
            }
            if ( v46 )
            {
              break;
            }
          }
        }
        ++v29;
      }
      while ( v29 < v48 );
      v33 = v45;
LABEL_51:
      if ( v28 )
      {
        v34 = *v28;
        v27 = 0;
        goto LABEL_57;
      }
    }
  }
LABEL_83:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v9;
}

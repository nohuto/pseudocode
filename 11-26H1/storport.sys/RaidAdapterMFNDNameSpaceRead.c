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

__int64 __fastcall RaidAdapterMFNDNameSpaceRead(__int64 a1, PIRP Irp, __int64 a3)
{
  int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rsi
  unsigned __int64 Length; // rbp
  _MDL *MdlAddress; // r9
  __int64 v10; // rdx
  _MDL *v11; // r9
  int v12; // r13d
  unsigned __int16 v13; // r8
  unsigned int IrpCount; // ecx
  __int16 v15; // dx
  __int64 v16; // r8
  int v17; // r9d
  int MdlAddress_high; // ecx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  _IO_STACK_LOCATION *v21; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v25; // r9
  unsigned __int8 v26; // bp
  char v27; // si
  char v28; // r11
  char v29; // r10
  char v30; // r14
  char *v31; // r14
  unsigned int v32; // r12d
  unsigned __int64 v33; // r15
  __int64 v34; // r8
  int v35; // ecx
  char v36; // r15
  char v37; // cl
  char v38; // r8
  char v39; // al
  char *v40; // r10
  unsigned int v41; // eax
  __int64 v43; // [rsp+20h] [rbp-A8h]
  __int64 v44; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v46; // [rsp+38h] [rbp-90h]
  __int64 v47; // [rsp+40h] [rbp-88h]
  char v48; // [rsp+60h] [rbp-68h]
  char v49; // [rsp+61h] [rbp-67h]
  int v50; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v4 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MdlAddress = Irp->MdlAddress;
  v50 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1, CurrentStackLocation, a3, MdlAddress) )
  {
    if ( *(_DWORD *)(v10 + 16) >= 0x20u )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          v13 = (unsigned __int16)MasterIrp->MdlAddress;
          if ( v13 )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( (_DWORD)Length && v11 )
              {
                v12 = StorMFNDNameSpaceReadWrite(
                        a1,
                        1,
                        v13,
                        *(_QWORD *)&MasterIrp->Flags,
                        IrpCount,
                        BYTE4(MasterIrp->MdlAddress) & 1,
                        v11,
                        Length,
                        &v50);
                if ( v12 >= 0 )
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
    v12 = -1073741811;
  }
  else
  {
    v12 = -1073741637;
  }
  if ( MasterIrp )
  {
LABEL_15:
    v15 = (__int16)MasterIrp->MdlAddress;
    v16 = *(_QWORD *)&MasterIrp->Flags;
    v17 = MasterIrp->AssociatedIrp.IrpCount;
    MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
    goto LABEL_17;
  }
  LOBYTE(v15) = -1;
  LOBYTE(v16) = -1;
  LOBYTE(v17) = -1;
  LOBYTE(MdlAddress_high) = -1;
LABEL_17:
  StorLogMFNDNameSpaceRead(a1, v15, v16, v17, MdlAddress_high, v50, v12);
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v12;
  if ( v19 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v21 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v21->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_83;
    }
    LODWORD(v43) = Irp->IoStatus.Status;
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( v21->MajorFunction != 15 )
  {
    if ( v21->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( v21->MinorFunction == 7 && !v21->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        LODWORD(v44) = Irp->IoStatus.Status;
        LODWORD(v43) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v20, (__int64)v21, &Guid, Irp, v43, v44);
      }
      goto LABEL_83;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v23 = &EventPnpRequestComplete;
    LODWORD(v43) = Irp->IoStatus.Status;
LABEL_82:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, Irp, v43);
    goto LABEL_83;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_83;
  }
  SecurityContext = (__int64)v21->Parameters.Create.SecurityContext;
  v25 = 0LL;
  v48 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v37 = *(_BYTE *)(SecurityContext + 72);
    v25 = *(_BYTE **)(SecurityContext + 32);
    v26 = *(_BYTE *)(SecurityContext + 11);
    v36 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_83;
    }
LABEL_57:
    LOBYTE(v20) = v37 - 8;
    if ( (v20 & 0x5D) != 0 )
    {
      goto LABEL_83;
    }
    v38 = *(_BYTE *)(SecurityContext + 3);
    if ( v38 == 1 || !v25 || !v26 )
    {
      goto LABEL_76;
    }
    v39 = *v25 & 0x7F;
    if ( v39 == 114 || v39 == 115 )
    {
      v20 = (unsigned __int64)&v25[v26];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v25 + 8) > v20 )
      {
        goto LABEL_74;
      }
      v28 = v25[2];
      v27 = v25[1] & 0xF;
      v29 = v25[3];
    }
    else
    {
      v20 = (unsigned __int64)&v25[v26];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v25 + 8) > v20 )
      {
        goto LABEL_74;
      }
      v40 = v25 + 13;
      v27 = v25[2] & 0xF;
      v41 = v26;
      if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
      {
        v41 = (unsigned __int8)v25[7] + 8;
      }
      v20 = (unsigned __int64)&v25[v41];
      if ( (unsigned __int64)v40 <= v20 )
      {
        v28 = v25[12];
      }
      if ( (unsigned __int64)(v25 + 14) > v20 )
      {
        v29 = 0;
      }
      else
      {
        v29 = *v40;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_74:
    if ( (_BYTE)SecurityContext )
    {
      v30 = 1;
    }
LABEL_76:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v30 )
      {
        v29 = 0;
        v28 = 0;
        v27 = 0;
      }
      LOBYTE(v47) = v28;
      LOBYTE(v46) = v27;
      LOBYTE(SourceMdl) = v36;
      LOBYTE(v44) = v38;
      LODWORD(v43) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, SecurityContext, &Guid, Irp, v43, v44, SourceMdl, v46, v47, v29, Irp);
    }
    goto LABEL_83;
  }
  v31 = 0LL;
  v49 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v32 = 0;
    v51 = *(_DWORD *)(SecurityContext + 56);
    if ( v51 )
    {
      do
      {
        v20 = *(unsigned int *)(SecurityContext + 4LL * v32 + 120);
        if ( (unsigned int)v20 >= 0x80 )
        {
          v33 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v20 < (unsigned int)v33 )
          {
            v34 = (unsigned int)v20;
            v35 = *(_DWORD *)(v20 + SecurityContext) - 64;
            if ( v35 )
            {
              v20 = (unsigned int)(v35 - 1);
              if ( (_DWORD)v20 )
              {
                if ( (_DWORD)v20 == 1 )
                {
                  v20 = v34 + 40;
                  if ( v34 + 40 <= v33 )
                  {
                    if ( *(_DWORD *)(v34 + SecurityContext + 12) )
                    {
                      v31 = (char *)(v34 + SecurityContext + 32);
                    }
                    v25 = *(_BYTE **)(v34 + SecurityContext + 24);
LABEL_42:
                    v36 = *(_BYTE *)(v34 + SecurityContext + 8);
                    v26 = *(_BYTE *)(v34 + SecurityContext + 9);
                    goto LABEL_51;
                  }
                }
              }
              else
              {
                v20 = v34 + 56;
                if ( v34 + 56 <= v33 )
                {
                  v49 = 1;
                  if ( *(_BYTE *)(v34 + SecurityContext + 10) )
                  {
                    v31 = (char *)(v34 + SecurityContext + 24);
                  }
                  v25 = *(_BYTE **)(v34 + SecurityContext + 16);
                  v26 = *(_BYTE *)(v34 + SecurityContext + 9);
                  v48 = *(_BYTE *)(v34 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v20 = v34 + 40;
              if ( v34 + 40 <= v33 )
              {
                if ( *(_BYTE *)(v34 + SecurityContext + 10) )
                {
                  v31 = (char *)(v34 + SecurityContext + 24);
                }
                v25 = *(_BYTE **)(v34 + SecurityContext + 16);
                goto LABEL_42;
              }
            }
            if ( v49 )
            {
              break;
            }
          }
        }
        ++v32;
      }
      while ( v32 < v51 );
      v36 = v48;
LABEL_51:
      if ( v31 )
      {
        v37 = *v31;
        v30 = 0;
        goto LABEL_57;
      }
    }
  }
LABEL_83:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v12;
}

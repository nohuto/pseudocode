/*
 * XREFs of RaidAdapterMFNDNameSpaceWrite
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNameSpaceWrite
 *     StorMFNDNameSpaceReadWrite
 */

__int64 __fastcall RaidAdapterMFNDNameSpaceWrite(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rsi
  int v6; // ebx
  __int64 Options; // rdx
  unsigned int Length; // r14d
  _MDL *MdlAddress; // r9
  unsigned int v11; // edx
  _MDL *v12; // r9
  unsigned __int16 v13; // r10
  unsigned int v14; // ebp
  unsigned __int16 v15; // r8
  unsigned int IrpCount; // ecx
  unsigned int v17; // eax
  __int16 v18; // dx
  __int64 v19; // r8
  int v20; // r9d
  int MdlAddress_high; // eax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  _IO_STACK_LOCATION *v24; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 SecurityContext; // rdx
  char v28; // cl
  char v29; // r15
  _BYTE *v30; // r8
  unsigned __int8 v31; // r10
  char v32; // si
  char v33; // r14
  char v34; // r11
  int v35; // eax
  char *v36; // r12
  unsigned int v37; // r9d
  __int64 v38; // rax
  unsigned __int64 v39; // r13
  __int64 v40; // r9
  int v41; // ecx
  unsigned int v42; // r9d
  char v43; // r12
  char v44; // al
  char *v45; // r11
  unsigned int v46; // eax
  __int64 v48; // [rsp+20h] [rbp-A8h]
  __int64 v49; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v51; // [rsp+38h] [rbp-90h]
  __int64 v52; // [rsp+40h] [rbp-88h]
  char v53; // [rsp+61h] [rbp-67h]
  int v54; // [rsp+64h] [rbp-64h] BYREF
  int v55; // [rsp+68h] [rbp-60h]
  int v56; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v57; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v6 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MdlAddress = Irp->MdlAddress;
  v54 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1, Options, a3, MdlAddress) )
  {
    if ( v11 >= 0x20 )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          v15 = (unsigned __int16)MasterIrp->MdlAddress;
          if ( v15 )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( Length && v12 )
              {
                v17 = StorMFNDNameSpaceReadWrite(
                        a1,
                        0,
                        v15,
                        *(_QWORD *)&MasterIrp->Flags,
                        IrpCount,
                        BYTE4(MasterIrp->MdlAddress) & 1,
                        v12,
                        Length,
                        &v54);
                v13 = v54;
                v14 = v17;
                goto LABEL_14;
              }
            }
          }
        }
      }
    }
    v14 = -1073741811;
  }
  else
  {
    v14 = -1073741637;
  }
  if ( !MasterIrp )
  {
    LOBYTE(v18) = -1;
    LOBYTE(v19) = -1;
    LOBYTE(v20) = -1;
    LOBYTE(MdlAddress_high) = -1;
    goto LABEL_16;
  }
LABEL_14:
  v18 = (__int16)MasterIrp->MdlAddress;
  v19 = *(_QWORD *)&MasterIrp->Flags;
  v20 = MasterIrp->AssociatedIrp.IrpCount;
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
LABEL_16:
  StorLogMFNDNameSpaceWrite(a1, v18, v19, v20, MdlAddress_high, Length, v13, v14);
  v22 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v14;
  if ( v22 )
  {
    goto LABEL_86;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v24 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v24->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_86;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_85;
  }
  if ( v24->MajorFunction != 15 )
  {
    if ( v24->MajorFunction != 27 )
    {
      goto LABEL_86;
    }
    if ( v24->MinorFunction == 7 && !v24->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v6 = *Information;
        }
        LODWORD(v49) = Irp->IoStatus.Status;
        LODWORD(v48) = v6;
        McTemplateK0pqd_EtwWriteTransfer(v23, (__int64)v24, &Guid, Irp, v48, v49);
      }
      goto LABEL_86;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_86;
    }
    v26 = &EventPnpRequestComplete;
LABEL_85:
    LODWORD(v48) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, Irp, v48);
    goto LABEL_86;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_86;
  }
  SecurityContext = (__int64)v24->Parameters.Create.SecurityContext;
  v28 = 0;
  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = *(unsigned __int8 *)(SecurityContext + 2);
  if ( (_BYTE)v35 != 40 )
  {
    v28 = *(_BYTE *)(SecurityContext + 72);
    v30 = *(_BYTE **)(SecurityContext + 32);
    v31 = *(_BYTE *)(SecurityContext + 11);
    v29 = *(_BYTE *)(SecurityContext + 4);
    goto LABEL_59;
  }
  v36 = 0LL;
  v56 = *(_DWORD *)(SecurityContext + 20);
  v53 = 0;
  if ( v56 )
  {
    goto LABEL_86;
  }
  v37 = *(_DWORD *)(SecurityContext + 56);
  v38 = 0LL;
  v55 = 0;
  v57 = v37;
  if ( !v37 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    v23 = *(unsigned int *)(SecurityContext + 4 * v38 + 120);
    if ( (unsigned int)v23 >= 0x80 )
    {
      v39 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v23 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_48:
    v38 = (unsigned int)(v55 + 1);
    v55 = v38;
    if ( (unsigned int)v38 >= v37 )
    {
      goto LABEL_54;
    }
  }
  v40 = (unsigned int)v23;
  v41 = *(_DWORD *)(v23 + SecurityContext) - 64;
  if ( v41 )
  {
    v23 = (unsigned int)(v41 - 1);
    if ( (_DWORD)v23 )
    {
      if ( (_DWORD)v23 == 1 )
      {
        v23 = v40 + 40;
        if ( v40 + 40 <= v39 )
        {
          if ( *(_DWORD *)(v40 + SecurityContext + 12) )
          {
            v36 = (char *)(v40 + SecurityContext + 32);
          }
          v30 = *(_BYTE **)(v40 + SecurityContext + 24);
          goto LABEL_53;
        }
      }
    }
    else
    {
      v23 = v40 + 56;
      if ( v40 + 56 <= v39 )
      {
        v53 = 1;
        if ( *(_BYTE *)(v40 + SecurityContext + 10) )
        {
          v36 = (char *)(v40 + SecurityContext + 24);
        }
        v29 = *(_BYTE *)(v40 + SecurityContext + 8);
        v30 = *(_BYTE **)(v40 + SecurityContext + 16);
        v31 = *(_BYTE *)(v40 + SecurityContext + 9);
      }
    }
    goto LABEL_46;
  }
  v23 = v40 + 40;
  if ( v40 + 40 > v39 )
  {
LABEL_46:
    if ( v53 )
    {
      goto LABEL_54;
    }
    v37 = v57;
    goto LABEL_48;
  }
  if ( *(_BYTE *)(v40 + SecurityContext + 10) )
  {
    v36 = (char *)(v40 + SecurityContext + 24);
  }
  v30 = *(_BYTE **)(v40 + SecurityContext + 16);
LABEL_53:
  v31 = *(_BYTE *)(v40 + SecurityContext + 9);
  v29 = *(_BYTE *)(v40 + SecurityContext + 8);
LABEL_54:
  if ( v36 )
  {
    v28 = *v36;
    v42 = v14;
    goto LABEL_60;
  }
  v28 = 0;
LABEL_58:
  v35 = v56;
LABEL_59:
  v42 = v14;
  if ( !v35 )
  {
LABEL_60:
    if ( ((v28 - 8) & 0x5D) == 0 )
    {
      v43 = *(_BYTE *)(SecurityContext + 3);
      if ( v43 == 1 || !v30 || !v31 )
      {
        goto LABEL_78;
      }
      v44 = *v30 & 0x7F;
      if ( v44 == 114 || v44 == 115 )
      {
        v23 = (unsigned __int64)&v30[v31];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v30 + 8) <= v23 )
        {
          v33 = v30[2];
          v32 = v30[1] & 0xF;
          v34 = v30[3];
          goto LABEL_76;
        }
      }
      else
      {
        v23 = (unsigned __int64)&v30[v31];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v30 + 8) <= v23 )
        {
          v45 = v30 + 13;
          v32 = v30[2] & 0xF;
          v46 = v31;
          if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
          {
            v46 = (unsigned __int8)v30[7] + 8;
          }
          v23 = (unsigned __int64)&v30[v46];
          if ( (unsigned __int64)v45 <= v23 )
          {
            v33 = v30[12];
          }
          if ( (unsigned __int64)(v30 + 14) > v23 )
          {
            v34 = 0;
          }
          else
          {
            v34 = *v45;
          }
LABEL_76:
          LOBYTE(SecurityContext) = 1;
        }
      }
      LOBYTE(v23) = 1;
      if ( !(_BYTE)SecurityContext )
      {
LABEL_78:
        LOBYTE(v23) = 0;
      }
      if ( byte_1401784B1 < 0 )
      {
        v14 = v42;
        if ( !(_BYTE)v23 )
        {
          v34 = 0;
          v33 = 0;
          v32 = 0;
        }
        LOBYTE(v52) = v33;
        LOBYTE(v51) = v32;
        LOBYTE(SourceMdl) = v29;
        LOBYTE(v49) = v43;
        LODWORD(v48) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v23, SecurityContext, &Guid, Irp, v48, v49, SourceMdl, v51, v52, v34, Irp);
      }
    }
  }
LABEL_86:
  IofCompleteRequest(Irp, 0);
  return v14;
}

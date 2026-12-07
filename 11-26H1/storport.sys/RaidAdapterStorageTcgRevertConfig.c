/*
 * XREFs of RaidAdapterStorageTcgRevertConfig
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 *     RaidRevertTcgConfiguration
 */

__int64 __fastcall RaidAdapterStorageTcgRevertConfig(__int64 a1, PIRP Irp)
{
  int v2; // edi
  _IRP *MasterIrp; // r14
  char v6; // dl
  unsigned int Options; // ecx
  unsigned int MdlAddress_high; // eax
  unsigned int v9; // eax
  int TcgProperties; // r15d
  const wchar_t *v11; // rdx
  bool v12; // zf
  unsigned __int64 v13; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v18; // r9
  unsigned __int8 v19; // r14
  char v20; // r11
  char v21; // bl
  char v22; // r10
  char v23; // r12
  char *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // r13
  __int64 v27; // r8
  int v28; // ecx
  char v29; // r13
  char v30; // cl
  char v31; // al
  char v32; // r8
  char *v33; // r10
  unsigned int v34; // eax
  NTSTRSAFE_PSTR pszDest; // [rsp+20h] [rbp-130h]
  __int64 v37; // [rsp+28h] [rbp-128h]
  __int64 v38; // [rsp+30h] [rbp-120h]
  __int64 v39; // [rsp+38h] [rbp-118h]
  __int64 v40; // [rsp+40h] [rbp-110h]
  __int64 v41; // [rsp+48h] [rbp-108h]
  char v42; // [rsp+D0h] [rbp-80h]
  char v43; // [rsp+D1h] [rbp-7Fh]
  int v44; // [rsp+D4h] [rbp-7Ch]
  _IRP *v45; // [rsp+D8h] [rbp-78h]
  unsigned int v46; // [rsp+D8h] [rbp-78h]
  GUID Guid; // [rsp+E0h] [rbp-70h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-60h] BYREF
  char v49[16]; // [rsp+100h] [rbp-50h] BYREF
  __int128 v50; // [rsp+110h] [rbp-40h]

  v2 = 0;
  v45 = 0LL;
  v48 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v6 = 0;
  Guid = 0LL;
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x14 )
  {
    goto LABEL_14;
  }
  v45 = MasterIrp;
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_14;
  }
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
  if ( MdlAddress_high > 0x20 )
  {
    goto LABEL_14;
  }
  v9 = MdlAddress_high + 16;
  if ( v9 < 0x14 )
  {
    v9 = 20;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) == v9 && Options >= v9 )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
    {
      TcgProperties = -2147483631;
    }
    else
    {
      TcgProperties = RaidGetTcgProperties(a1, v49);
      if ( TcgProperties >= 0 )
      {
        TcgProperties = RaidRevertTcgConfiguration(
                          (int *)a1,
                          (__int64)MasterIrp->MdlAddress & 1,
                          HIDWORD(MasterIrp->MdlAddress),
                          &MasterIrp->Flags,
                          v49);
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
      v6 = 1;
    }
  }
  else
  {
LABEL_14:
    TcgProperties = -1073741811;
  }
  Irp->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    if ( v6 )
    {
      RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&Guid);
      if ( (byte_1401784B7 & 2) != 0 )
      {
        v11 = (const wchar_t *)&unk_1401572D4;
        if ( *(_QWORD *)(a1 + 5144) )
        {
          v11 = *(const wchar_t **)(a1 + 5144);
        }
        McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
          LODWORD(v45->MdlAddress),
          (__int64)v11,
          a1 + 5128,
          *(_DWORD *)(a1 + 56),
          RaidNullAddress,
          SBYTE1(RaidNullAddress),
          SBYTE2(RaidNullAddress),
          (__int64)&v48,
          a1 + 5128,
          *(const wchar_t **)Guid.Data4,
          byte_1401570AC,
          byte_1401570AC,
          byte_1401570AC,
          v11,
          "TcgRevertConfiguration",
          v49,
          TcgProperties,
          (char)v45->MdlAddress,
          HIDWORD(v45->MdlAddress),
          0,
          0,
          0);
      }
    }
  }
  v12 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( !v12 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_87;
      }
      v16 = &EventNonReadWriteRequestComplete;
      goto LABEL_86;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        goto LABEL_87;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)Irp->IoStatus.Information;
          if ( Information )
          {
            v2 = *Information;
          }
          LODWORD(v37) = Irp->IoStatus.Status;
          LODWORD(pszDest) = v2;
          McTemplateK0pqd_EtwWriteTransfer(v13, (__int64)CurrentStackLocation, &Guid, Irp, pszDest, v37);
        }
        goto LABEL_87;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_87;
      }
      v16 = &EventPnpRequestComplete;
LABEL_86:
      LODWORD(pszDest) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, Irp, pszDest);
      goto LABEL_87;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_87;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v18 = 0LL;
    v43 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v30 = *(_BYTE *)(SecurityContext + 72);
      v18 = *(_BYTE **)(SecurityContext + 32);
      v19 = *(_BYTE *)(SecurityContext + 11);
      v29 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_87;
      }
LABEL_61:
      LOBYTE(v13) = v30 - 8;
      if ( (v13 & 0x5D) != 0 )
      {
        goto LABEL_87;
      }
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v18 || !v19 )
      {
        goto LABEL_80;
      }
      v31 = *v18 & 0x7F;
      if ( v31 == 114 || v31 == 115 )
      {
        v13 = (unsigned __int64)&v18[v19];
        v32 = 0;
        if ( (unsigned __int64)(v18 + 8) > v13 )
        {
          goto LABEL_78;
        }
        v21 = v18[2];
        v20 = v18[1] & 0xF;
        v22 = v18[3];
      }
      else
      {
        v13 = (unsigned __int64)&v18[v19];
        v32 = 0;
        if ( (unsigned __int64)(v18 + 8) > v13 )
        {
          goto LABEL_78;
        }
        v33 = v18 + 13;
        v20 = v18[2] & 0xF;
        v34 = v19;
        if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
        {
          v34 = (unsigned __int8)v18[7] + 8;
        }
        v13 = (unsigned __int64)&v18[v34];
        if ( (unsigned __int64)v33 <= v13 )
        {
          v21 = v18[12];
        }
        if ( (unsigned __int64)(v18 + 14) > v13 )
        {
          v22 = 0;
        }
        else
        {
          v22 = *v33;
        }
      }
      v32 = 1;
LABEL_78:
      if ( v32 )
      {
        v23 = 1;
      }
LABEL_80:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v23 )
        {
          v22 = 0;
          v21 = 0;
          v20 = 0;
        }
        LOBYTE(v41) = v22;
        LOBYTE(v40) = v21;
        LOBYTE(v39) = v20;
        LOBYTE(v38) = v29;
        LOBYTE(v37) = *(_BYTE *)(SecurityContext + 3);
        LODWORD(pszDest) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v13, SecurityContext, &Guid, Irp, pszDest, v37, v38, v39, v40, v41, Irp);
      }
      goto LABEL_87;
    }
    v24 = 0LL;
    v42 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v25 = 0LL;
      v44 = 0;
      v46 = *(_DWORD *)(SecurityContext + 56);
      if ( v46 )
      {
        do
        {
          v13 = *(unsigned int *)(SecurityContext + 4 * v25 + 120);
          if ( (unsigned int)v13 >= 0x80 )
          {
            v26 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v13 < (unsigned int)v26 )
            {
              v27 = (unsigned int)v13;
              v28 = *(_DWORD *)(v13 + SecurityContext) - 64;
              if ( v28 )
              {
                v13 = (unsigned int)(v28 - 1);
                if ( (_DWORD)v13 )
                {
                  if ( (_DWORD)v13 == 1 )
                  {
                    v13 = v27 + 40;
                    if ( v27 + 40 <= v26 )
                    {
                      if ( *(_DWORD *)(v27 + SecurityContext + 12) )
                      {
                        v24 = (char *)(v27 + SecurityContext + 32);
                      }
                      v18 = *(_BYTE **)(v27 + SecurityContext + 24);
LABEL_46:
                      v29 = *(_BYTE *)(v27 + SecurityContext + 8);
                      v19 = *(_BYTE *)(v27 + SecurityContext + 9);
                      goto LABEL_55;
                    }
                  }
                }
                else
                {
                  v13 = v27 + 56;
                  if ( v27 + 56 <= v26 )
                  {
                    v42 = 1;
                    if ( *(_BYTE *)(v27 + SecurityContext + 10) )
                    {
                      v24 = (char *)(v27 + SecurityContext + 24);
                    }
                    v18 = *(_BYTE **)(v27 + SecurityContext + 16);
                    v19 = *(_BYTE *)(v27 + SecurityContext + 9);
                    v43 = *(_BYTE *)(v27 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v13 = v27 + 40;
                if ( v27 + 40 <= v26 )
                {
                  if ( *(_BYTE *)(v27 + SecurityContext + 10) )
                  {
                    v24 = (char *)(v27 + SecurityContext + 24);
                  }
                  v18 = *(_BYTE **)(v27 + SecurityContext + 16);
                  goto LABEL_46;
                }
              }
              if ( v42 )
              {
                break;
              }
            }
          }
          v25 = (unsigned int)(v44 + 1);
          v44 = v25;
        }
        while ( (unsigned int)v25 < v46 );
        v29 = v43;
LABEL_55:
        if ( v24 )
        {
          v30 = *v24;
          v23 = 0;
          goto LABEL_61;
        }
      }
    }
  }
LABEL_87:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}

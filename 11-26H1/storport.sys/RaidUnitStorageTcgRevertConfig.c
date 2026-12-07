/*
 * XREFs of RaidUnitStorageTcgRevertConfig
 * Callers:
 *     RaUnitDeviceControlIrp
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

__int64 __fastcall RaidUnitStorageTcgRevertConfig(__int64 a1, PIRP Irp)
{
  _IRP *MasterIrp; // rbx
  int v3; // r14d
  char v6; // si
  unsigned int Options; // ecx
  unsigned int MdlAddress_high; // eax
  unsigned int v9; // eax
  int TcgProperties; // r13d
  char v11; // r11
  __int64 v12; // r9
  const wchar_t *v13; // rax
  __int64 v14; // rbx
  int v15; // r9d
  const wchar_t *v16; // rsi
  bool v17; // zf
  unsigned __int64 v18; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v23; // r9
  unsigned __int8 v24; // di
  char v25; // r11
  char v26; // bl
  char v27; // r10
  char v28; // si
  char *v29; // rsi
  __int64 v30; // rax
  unsigned __int64 v31; // r12
  __int64 v32; // r8
  int v33; // ecx
  char v34; // r12
  char v35; // cl
  char v36; // al
  char v37; // r8
  char *v38; // r10
  unsigned int v39; // eax
  NTSTRSAFE_PSTR pszDest; // [rsp+20h] [rbp-130h]
  __int64 v42; // [rsp+28h] [rbp-128h]
  __int64 v43; // [rsp+30h] [rbp-120h]
  __int64 v44; // [rsp+38h] [rbp-118h]
  __int64 v45; // [rsp+40h] [rbp-110h]
  __int64 v46; // [rsp+48h] [rbp-108h]
  char v47; // [rsp+D0h] [rbp-80h]
  char v48; // [rsp+D1h] [rbp-7Fh]
  int v49; // [rsp+D4h] [rbp-7Ch]
  int v50; // [rsp+D4h] [rbp-7Ch]
  _IRP *v51; // [rsp+D8h] [rbp-78h]
  unsigned int v52; // [rsp+D8h] [rbp-78h]
  GUID Guid; // [rsp+E0h] [rbp-70h] BYREF
  char v54[16]; // [rsp+F0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+100h] [rbp-50h]

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v3 = 0;
  v51 = 0LL;
  v6 = 0;
  Guid = 0LL;
  *(_OWORD *)v54 = 0LL;
  v55 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x14 )
  {
    goto LABEL_14;
  }
  v51 = MasterIrp;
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
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
    {
      TcgProperties = -2147483631;
    }
    else
    {
      v6 = 1;
      TcgProperties = RaidGetTcgProperties(a1, v54);
      if ( TcgProperties >= 0 )
      {
        TcgProperties = RaidRevertTcgConfiguration(
                          (int *)a1,
                          (__int64)MasterIrp->MdlAddress & 1,
                          HIDWORD(MasterIrp->MdlAddress),
                          &MasterIrp->Flags,
                          v54);
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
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
      v49 = *(_DWORD *)(a1 + 104);
      RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&Guid);
      v12 = *(_QWORD *)(a1 + 24);
      if ( (byte_1401784B7 & 2) != 0 )
      {
        v13 = *(const wchar_t **)(v12 + 5144);
        v14 = v12 + 5128;
        v15 = *(_DWORD *)(v12 + 56);
        v16 = (const wchar_t *)&unk_1401572D4;
        if ( v13 )
        {
          v16 = v13;
        }
        McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
          LODWORD(v51->MdlAddress),
          a1 + 242,
          a1 + 177,
          v15,
          v11,
          SBYTE1(v49),
          SBYTE2(v49),
          a1 + 2104,
          v14,
          *(const wchar_t **)Guid.Data4,
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          v16,
          "TcgRevertConfiguration",
          v54,
          TcgProperties,
          (char)v51->MdlAddress,
          HIDWORD(v51->MdlAddress),
          0,
          0,
          0);
      }
    }
  }
  v17 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( !v17 )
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
      v21 = &EventNonReadWriteRequestComplete;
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
            v3 = *Information;
          }
          LODWORD(v42) = Irp->IoStatus.Status;
          LODWORD(pszDest) = v3;
          McTemplateK0pqd_EtwWriteTransfer(v18, (__int64)CurrentStackLocation, &Guid, Irp, pszDest, v42);
        }
        goto LABEL_87;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_87;
      }
      v21 = &EventPnpRequestComplete;
LABEL_86:
      LODWORD(pszDest) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v18, v21, &Guid, Irp, pszDest);
      goto LABEL_87;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_87;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v23 = 0LL;
    v47 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v35 = *(_BYTE *)(SecurityContext + 72);
      v23 = *(_BYTE **)(SecurityContext + 32);
      v24 = *(_BYTE *)(SecurityContext + 11);
      v34 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_87;
      }
LABEL_61:
      LOBYTE(v18) = v35 - 8;
      if ( (v18 & 0x5D) != 0 )
      {
        goto LABEL_87;
      }
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v23 || !v24 )
      {
        goto LABEL_80;
      }
      v36 = *v23 & 0x7F;
      if ( v36 == 114 || v36 == 115 )
      {
        v18 = (unsigned __int64)&v23[v24];
        v37 = 0;
        if ( (unsigned __int64)(v23 + 8) > v18 )
        {
          goto LABEL_78;
        }
        v26 = v23[2];
        v25 = v23[1] & 0xF;
        v27 = v23[3];
      }
      else
      {
        v18 = (unsigned __int64)&v23[v24];
        v37 = 0;
        if ( (unsigned __int64)(v23 + 8) > v18 )
        {
          goto LABEL_78;
        }
        v38 = v23 + 13;
        v25 = v23[2] & 0xF;
        v39 = v24;
        if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
        {
          v39 = (unsigned __int8)v23[7] + 8;
        }
        v18 = (unsigned __int64)&v23[v39];
        if ( (unsigned __int64)v38 <= v18 )
        {
          v26 = v23[12];
        }
        if ( (unsigned __int64)(v23 + 14) > v18 )
        {
          v27 = 0;
        }
        else
        {
          v27 = *v38;
        }
      }
      v37 = 1;
LABEL_78:
      if ( v37 )
      {
        v28 = 1;
      }
LABEL_80:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v28 )
        {
          v27 = 0;
          v26 = 0;
          v25 = 0;
        }
        LOBYTE(v46) = v27;
        LOBYTE(v45) = v26;
        LOBYTE(v44) = v25;
        LOBYTE(v43) = v34;
        LOBYTE(v42) = *(_BYTE *)(SecurityContext + 3);
        LODWORD(pszDest) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v18, SecurityContext, &Guid, Irp, pszDest, v42, v43, v44, v45, v46, Irp);
      }
      goto LABEL_87;
    }
    v29 = 0LL;
    v48 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v30 = 0LL;
      v50 = 0;
      v52 = *(_DWORD *)(SecurityContext + 56);
      if ( v52 )
      {
        do
        {
          v18 = *(unsigned int *)(SecurityContext + 4 * v30 + 120);
          if ( (unsigned int)v18 >= 0x80 )
          {
            v31 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v18 < (unsigned int)v31 )
            {
              v32 = (unsigned int)v18;
              v33 = *(_DWORD *)(v18 + SecurityContext) - 64;
              if ( v33 )
              {
                v18 = (unsigned int)(v33 - 1);
                if ( (_DWORD)v18 )
                {
                  if ( (_DWORD)v18 == 1 )
                  {
                    v18 = v32 + 40;
                    if ( v32 + 40 <= v31 )
                    {
                      if ( *(_DWORD *)(v32 + SecurityContext + 12) )
                      {
                        v29 = (char *)(v32 + SecurityContext + 32);
                      }
                      v23 = *(_BYTE **)(v32 + SecurityContext + 24);
LABEL_46:
                      v34 = *(_BYTE *)(v32 + SecurityContext + 8);
                      v24 = *(_BYTE *)(v32 + SecurityContext + 9);
                      goto LABEL_55;
                    }
                  }
                }
                else
                {
                  v18 = v32 + 56;
                  if ( v32 + 56 <= v31 )
                  {
                    v48 = 1;
                    if ( *(_BYTE *)(v32 + SecurityContext + 10) )
                    {
                      v29 = (char *)(v32 + SecurityContext + 24);
                    }
                    v23 = *(_BYTE **)(v32 + SecurityContext + 16);
                    v24 = *(_BYTE *)(v32 + SecurityContext + 9);
                    v47 = *(_BYTE *)(v32 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v18 = v32 + 40;
                if ( v32 + 40 <= v31 )
                {
                  if ( *(_BYTE *)(v32 + SecurityContext + 10) )
                  {
                    v29 = (char *)(v32 + SecurityContext + 24);
                  }
                  v23 = *(_BYTE **)(v32 + SecurityContext + 16);
                  goto LABEL_46;
                }
              }
              if ( v48 )
              {
                break;
              }
            }
          }
          v30 = (unsigned int)(v50 + 1);
          v50 = v30;
        }
        while ( (unsigned int)v30 < v52 );
        v34 = v47;
LABEL_55:
        if ( v29 )
        {
          v35 = *v29;
          v28 = 0;
          goto LABEL_61;
        }
      }
    }
  }
LABEL_87:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}

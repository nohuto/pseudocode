/*
 * XREFs of RaidAdapterStorageTcgSetLockingObject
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
 *     RaidSetTcgLockingObject
 */

__int64 __fastcall RaidAdapterStorageTcgSetLockingObject(__int64 a1, PIRP Irp)
{
  _IRP *MasterIrp; // r15
  int v3; // edi
  char v6; // r12
  unsigned int Options; // ecx
  unsigned int Information; // eax
  unsigned int v9; // eax
  int TcgProperties; // esi
  int Flags; // eax
  const wchar_t *v12; // r10
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *v16; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v19; // r9
  unsigned __int8 v20; // r15
  char v21; // r10
  char v22; // bl
  char v23; // r11
  char v24; // r12
  char *v25; // r12
  __int64 v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // r8
  int v29; // ecx
  char v30; // r13
  char v31; // cl
  char v32; // al
  char v33; // r8
  char *v34; // r11
  unsigned int v35; // eax
  __int64 v37; // [rsp+20h] [rbp-130h]
  __int64 v38; // [rsp+28h] [rbp-128h]
  __int64 v39; // [rsp+30h] [rbp-120h]
  __int64 v40; // [rsp+38h] [rbp-118h]
  int v41[2]; // [rsp+40h] [rbp-110h]
  __int64 v42; // [rsp+48h] [rbp-108h]
  char v43; // [rsp+D0h] [rbp-80h]
  char v44; // [rsp+D1h] [rbp-7Fh]
  int v45; // [rsp+D4h] [rbp-7Ch]
  _IRP *v46; // [rsp+D8h] [rbp-78h]
  unsigned int v47; // [rsp+D8h] [rbp-78h]
  GUID Guid; // [rsp+E0h] [rbp-70h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+100h] [rbp-50h] BYREF
  __int128 v51; // [rsp+110h] [rbp-40h]

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v3 = 0;
  v46 = 0LL;
  v6 = 0;
  v49 = 0LL;
  Guid = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v51 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_21;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x40 )
  {
    goto LABEL_21;
  }
  v46 = MasterIrp;
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_21;
  }
  Information = MasterIrp->IoStatus.Information;
  if ( Information > 0x20 )
  {
    goto LABEL_21;
  }
  v9 = Information + 60;
  if ( v9 < 0x40 )
  {
    v9 = 64;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != v9 || Options < v9 )
  {
    goto LABEL_21;
  }
  if ( !HIDWORD(MasterIrp->MdlAddress) )
  {
    TcgProperties = -1073741637;
    goto LABEL_22;
  }
  if ( ((__int64)MasterIrp->MdlAddress & 1) != 0 )
  {
    Flags = MasterIrp->Flags;
    if ( Flags < 1 || Flags > 3 )
    {
LABEL_21:
      TcgProperties = -1073741811;
      goto LABEL_22;
    }
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
  {
    TcgProperties = -2147483631;
  }
  else
  {
    v6 = 1;
    TcgProperties = RaidGetTcgProperties(a1, pszDest);
    if ( TcgProperties >= 0 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 6128) + 53LL) )
      {
        TcgProperties = RaidSetTcgLockingObject(
                          a1,
                          HIDWORD(MasterIrp->MdlAddress),
                          (__int64)MasterIrp->MdlAddress & 1,
                          MasterIrp->Flags,
                          ((__int64)MasterIrp->MdlAddress & 2) != 0,
                          *((_BYTE *)&MasterIrp->Flags + 4),
                          ((__int64)MasterIrp->MdlAddress & 4) != 0,
                          (__int64)&MasterIrp->Flags + 5,
                          MasterIrp->IoStatus.Information,
                          (char *)&MasterIrp->IoStatus.Information + 4,
                          pszDest);
      }
      else
      {
        TcgProperties = -1073741637;
      }
    }
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
  }
LABEL_22:
  Irp->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    if ( v6 )
    {
      RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&Guid);
      if ( (byte_1401784B7 & 2) != 0 )
      {
        v12 = (const wchar_t *)&unk_1401572D4;
        if ( *(_QWORD *)(a1 + 5144) )
        {
          v12 = *(const wchar_t **)(a1 + 5144);
        }
        McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
          LODWORD(v46->IoStatus.Information),
          *((unsigned __int8 *)&v46->Flags + 4),
          (int)v46->Flags,
          *(_DWORD *)(a1 + 56),
          RaidNullAddress,
          SBYTE1(RaidNullAddress),
          SBYTE2(RaidNullAddress),
          (__int64)&v49,
          a1 + 5128,
          *(const wchar_t **)Guid.Data4,
          byte_1401570AC,
          byte_1401570AC,
          byte_1401570AC,
          v12,
          "TcgSetLockingObject",
          pszDest,
          TcgProperties,
          (char)v46->MdlAddress,
          v46->Flags,
          *((_BYTE *)&v46->Flags + 4),
          v46->IoStatus.Information,
          HIDWORD(v46->MdlAddress));
      }
    }
  }
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( !v13 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_94;
      }
      v17 = &EventNonReadWriteRequestComplete;
      goto LABEL_93;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        goto LABEL_94;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v16 = (int *)Irp->IoStatus.Information;
          if ( v16 )
          {
            v3 = *v16;
          }
          LODWORD(v38) = Irp->IoStatus.Status;
          LODWORD(v37) = v3;
          McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)CurrentStackLocation, &Guid, Irp, v37, v38);
        }
        goto LABEL_94;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_94;
      }
      v17 = &EventPnpRequestComplete;
LABEL_93:
      LODWORD(v37) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, Irp, v37);
      goto LABEL_94;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_94;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v19 = 0LL;
    v43 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v31 = *(_BYTE *)(SecurityContext + 72);
      v19 = *(_BYTE **)(SecurityContext + 32);
      v20 = *(_BYTE *)(SecurityContext + 11);
      v30 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_94;
      }
LABEL_68:
      LOBYTE(v14) = v31 - 8;
      if ( (v14 & 0x5D) != 0 )
      {
        goto LABEL_94;
      }
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v19 || !v20 )
      {
        goto LABEL_87;
      }
      v32 = *v19 & 0x7F;
      if ( v32 == 114 || v32 == 115 )
      {
        v14 = (unsigned __int64)&v19[v20];
        v33 = 0;
        if ( (unsigned __int64)(v19 + 8) > v14 )
        {
          goto LABEL_85;
        }
        v22 = v19[2];
        v21 = v19[1] & 0xF;
        v23 = v19[3];
      }
      else
      {
        v14 = (unsigned __int64)&v19[v20];
        v33 = 0;
        if ( (unsigned __int64)(v19 + 8) > v14 )
        {
          goto LABEL_85;
        }
        v34 = v19 + 13;
        v21 = v19[2] & 0xF;
        v35 = v20;
        if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
        {
          v35 = (unsigned __int8)v19[7] + 8;
        }
        v14 = (unsigned __int64)&v19[v35];
        if ( (unsigned __int64)v34 <= v14 )
        {
          v22 = v19[12];
        }
        if ( (unsigned __int64)(v19 + 14) > v14 )
        {
          v23 = 0;
        }
        else
        {
          v23 = *v34;
        }
      }
      v33 = 1;
LABEL_85:
      if ( v33 )
      {
        v24 = 1;
      }
LABEL_87:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v24 )
        {
          v23 = 0;
          v22 = 0;
          v21 = 0;
        }
        LOBYTE(v42) = v23;
        LOBYTE(v41[0]) = v22;
        LOBYTE(v40) = v21;
        LOBYTE(v39) = v30;
        LOBYTE(v38) = *(_BYTE *)(SecurityContext + 3);
        LODWORD(v37) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v14,
          SecurityContext,
          &Guid,
          Irp,
          v37,
          v38,
          v39,
          v40,
          *(_QWORD *)v41,
          v42,
          Irp);
      }
      goto LABEL_94;
    }
    v25 = 0LL;
    v44 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v26 = 0LL;
      v45 = 0;
      v47 = *(_DWORD *)(SecurityContext + 56);
      if ( v47 )
      {
        do
        {
          v14 = *(unsigned int *)(SecurityContext + 4 * v26 + 120);
          if ( (unsigned int)v14 >= 0x80 )
          {
            v27 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v14 < (unsigned int)v27 )
            {
              v28 = (unsigned int)v14;
              v29 = *(_DWORD *)(v14 + SecurityContext) - 64;
              if ( v29 )
              {
                v14 = (unsigned int)(v29 - 1);
                if ( (_DWORD)v14 )
                {
                  if ( (_DWORD)v14 == 1 )
                  {
                    v14 = v28 + 40;
                    if ( v28 + 40 <= v27 )
                    {
                      if ( *(_DWORD *)(v28 + SecurityContext + 12) )
                      {
                        v25 = (char *)(v28 + SecurityContext + 32);
                      }
                      v19 = *(_BYTE **)(v28 + SecurityContext + 24);
LABEL_53:
                      v30 = *(_BYTE *)(v28 + SecurityContext + 8);
                      v20 = *(_BYTE *)(v28 + SecurityContext + 9);
                      goto LABEL_62;
                    }
                  }
                }
                else
                {
                  v14 = v28 + 56;
                  if ( v28 + 56 <= v27 )
                  {
                    v44 = 1;
                    if ( *(_BYTE *)(v28 + SecurityContext + 10) )
                    {
                      v25 = (char *)(v28 + SecurityContext + 24);
                    }
                    v19 = *(_BYTE **)(v28 + SecurityContext + 16);
                    v20 = *(_BYTE *)(v28 + SecurityContext + 9);
                    v43 = *(_BYTE *)(v28 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v14 = v28 + 40;
                if ( v28 + 40 <= v27 )
                {
                  if ( *(_BYTE *)(v28 + SecurityContext + 10) )
                  {
                    v25 = (char *)(v28 + SecurityContext + 24);
                  }
                  v19 = *(_BYTE **)(v28 + SecurityContext + 16);
                  goto LABEL_53;
                }
              }
              if ( v44 )
              {
                break;
              }
            }
          }
          v26 = (unsigned int)(v45 + 1);
          v45 = v26;
        }
        while ( (unsigned int)v26 < v47 );
        v30 = v43;
LABEL_62:
        if ( v25 )
        {
          v31 = *v25;
          v24 = 0;
          goto LABEL_68;
        }
      }
    }
  }
LABEL_94:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}

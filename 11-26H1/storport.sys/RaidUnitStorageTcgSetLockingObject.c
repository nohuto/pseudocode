/*
 * XREFs of RaidUnitStorageTcgSetLockingObject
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
 *     RaidSetTcgLockingObject
 */

__int64 __fastcall RaidUnitStorageTcgSetLockingObject(__int64 a1, PIRP Irp)
{
  _IRP *MasterIrp; // rdi
  int v3; // r12d
  PIRP v4; // rbx
  char v6; // si
  unsigned int Options; // ecx
  unsigned int Information; // eax
  unsigned int v9; // eax
  int TcgProperties; // r13d
  int Flags; // eax
  char v12; // r11
  __int64 v13; // rsi
  const wchar_t *v14; // r15
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 CurrentStackLocation; // rdx
  int *v18; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  __int64 v20; // rdx
  _BYTE *v21; // r9
  unsigned __int8 v22; // si
  char v23; // r10
  char v24; // di
  char v25; // r11
  char v26; // r14
  char *v27; // r14
  __int64 v28; // rax
  unsigned __int64 v29; // r15
  __int64 v30; // r8
  int v31; // ecx
  char v32; // r15
  char v33; // cl
  char v34; // al
  char v35; // r8
  char *v36; // r11
  unsigned int v37; // eax
  __int64 v39; // [rsp+20h] [rbp-130h]
  __int64 v40; // [rsp+28h] [rbp-128h]
  __int64 v41; // [rsp+30h] [rbp-120h]
  __int64 v42; // [rsp+38h] [rbp-118h]
  int v43[2]; // [rsp+40h] [rbp-110h]
  __int64 v44; // [rsp+48h] [rbp-108h]
  char v45; // [rsp+D0h] [rbp-80h]
  char v46; // [rsp+D1h] [rbp-7Fh]
  int v47; // [rsp+D4h] [rbp-7Ch]
  int v48; // [rsp+D4h] [rbp-7Ch]
  _IRP *v49; // [rsp+D8h] [rbp-78h]
  unsigned int v50; // [rsp+D8h] [rbp-78h]
  __int128 v51; // [rsp+E8h] [rbp-68h] BYREF
  GUID Guid; // [rsp+F8h] [rbp-58h] BYREF
  char pszDest[16]; // [rsp+108h] [rbp-48h] BYREF
  __int128 v54; // [rsp+118h] [rbp-38h]

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v3 = 0;
  *(_QWORD *)&Guid.Data1 = Irp;
  v49 = 0LL;
  v4 = Irp;
  v6 = 0;
  v51 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v54 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_21;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x40 )
  {
    goto LABEL_21;
  }
  v49 = MasterIrp;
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
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
  {
    TcgProperties = -2147483631;
  }
  else
  {
    v6 = 1;
    TcgProperties = RaidGetTcgProperties(a1, pszDest);
    if ( TcgProperties >= 0 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 3600) + 53LL) )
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
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
  }
LABEL_22:
  v4->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    if ( v6 )
    {
      v47 = *(_DWORD *)(a1 + 104);
      RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v51);
      v13 = *(_QWORD *)(a1 + 24);
      if ( (byte_1401784B7 & 2) != 0 )
      {
        v14 = (const wchar_t *)&unk_1401572D4;
        if ( *(_QWORD *)(v13 + 5144) )
        {
          v14 = *(const wchar_t **)(v13 + 5144);
        }
        McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
          LODWORD(v49->IoStatus.Information),
          *((unsigned __int8 *)&v49->Flags + 4),
          (int)v49->Flags,
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
          v12,
          SBYTE1(v47),
          SBYTE2(v47),
          a1 + 2104,
          v13 + 5128,
          *((const wchar_t **)&v51 + 1),
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          v14,
          "TcgSetLockingObject",
          pszDest,
          TcgProperties,
          (char)v49->MdlAddress,
          v49->Flags,
          *((_BYTE *)&v49->Flags + 4),
          v49->IoStatus.Information,
          HIDWORD(v49->MdlAddress));
        v4 = *(PIRP *)&Guid.Data1;
      }
    }
  }
  v15 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v4->Tail.CompletionKey + 21) = -84;
  v4->IoStatus.Status = TcgProperties;
  if ( !v15 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(v4, &Guid);
    CurrentStackLocation = (__int64)v4->Tail.Overlay.CurrentStackLocation;
    if ( *(_BYTE *)CurrentStackLocation == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_94;
      }
      v19 = &EventNonReadWriteRequestComplete;
      goto LABEL_93;
    }
    if ( *(_BYTE *)CurrentStackLocation != 15 )
    {
      if ( *(_BYTE *)CurrentStackLocation != 27 )
      {
        goto LABEL_94;
      }
      if ( *(_BYTE *)(CurrentStackLocation + 1) == 7 && !*(_DWORD *)(CurrentStackLocation + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v18 = (int *)v4->IoStatus.Information;
          if ( v18 )
          {
            v3 = *v18;
          }
          LODWORD(v40) = v4->IoStatus.Status;
          LODWORD(v39) = v3;
          McTemplateK0pqd_EtwWriteTransfer(v16, CurrentStackLocation, &Guid, v4, v39, v40);
        }
        goto LABEL_94;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_94;
      }
      v19 = &EventPnpRequestComplete;
LABEL_93:
      LODWORD(v39) = v4->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, v4, v39);
      goto LABEL_94;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_94;
    }
    v20 = *(_QWORD *)(CurrentStackLocation + 8);
    v21 = 0LL;
    v45 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    if ( *(_BYTE *)(v20 + 2) != 40 )
    {
      v33 = *(_BYTE *)(v20 + 72);
      v21 = *(_BYTE **)(v20 + 32);
      v22 = *(_BYTE *)(v20 + 11);
      v32 = *(_BYTE *)(v20 + 4);
      if ( *(_BYTE *)(v20 + 2) )
      {
        goto LABEL_94;
      }
LABEL_68:
      LOBYTE(v16) = v33 - 8;
      if ( (v16 & 0x5D) != 0 )
      {
        goto LABEL_94;
      }
      if ( *(_BYTE *)(v20 + 3) == 1 || !v21 || !v22 )
      {
        goto LABEL_87;
      }
      v34 = *v21 & 0x7F;
      if ( v34 == 114 || v34 == 115 )
      {
        v16 = (unsigned __int64)&v21[v22];
        v35 = 0;
        if ( (unsigned __int64)(v21 + 8) > v16 )
        {
          goto LABEL_85;
        }
        v24 = v21[2];
        v23 = v21[1] & 0xF;
        v25 = v21[3];
      }
      else
      {
        v16 = (unsigned __int64)&v21[v22];
        v35 = 0;
        if ( (unsigned __int64)(v21 + 8) > v16 )
        {
          goto LABEL_85;
        }
        v36 = v21 + 13;
        v23 = v21[2] & 0xF;
        v37 = v22;
        if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
        {
          v37 = (unsigned __int8)v21[7] + 8;
        }
        v16 = (unsigned __int64)&v21[v37];
        if ( (unsigned __int64)v36 <= v16 )
        {
          v24 = v21[12];
        }
        if ( (unsigned __int64)(v21 + 14) > v16 )
        {
          v25 = 0;
        }
        else
        {
          v25 = *v36;
        }
      }
      v35 = 1;
LABEL_85:
      if ( v35 )
      {
        v26 = 1;
      }
LABEL_87:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v26 )
        {
          v25 = 0;
          v24 = 0;
          v23 = 0;
        }
        LOBYTE(v44) = v25;
        LOBYTE(v43[0]) = v24;
        LOBYTE(v42) = v23;
        LOBYTE(v41) = v32;
        LOBYTE(v40) = *(_BYTE *)(v20 + 3);
        LODWORD(v39) = v4->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &Guid, v4, v39, v40, v41, v42, *(_QWORD *)v43, v44, v4);
      }
      goto LABEL_94;
    }
    v27 = 0LL;
    v46 = 0;
    if ( !*(_DWORD *)(v20 + 20) )
    {
      v28 = 0LL;
      v48 = 0;
      v50 = *(_DWORD *)(v20 + 56);
      if ( v50 )
      {
        do
        {
          v16 = *(unsigned int *)(v20 + 4 * v28 + 120);
          if ( (unsigned int)v16 >= 0x80 )
          {
            v29 = *(unsigned int *)(v20 + 16);
            if ( (unsigned int)v16 < (unsigned int)v29 )
            {
              v30 = (unsigned int)v16;
              v31 = *(_DWORD *)(v16 + v20) - 64;
              if ( v31 )
              {
                v16 = (unsigned int)(v31 - 1);
                if ( (_DWORD)v16 )
                {
                  if ( (_DWORD)v16 == 1 )
                  {
                    v16 = v30 + 40;
                    if ( v30 + 40 <= v29 )
                    {
                      if ( *(_DWORD *)(v30 + v20 + 12) )
                      {
                        v27 = (char *)(v30 + v20 + 32);
                      }
                      v21 = *(_BYTE **)(v30 + v20 + 24);
LABEL_53:
                      v32 = *(_BYTE *)(v30 + v20 + 8);
                      v22 = *(_BYTE *)(v30 + v20 + 9);
                      goto LABEL_62;
                    }
                  }
                }
                else
                {
                  v16 = v30 + 56;
                  if ( v30 + 56 <= v29 )
                  {
                    v46 = 1;
                    if ( *(_BYTE *)(v30 + v20 + 10) )
                    {
                      v27 = (char *)(v30 + v20 + 24);
                    }
                    v21 = *(_BYTE **)(v30 + v20 + 16);
                    v22 = *(_BYTE *)(v30 + v20 + 9);
                    v45 = *(_BYTE *)(v30 + v20 + 8);
                  }
                }
              }
              else
              {
                v16 = v30 + 40;
                if ( v30 + 40 <= v29 )
                {
                  if ( *(_BYTE *)(v30 + v20 + 10) )
                  {
                    v27 = (char *)(v30 + v20 + 24);
                  }
                  v21 = *(_BYTE **)(v30 + v20 + 16);
                  goto LABEL_53;
                }
              }
              if ( v46 )
              {
                break;
              }
            }
          }
          v28 = (unsigned int)(v48 + 1);
          v48 = v28;
        }
        while ( (unsigned int)v28 < v50 );
        v32 = v45;
LABEL_62:
        if ( v27 )
        {
          v33 = *v27;
          v26 = 0;
          goto LABEL_68;
        }
      }
    }
  }
LABEL_94:
  IofCompleteRequest(v4, 0);
  return (unsigned int)TcgProperties;
}

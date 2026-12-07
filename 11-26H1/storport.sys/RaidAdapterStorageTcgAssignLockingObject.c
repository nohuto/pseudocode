/*
 * XREFs of RaidAdapterStorageTcgAssignLockingObject
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidAdapterStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  int v2; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v6; // r8
  _IRP *MasterIrp; // r15
  char v8; // r12
  unsigned int Options; // ecx
  unsigned int Flink; // eax
  unsigned int v11; // eax
  int TcgProperties; // esi
  int v13; // ecx
  _IRP *v14; // r12
  __int64 v15; // rax
  int MdlAddress; // ecx
  int v17; // eax
  __int64 v18; // r8
  const wchar_t *v19; // rcx
  bool v20; // zf
  unsigned __int64 v21; // rcx
  _IO_STACK_LOCATION *v22; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v26; // r9
  unsigned __int8 v27; // r15
  char v28; // r10
  char v29; // bl
  char v30; // r11
  char v31; // r12
  char *v32; // r12
  __int64 v33; // rax
  unsigned __int64 v34; // r13
  __int64 v35; // r8
  int v36; // ecx
  char v37; // r13
  char v38; // cl
  char v39; // r8
  char v40; // al
  char *v41; // r11
  unsigned int v42; // eax
  __int64 v44; // [rsp+20h] [rbp-130h]
  NTSTRSAFE_PSTR pszDest; // [rsp+28h] [rbp-128h]
  __int64 v46; // [rsp+30h] [rbp-120h]
  NTSTRSAFE_PSTR v47; // [rsp+38h] [rbp-118h]
  __int64 v48; // [rsp+40h] [rbp-110h]
  __int64 v49; // [rsp+48h] [rbp-108h]
  char v50; // [rsp+D0h] [rbp-80h]
  char v51; // [rsp+D1h] [rbp-7Fh]
  int v52; // [rsp+D4h] [rbp-7Ch]
  _IRP *v53; // [rsp+D8h] [rbp-78h]
  unsigned int v54; // [rsp+D8h] [rbp-78h]
  char v55; // [rsp+E0h] [rbp-70h]
  char v56; // [rsp+E8h] [rbp-68h]
  __int128 v57; // [rsp+F0h] [rbp-60h] BYREF
  GUID Guid; // [rsp+100h] [rbp-50h] BYREF
  __int128 v59; // [rsp+110h] [rbp-40h] BYREF
  char v60[16]; // [rsp+120h] [rbp-30h] BYREF
  __int128 v61; // [rsp+130h] [rbp-20h]

  v2 = 0;
  *(_QWORD *)&Guid.Data1 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v59 = 0LL;
  v6 = 0;
  v56 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  LOBYTE(v53) = 0;
  v8 = 0;
  v57 = 0LL;
  *(_OWORD *)v60 = 0LL;
  v61 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_29;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x28 )
  {
    goto LABEL_29;
  }
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_29;
  }
  Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
  if ( Flink > 0x20 )
  {
    goto LABEL_29;
  }
  v11 = Flink + 36;
  if ( v11 < 0x28 )
  {
    v11 = 40;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != v11 || Options < v11 || ((__int64)MasterIrp->MdlAddress & 6) == 2 )
  {
LABEL_29:
    TcgProperties = -1073741811;
    goto LABEL_30;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
  {
    TcgProperties = -1073741789;
    goto LABEL_30;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v13 = (int)MasterIrp->ThreadListEntry.Flink;
  v14 = Irp->AssociatedIrp.MasterIrp;
  *(_QWORD *)&Guid.Data1 = LODWORD(MasterIrp->MdlAddress);
  v56 = v13;
  if ( (Guid.Data1 & 1) != 0 )
  {
    v53 = MasterIrp->AssociatedIrp.MasterIrp;
    v15 = *(_QWORD *)&MasterIrp->Flags;
  }
  else
  {
    LODWORD(v15) = MasterIrp->Flags;
    LOBYTE(v53) = 0;
  }
  v55 = v15;
  TcgProperties = RaidGetTcgProperties(a1, v60);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 6128) + 53LL) )
    {
      MdlAddress = (int)MasterIrp->MdlAddress;
      if ( (MdlAddress & 1) != 0 )
      {
        v17 = RaidAssignTcgRangeLockingObject(
                a1,
                *(_QWORD *)&MasterIrp->Flags,
                (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                ((__int64)MasterIrp->MdlAddress & 4) != 0,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v14,
                v60);
      }
      else
      {
        if ( (MdlAddress & 2) == 0 )
        {
          TcgProperties = -1073741811;
          goto LABEL_27;
        }
        v17 = RaidAssignTcgNamespaceLockingObject(
                a1,
                MasterIrp->Flags,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v14,
                v60);
      }
      TcgProperties = v17;
      if ( v17 >= 0 )
      {
        Irp->IoStatus.Information = 64LL;
      }
      goto LABEL_27;
    }
    TcgProperties = -1073741637;
  }
LABEL_27:
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
  if ( TcgProperties >= 0 )
  {
    goto LABEL_35;
  }
  v8 = v55;
  v6 = 1;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v6 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v57);
    if ( (byte_1401784B7 & 2) != 0 )
    {
      v19 = (const wchar_t *)&unk_1401572D4;
      if ( *(_QWORD *)(a1 + 5144) )
      {
        v19 = *(const wchar_t **)(a1 + 5144);
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        (__int64)v19,
        a1 + 5128,
        v18,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v59,
        a1 + 5128,
        *((const wchar_t **)&v57 + 1),
        byte_1401570AC,
        byte_1401570AC,
        byte_1401570AC,
        v19,
        "TcgAssignLockingObject",
        v60,
        TcgProperties,
        Guid.Data1,
        v56,
        v8,
        (char)v53,
        0);
    }
  }
LABEL_35:
  v20 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( v20 )
  {
    goto LABEL_101;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v22 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v22->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_101;
    }
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_100;
  }
  if ( v22->MajorFunction != 15 )
  {
    if ( v22->MajorFunction != 27 )
    {
      goto LABEL_101;
    }
    if ( v22->MinorFunction == 7 && !v22->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(pszDest) = Irp->IoStatus.Status;
        LODWORD(v44) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v21, (__int64)v22, &Guid, Irp, v44, pszDest);
      }
      goto LABEL_101;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_101;
    }
    v24 = &EventPnpRequestComplete;
LABEL_100:
    LODWORD(v44) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v21, v24, &Guid, Irp, v44);
    goto LABEL_101;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_101;
  }
  SecurityContext = (__int64)v22->Parameters.Create.SecurityContext;
  v26 = 0LL;
  v51 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v38 = *(_BYTE *)(SecurityContext + 72);
    v26 = *(_BYTE **)(SecurityContext + 32);
    v27 = *(_BYTE *)(SecurityContext + 11);
    v37 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_101;
    }
LABEL_75:
    LOBYTE(v21) = v38 - 8;
    if ( (v21 & 0x5D) != 0 )
    {
      goto LABEL_101;
    }
    v39 = *(_BYTE *)(SecurityContext + 3);
    if ( v39 == 1 || !v26 || !v27 )
    {
      goto LABEL_94;
    }
    v40 = *v26 & 0x7F;
    if ( v40 == 114 || v40 == 115 )
    {
      v21 = (unsigned __int64)&v26[v27];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v26 + 8) > v21 )
      {
        goto LABEL_92;
      }
      v29 = v26[2];
      v28 = v26[1] & 0xF;
      v30 = v26[3];
    }
    else
    {
      v21 = (unsigned __int64)&v26[v27];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v26 + 8) > v21 )
      {
        goto LABEL_92;
      }
      v41 = v26 + 13;
      v28 = v26[2] & 0xF;
      v42 = v27;
      if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
      {
        v42 = (unsigned __int8)v26[7] + 8;
      }
      v21 = (unsigned __int64)&v26[v42];
      if ( (unsigned __int64)v41 <= v21 )
      {
        v29 = v26[12];
      }
      if ( (unsigned __int64)(v26 + 14) > v21 )
      {
        v30 = 0;
      }
      else
      {
        v30 = *v41;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_92:
    if ( (_BYTE)SecurityContext )
    {
      v31 = 1;
    }
LABEL_94:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v31 )
      {
        v30 = 0;
        v29 = 0;
        v28 = 0;
      }
      LOBYTE(v49) = v30;
      LOBYTE(v48) = v29;
      LOBYTE(v47) = v28;
      LOBYTE(v46) = v37;
      LOBYTE(pszDest) = v39;
      LODWORD(v44) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v21, SecurityContext, &Guid, Irp, v44, pszDest, v46, v47, v48, v49, Irp);
    }
    goto LABEL_101;
  }
  v32 = 0LL;
  v50 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v33 = 0LL;
    v52 = 0;
    v54 = *(_DWORD *)(SecurityContext + 56);
    if ( v54 )
    {
      do
      {
        v21 = *(unsigned int *)(SecurityContext + 4 * v33 + 120);
        if ( (unsigned int)v21 >= 0x80 )
        {
          v34 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v21 < (unsigned int)v34 )
          {
            v35 = (unsigned int)v21;
            v36 = *(_DWORD *)(v21 + SecurityContext) - 64;
            if ( v36 )
            {
              v21 = (unsigned int)(v36 - 1);
              if ( (_DWORD)v21 )
              {
                if ( (_DWORD)v21 == 1 )
                {
                  v21 = v35 + 40;
                  if ( v35 + 40 <= v34 )
                  {
                    if ( *(_DWORD *)(v35 + SecurityContext + 12) )
                    {
                      v32 = (char *)(v35 + SecurityContext + 32);
                    }
                    v26 = *(_BYTE **)(v35 + SecurityContext + 24);
LABEL_60:
                    v37 = *(_BYTE *)(v35 + SecurityContext + 8);
                    v27 = *(_BYTE *)(v35 + SecurityContext + 9);
                    goto LABEL_69;
                  }
                }
              }
              else
              {
                v21 = v35 + 56;
                if ( v35 + 56 <= v34 )
                {
                  v50 = 1;
                  if ( *(_BYTE *)(v35 + SecurityContext + 10) )
                  {
                    v32 = (char *)(v35 + SecurityContext + 24);
                  }
                  v26 = *(_BYTE **)(v35 + SecurityContext + 16);
                  v27 = *(_BYTE *)(v35 + SecurityContext + 9);
                  v51 = *(_BYTE *)(v35 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v21 = v35 + 40;
              if ( v35 + 40 <= v34 )
              {
                if ( *(_BYTE *)(v35 + SecurityContext + 10) )
                {
                  v32 = (char *)(v35 + SecurityContext + 24);
                }
                v26 = *(_BYTE **)(v35 + SecurityContext + 16);
                goto LABEL_60;
              }
            }
            if ( v50 )
            {
              break;
            }
          }
        }
        v33 = (unsigned int)(v52 + 1);
        v52 = v33;
      }
      while ( (unsigned int)v33 < v54 );
      v37 = v51;
LABEL_69:
      if ( v32 )
      {
        v38 = *v32;
        v31 = 0;
        goto LABEL_75;
      }
    }
  }
LABEL_101:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}

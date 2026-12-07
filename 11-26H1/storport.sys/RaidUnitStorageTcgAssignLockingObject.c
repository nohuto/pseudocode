/*
 * XREFs of RaidUnitStorageTcgAssignLockingObject
 * Callers:
 *     RaUnitDeviceControlIrp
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

__int64 __fastcall RaidUnitStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  int v2; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v6; // r13
  _IRP *MasterIrp; // rbx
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
  char v18; // r11
  __int64 v19; // r9
  const wchar_t *v20; // rax
  __int64 v21; // r8
  int v22; // r9d
  const wchar_t *v23; // rbx
  bool v24; // zf
  unsigned __int64 v25; // rcx
  _IO_STACK_LOCATION *v26; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v28; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v30; // r9
  unsigned __int8 v31; // r15
  char v32; // r10
  char v33; // bl
  char v34; // r11
  char v35; // r12
  char *v36; // r12
  __int64 v37; // rax
  unsigned __int64 v38; // r13
  __int64 v39; // r8
  int v40; // ecx
  char v41; // r13
  char v42; // cl
  char v43; // r8
  char v44; // al
  char *v45; // r11
  unsigned int v46; // eax
  __int64 v48; // [rsp+20h] [rbp-130h]
  NTSTRSAFE_PSTR pszDest; // [rsp+28h] [rbp-128h]
  __int64 v50; // [rsp+30h] [rbp-120h]
  NTSTRSAFE_PSTR v51; // [rsp+38h] [rbp-118h]
  __int64 v52; // [rsp+40h] [rbp-110h]
  __int64 v53; // [rsp+48h] [rbp-108h]
  char v54; // [rsp+D0h] [rbp-80h]
  char v55; // [rsp+D1h] [rbp-7Fh]
  char v56; // [rsp+D8h] [rbp-78h]
  int v57; // [rsp+D8h] [rbp-78h]
  int v58; // [rsp+D8h] [rbp-78h]
  _IRP *v59; // [rsp+E0h] [rbp-70h]
  unsigned int v60; // [rsp+E0h] [rbp-70h]
  char v61; // [rsp+E8h] [rbp-68h]
  __int128 v62; // [rsp+F0h] [rbp-60h] BYREF
  GUID Guid; // [rsp+100h] [rbp-50h] BYREF
  char v64[16]; // [rsp+110h] [rbp-40h] BYREF
  __int128 v65; // [rsp+120h] [rbp-30h]

  v2 = 0;
  *(_QWORD *)&Guid.Data1 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  v61 = 0;
  v62 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  LOBYTE(v59) = 0;
  v8 = 0;
  *(_OWORD *)v64 = 0LL;
  v65 = 0LL;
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
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v6 = 1;
  v13 = (int)MasterIrp->ThreadListEntry.Flink;
  v14 = Irp->AssociatedIrp.MasterIrp;
  *(_QWORD *)&Guid.Data1 = LODWORD(MasterIrp->MdlAddress);
  v61 = v13;
  if ( (Guid.Data1 & 1) != 0 )
  {
    v59 = MasterIrp->AssociatedIrp.MasterIrp;
    v15 = *(_QWORD *)&MasterIrp->Flags;
  }
  else
  {
    LODWORD(v15) = MasterIrp->Flags;
    LOBYTE(v59) = 0;
  }
  v56 = v15;
  TcgProperties = RaidGetTcgProperties(a1, v64);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 3600) + 53LL) )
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
                v64);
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
                v64);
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
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
  if ( TcgProperties >= 0 )
  {
    goto LABEL_35;
  }
  v8 = v56;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v6 )
  {
    v57 = *(_DWORD *)(a1 + 104);
    RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v62);
    v19 = *(_QWORD *)(a1 + 24);
    if ( (byte_1401784B7 & 2) != 0 )
    {
      v20 = *(const wchar_t **)(v19 + 5144);
      v21 = v19 + 5128;
      v22 = *(_DWORD *)(v19 + 56);
      v23 = (const wchar_t *)&unk_1401572D4;
      if ( v20 )
      {
        v23 = v20;
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        v21,
        v22,
        v18,
        SBYTE1(v57),
        SBYTE2(v57),
        a1 + 2104,
        v21,
        *((const wchar_t **)&v62 + 1),
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        v23,
        "TcgAssignLockingObject",
        v64,
        TcgProperties,
        Guid.Data1,
        v61,
        v8,
        (char)v59,
        0);
    }
  }
LABEL_35:
  v24 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( v24 )
  {
    goto LABEL_101;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v26 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v26->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_101;
    }
    v28 = &EventNonReadWriteRequestComplete;
    goto LABEL_100;
  }
  if ( v26->MajorFunction != 15 )
  {
    if ( v26->MajorFunction != 27 )
    {
      goto LABEL_101;
    }
    if ( v26->MinorFunction == 7 && !v26->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(pszDest) = Irp->IoStatus.Status;
        LODWORD(v48) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v25, (__int64)v26, &Guid, Irp, v48, pszDest);
      }
      goto LABEL_101;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_101;
    }
    v28 = &EventPnpRequestComplete;
LABEL_100:
    LODWORD(v48) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v25, v28, &Guid, Irp, v48);
    goto LABEL_101;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_101;
  }
  SecurityContext = (__int64)v26->Parameters.Create.SecurityContext;
  v30 = 0LL;
  v54 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v42 = *(_BYTE *)(SecurityContext + 72);
    v30 = *(_BYTE **)(SecurityContext + 32);
    v31 = *(_BYTE *)(SecurityContext + 11);
    v41 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_101;
    }
LABEL_75:
    LOBYTE(v25) = v42 - 8;
    if ( (v25 & 0x5D) != 0 )
    {
      goto LABEL_101;
    }
    v43 = *(_BYTE *)(SecurityContext + 3);
    if ( v43 == 1 || !v30 || !v31 )
    {
      goto LABEL_94;
    }
    v44 = *v30 & 0x7F;
    if ( v44 == 114 || v44 == 115 )
    {
      v25 = (unsigned __int64)&v30[v31];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v30 + 8) > v25 )
      {
        goto LABEL_92;
      }
      v33 = v30[2];
      v32 = v30[1] & 0xF;
      v34 = v30[3];
    }
    else
    {
      v25 = (unsigned __int64)&v30[v31];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v30 + 8) > v25 )
      {
        goto LABEL_92;
      }
      v45 = v30 + 13;
      v32 = v30[2] & 0xF;
      v46 = v31;
      if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
      {
        v46 = (unsigned __int8)v30[7] + 8;
      }
      v25 = (unsigned __int64)&v30[v46];
      if ( (unsigned __int64)v45 <= v25 )
      {
        v33 = v30[12];
      }
      if ( (unsigned __int64)(v30 + 14) > v25 )
      {
        v34 = 0;
      }
      else
      {
        v34 = *v45;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_92:
    if ( (_BYTE)SecurityContext )
    {
      v35 = 1;
    }
LABEL_94:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v35 )
      {
        v34 = 0;
        v33 = 0;
        v32 = 0;
      }
      LOBYTE(v53) = v34;
      LOBYTE(v52) = v33;
      LOBYTE(v51) = v32;
      LOBYTE(v50) = v41;
      LOBYTE(pszDest) = v43;
      LODWORD(v48) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v25, SecurityContext, &Guid, Irp, v48, pszDest, v50, v51, v52, v53, Irp);
    }
    goto LABEL_101;
  }
  v36 = 0LL;
  v55 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v37 = 0LL;
    v58 = 0;
    v60 = *(_DWORD *)(SecurityContext + 56);
    if ( v60 )
    {
      do
      {
        v25 = *(unsigned int *)(SecurityContext + 4 * v37 + 120);
        if ( (unsigned int)v25 >= 0x80 )
        {
          v38 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v25 < (unsigned int)v38 )
          {
            v39 = (unsigned int)v25;
            v40 = *(_DWORD *)(v25 + SecurityContext) - 64;
            if ( v40 )
            {
              v25 = (unsigned int)(v40 - 1);
              if ( (_DWORD)v25 )
              {
                if ( (_DWORD)v25 == 1 )
                {
                  v25 = v39 + 40;
                  if ( v39 + 40 <= v38 )
                  {
                    if ( *(_DWORD *)(v39 + SecurityContext + 12) )
                    {
                      v36 = (char *)(v39 + SecurityContext + 32);
                    }
                    v30 = *(_BYTE **)(v39 + SecurityContext + 24);
LABEL_60:
                    v41 = *(_BYTE *)(v39 + SecurityContext + 8);
                    v31 = *(_BYTE *)(v39 + SecurityContext + 9);
                    goto LABEL_69;
                  }
                }
              }
              else
              {
                v25 = v39 + 56;
                if ( v39 + 56 <= v38 )
                {
                  v55 = 1;
                  if ( *(_BYTE *)(v39 + SecurityContext + 10) )
                  {
                    v36 = (char *)(v39 + SecurityContext + 24);
                  }
                  v30 = *(_BYTE **)(v39 + SecurityContext + 16);
                  v31 = *(_BYTE *)(v39 + SecurityContext + 9);
                  v54 = *(_BYTE *)(v39 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v25 = v39 + 40;
              if ( v39 + 40 <= v38 )
              {
                if ( *(_BYTE *)(v39 + SecurityContext + 10) )
                {
                  v36 = (char *)(v39 + SecurityContext + 24);
                }
                v30 = *(_BYTE **)(v39 + SecurityContext + 16);
                goto LABEL_60;
              }
            }
            if ( v55 )
            {
              break;
            }
          }
        }
        v37 = (unsigned int)(v58 + 1);
        v58 = v37;
      }
      while ( (unsigned int)v37 < v60 );
      v41 = v54;
LABEL_69:
      if ( v36 )
      {
        v42 = *v36;
        v35 = 0;
        goto LABEL_75;
      }
    }
  }
LABEL_101:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}

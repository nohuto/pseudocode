/*
 * XREFs of NvmeNamespacePersistentReserveInIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceReservationReportCapabilities
 */

__int64 __fastcall NvmeNamespacePersistentReserveInIoctl(__int64 a1, PIRP a2)
{
  _IRP *MasterIrp; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v5; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v16; // r9
  unsigned __int8 v17; // r14
  char v18; // r11
  char v19; // bp
  char v20; // r10
  char v21; // r15
  char *v22; // r15
  unsigned int v23; // r13d
  unsigned __int64 v24; // r12
  __int64 v25; // r8
  int v26; // ecx
  char v27; // r12
  char v28; // cl
  char v29; // r8
  char v30; // al
  char *v31; // r10
  unsigned int v32; // eax
  char v34; // [rsp+60h] [rbp-58h]
  char v35; // [rsp+61h] [rbp-57h]
  unsigned int v36; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC || *(_DWORD *)(&MasterIrp->Size + 1) < 0xCu )
  {
    v8 = -1073741820;
  }
  else
  {
    v7 = WORD1(MasterIrp->MdlAddress);
    if ( CurrentStackLocation->Parameters.Read.Length < v7
      || ((__int64)MasterIrp->MdlAddress & 0x1F) != 0
      && ((__int64)MasterIrp->MdlAddress & 0x1F) != 1
      && (unsigned __int64)(((__int64)MasterIrp->MdlAddress & 0x1F) - 2) > 1
      || (unsigned __int16)v7 < 8u )
    {
      v8 = -1073741811;
      goto LABEL_17;
    }
    if ( ((__int64)MasterIrp->MdlAddress & 0x1F) == 2 )
    {
      v9 = NvmeNamespaceReservationReportCapabilities(a1, (__int64)a2);
LABEL_11:
      v8 = v9;
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL) + 520LL) & 0x20) != 0
      && *(_BYTE *)(*(_QWORD *)(a1 + 176) + 31LL) )
    {
      v9 = NvmeNamespaceReservationReport(a1, (__int64)a2);
      goto LABEL_11;
    }
    v8 = -1073741808;
  }
LABEL_17:
  v10 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v8;
  if ( v10 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_83;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v5 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v5, a2->IoStatus.Status);
      }
      goto LABEL_83;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v14 = &EventPnpRequestComplete;
LABEL_82:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_83;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_83;
  }
  SecurityContext = (__int64)v12->Parameters.Create.SecurityContext;
  v16 = 0LL;
  v34 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v28 = *(_BYTE *)(SecurityContext + 72);
    v16 = *(_BYTE **)(SecurityContext + 32);
    v17 = *(_BYTE *)(SecurityContext + 11);
    v27 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_83;
    }
LABEL_57:
    LOBYTE(v11) = v28 - 8;
    if ( (v11 & 0x5D) != 0 )
    {
      goto LABEL_83;
    }
    v29 = *(_BYTE *)(SecurityContext + 3);
    if ( v29 == 1 || !v16 || !v17 )
    {
      goto LABEL_76;
    }
    v30 = *v16 & 0x7F;
    if ( v30 == 114 || v30 == 115 )
    {
      v11 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v11 )
      {
        goto LABEL_74;
      }
      v19 = v16[2];
      v18 = v16[1] & 0xF;
      v20 = v16[3];
    }
    else
    {
      v11 = (unsigned __int64)&v16[v17];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v16 + 8) > v11 )
      {
        goto LABEL_74;
      }
      v31 = v16 + 13;
      v18 = v16[2] & 0xF;
      v32 = v17;
      if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
      {
        v32 = (unsigned __int8)v16[7] + 8;
      }
      v11 = (unsigned __int64)&v16[v32];
      if ( (unsigned __int64)v31 <= v11 )
      {
        v19 = v16[12];
      }
      if ( (unsigned __int64)(v16 + 14) > v11 )
      {
        v20 = 0;
      }
      else
      {
        v20 = *v31;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_74:
    if ( (_BYTE)SecurityContext )
    {
      v21 = 1;
    }
LABEL_76:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v21 )
      {
        v20 = 0;
        v19 = 0;
        v18 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v11,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        v29,
        v27,
        v18,
        v19,
        v20,
        a2);
    }
    goto LABEL_83;
  }
  v22 = 0LL;
  v35 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v23 = 0;
    v36 = *(_DWORD *)(SecurityContext + 56);
    if ( v36 )
    {
      do
      {
        v11 = *(unsigned int *)(SecurityContext + 4LL * v23 + 120);
        if ( (unsigned int)v11 >= 0x80 )
        {
          v24 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v11 < (unsigned int)v24 )
          {
            v25 = (unsigned int)v11;
            v26 = *(_DWORD *)(v11 + SecurityContext) - 64;
            if ( v26 )
            {
              v11 = (unsigned int)(v26 - 1);
              if ( (_DWORD)v11 )
              {
                if ( (_DWORD)v11 == 1 )
                {
                  v11 = v25 + 40;
                  if ( v25 + 40 <= v24 )
                  {
                    if ( *(_DWORD *)(v25 + SecurityContext + 12) )
                    {
                      v22 = (char *)(v25 + SecurityContext + 32);
                    }
                    v16 = *(_BYTE **)(v25 + SecurityContext + 24);
LABEL_42:
                    v27 = *(_BYTE *)(v25 + SecurityContext + 8);
                    v17 = *(_BYTE *)(v25 + SecurityContext + 9);
                    goto LABEL_51;
                  }
                }
              }
              else
              {
                v11 = v25 + 56;
                if ( v25 + 56 <= v24 )
                {
                  v35 = 1;
                  if ( *(_BYTE *)(v25 + SecurityContext + 10) )
                  {
                    v22 = (char *)(v25 + SecurityContext + 24);
                  }
                  v16 = *(_BYTE **)(v25 + SecurityContext + 16);
                  v17 = *(_BYTE *)(v25 + SecurityContext + 9);
                  v34 = *(_BYTE *)(v25 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v11 = v25 + 40;
              if ( v25 + 40 <= v24 )
              {
                if ( *(_BYTE *)(v25 + SecurityContext + 10) )
                {
                  v22 = (char *)(v25 + SecurityContext + 24);
                }
                v16 = *(_BYTE **)(v25 + SecurityContext + 16);
                goto LABEL_42;
              }
            }
            if ( v35 )
            {
              break;
            }
          }
        }
        ++v23;
      }
      while ( v23 < v36 );
      v27 = v34;
LABEL_51:
      if ( v22 )
      {
        v28 = *v22;
        v21 = 0;
        goto LABEL_57;
      }
    }
  }
LABEL_83:
  IofCompleteRequest(a2, 0);
  return v8;
}

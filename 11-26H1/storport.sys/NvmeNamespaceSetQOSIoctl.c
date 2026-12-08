/*
 * XREFs of NvmeNamespaceSetQOSIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorEtwNvmeNamespaceEvent
 *     StorpTelemetryMarkNamespaceResponsive
 */

__int64 __fastcall NvmeNamespaceSetQOSIoctl(__int64 a1, PIRP a2)
{
  __int64 v2; // r13
  int v3; // ebx
  _IRP *MasterIrp; // r14
  unsigned int v7; // edi
  const wchar_t *v8; // r15
  int v9; // eax
  unsigned int v10; // r10d
  unsigned int IrpCount; // r9d
  unsigned int Flags; // r8d
  unsigned int v13; // ecx
  unsigned int SystemBuffer_high; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // edx
  __int64 v19; // rax
  int v20; // eax
  wchar_t *Buffer; // rax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v28; // r9
  unsigned __int8 v29; // r14
  char v30; // r11
  char v31; // si
  char v32; // r10
  char v33; // r15
  char *v34; // r15
  unsigned int v35; // r13d
  unsigned __int64 v36; // r12
  __int64 v37; // r8
  int v38; // ecx
  char v39; // r12
  char v40; // cl
  char v41; // al
  char v42; // r8
  char *v43; // r10
  unsigned int v44; // eax
  __int64 v46; // [rsp+20h] [rbp-E8h]
  __int64 v47; // [rsp+28h] [rbp-E0h]
  __int64 v48; // [rsp+30h] [rbp-D8h]
  __int64 v49; // [rsp+38h] [rbp-D0h]
  char v50; // [rsp+A0h] [rbp-68h]
  char v51; // [rsp+A1h] [rbp-67h]
  unsigned int v52; // [rsp+A4h] [rbp-64h]
  UNICODE_STRING GuidString; // [rsp+A8h] [rbp-60h] BYREF
  GUID Guid; // [rsp+B8h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  GuidString = 0LL;
  v7 = 0;
  v8 = 0LL;
  if ( (*(_BYTE *)(v2 + 136) & 2) != 0 )
  {
    v7 = -1073741637;
    goto LABEL_36;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x24 )
  {
    v7 = -1073741820;
    goto LABEL_36;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 36 || *(_DWORD *)(&MasterIrp->Size + 1) != 36 )
  {
    goto LABEL_35;
  }
  RtlStringFromGUID((const GUID *const)(a1 + 160), &GuidString);
  if ( LOBYTE(MasterIrp->MdlAddress) )
  {
    v10 = *(&MasterIrp->Flags + 1);
    if ( v10 >= 0x3E8 && v10 == 1000 * (v10 / 0x3E8) )
    {
      IrpCount = MasterIrp->AssociatedIrp.IrpCount;
      if ( IrpCount >= 0x3E8 && IrpCount == 1000 * (IrpCount / 0x3E8) )
      {
        Flags = MasterIrp->Flags;
        v13 = -1;
        if ( Flags == -1 || Flags == 500 * (Flags / 0x1F4) )
        {
          SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
          if ( (SystemBuffer_high == -1 || SystemBuffer_high == 500 * (SystemBuffer_high / 0x1F4))
            && HIDWORD(MasterIrp->MdlAddress) <= 0xFF
            && v10 < 0x3E80000
            && IrpCount < 0x3E80000 )
          {
            *(_BYTE *)(a1 + 668) = BYTE4(MasterIrp->MdlAddress);
            v15 = *(&MasterIrp->Flags + 1) / 0x3E8;
            *(_WORD *)(a1 + 652) = v15;
            v16 = MasterIrp->Flags;
            if ( v16 == -1 )
            {
              v17 = -1;
            }
            else
            {
              v17 = v16 / 0x1F4;
            }
            *(_DWORD *)(a1 + 664) = v17;
            *(_WORD *)(a1 + 654) = MasterIrp->AssociatedIrp.IrpCount / 0x3E8u;
            *(_DWORD *)(a1 + 660) = MasterIrp->ThreadListEntry.Flink;
            v18 = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
            if ( v18 != -1 )
            {
              v13 = v18 / 0x1F4;
            }
            *(_DWORD *)(a1 + 656) = v13;
            v19 = 10000000 * ((unsigned __int16)v15 + 1 + ((v17 + v13) >> 1));
            if ( (unsigned int)v19 > 0x11E1A300 )
            {
              v19 = 300000000LL;
            }
            *(_QWORD *)(a1 + 672) = v19;
            v20 = *(_DWORD *)(a1 + 648);
            if ( (v20 & 1) != 0 )
            {
              v8 = L"NVMe updating QoS settings";
            }
            else
            {
              v8 = L"NVMe enabling QoS";
              v20 |= 1u;
            }
            *(_DWORD *)(a1 + 648) = v20 | 2;
            goto LABEL_32;
          }
        }
      }
    }
LABEL_35:
    v7 = -1073741811;
    goto LABEL_36;
  }
  v9 = *(_DWORD *)(a1 + 648);
  if ( (v9 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 660) = 0LL;
    v8 = L"NVMe disabling QoS";
    *(_QWORD *)(a1 + 652) = 0LL;
    *(_DWORD *)(a1 + 648) = v9 & 0xFFFFFFFE;
    *(_QWORD *)(a1 + 672) = -1LL;
    *(_QWORD *)(v2 + 1444) = 0LL;
    *(_DWORD *)(v2 + 1440) = 0;
    StorpTelemetryMarkNamespaceResponsive(a1);
    *(_QWORD *)(a1 + 112) &= ~0x200uLL;
    *(_DWORD *)(a1 + 648) |= 2u;
  }
LABEL_32:
  Buffer = (wchar_t *)&word_140156EDC;
  if ( GuidString.Buffer )
  {
    Buffer = GuidString.Buffer;
  }
  StorEtwNvmeNamespaceEvent(a1, 1, 4, (__int64)v8, Buffer, 0, (void *)&word_140156EDC, 0);
LABEL_36:
  v22 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v7;
  if ( v22 )
  {
    goto LABEL_102;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_102;
    }
    LODWORD(v46) = a2->IoStatus.Status;
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_101;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_102;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v47) = a2->IoStatus.Status;
        LODWORD(v46) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v23, (__int64)CurrentStackLocation, &Guid, a2, v46, v47);
      }
      goto LABEL_102;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_102;
    }
    v26 = &EventPnpRequestComplete;
    LODWORD(v46) = a2->IoStatus.Status;
LABEL_101:
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, a2, v46);
    goto LABEL_102;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_102;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v28 = 0LL;
  v50 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v40 = *(_BYTE *)(SecurityContext + 72);
    v28 = *(_BYTE **)(SecurityContext + 32);
    v29 = *(_BYTE *)(SecurityContext + 11);
    v39 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_102;
    }
LABEL_76:
    LOBYTE(v23) = v40 - 8;
    if ( (v23 & 0x5D) != 0 )
    {
      goto LABEL_102;
    }
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v28 || !v29 )
    {
      goto LABEL_95;
    }
    v41 = *v28 & 0x7F;
    if ( v41 == 114 || v41 == 115 )
    {
      v23 = (unsigned __int64)&v28[v29];
      v42 = 0;
      if ( (unsigned __int64)(v28 + 8) > v23 )
      {
        goto LABEL_93;
      }
      v31 = v28[2];
      v30 = v28[1] & 0xF;
      v32 = v28[3];
    }
    else
    {
      v23 = (unsigned __int64)&v28[v29];
      v42 = 0;
      if ( (unsigned __int64)(v28 + 8) > v23 )
      {
        goto LABEL_93;
      }
      v43 = v28 + 13;
      v30 = v28[2] & 0xF;
      v44 = v29;
      if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v29 )
      {
        v44 = (unsigned __int8)v28[7] + 8;
      }
      v23 = (unsigned __int64)&v28[v44];
      if ( (unsigned __int64)v43 <= v23 )
      {
        v31 = v28[12];
      }
      if ( (unsigned __int64)(v28 + 14) > v23 )
      {
        v32 = 0;
      }
      else
      {
        v32 = *v43;
      }
    }
    v42 = 1;
LABEL_93:
    if ( v42 )
    {
      v33 = 1;
    }
LABEL_95:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v33 )
      {
        v32 = 0;
        v31 = 0;
        v30 = 0;
      }
      LOBYTE(v49) = v30;
      LOBYTE(v48) = v39;
      LOBYTE(v47) = *(_BYTE *)(SecurityContext + 3);
      LODWORD(v46) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v23, SecurityContext, &Guid, a2, v46, v47, v48, v49, v31, v32, a2);
    }
    goto LABEL_102;
  }
  v34 = 0LL;
  v51 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v35 = 0;
    v52 = *(_DWORD *)(SecurityContext + 56);
    if ( v52 )
    {
      do
      {
        v23 = *(unsigned int *)(SecurityContext + 4LL * v35 + 120);
        if ( (unsigned int)v23 >= 0x80 )
        {
          v36 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v23 < (unsigned int)v36 )
          {
            v37 = (unsigned int)v23;
            v38 = *(_DWORD *)(v23 + SecurityContext) - 64;
            if ( v38 )
            {
              v23 = (unsigned int)(v38 - 1);
              if ( (_DWORD)v23 )
              {
                if ( (_DWORD)v23 == 1 )
                {
                  v23 = v37 + 40;
                  if ( v37 + 40 <= v36 )
                  {
                    if ( *(_DWORD *)(v37 + SecurityContext + 12) )
                    {
                      v34 = (char *)(v37 + SecurityContext + 32);
                    }
                    v28 = *(_BYTE **)(v37 + SecurityContext + 24);
LABEL_61:
                    v39 = *(_BYTE *)(v37 + SecurityContext + 8);
                    v29 = *(_BYTE *)(v37 + SecurityContext + 9);
                    goto LABEL_70;
                  }
                }
              }
              else
              {
                v23 = v37 + 56;
                if ( v37 + 56 <= v36 )
                {
                  v51 = 1;
                  if ( *(_BYTE *)(v37 + SecurityContext + 10) )
                  {
                    v34 = (char *)(v37 + SecurityContext + 24);
                  }
                  v28 = *(_BYTE **)(v37 + SecurityContext + 16);
                  v29 = *(_BYTE *)(v37 + SecurityContext + 9);
                  v50 = *(_BYTE *)(v37 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v23 = v37 + 40;
              if ( v37 + 40 <= v36 )
              {
                if ( *(_BYTE *)(v37 + SecurityContext + 10) )
                {
                  v34 = (char *)(v37 + SecurityContext + 24);
                }
                v28 = *(_BYTE **)(v37 + SecurityContext + 16);
                goto LABEL_61;
              }
            }
            if ( v51 )
            {
              break;
            }
          }
        }
        ++v35;
      }
      while ( v35 < v52 );
      v39 = v50;
LABEL_70:
      if ( v34 )
      {
        v40 = *v34;
        v33 = 0;
        goto LABEL_76;
      }
    }
  }
LABEL_102:
  IofCompleteRequest(a2, 0);
  return v7;
}

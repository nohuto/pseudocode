/*
 * XREFs of NvmeNamespaceSetLedState
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceSetLedState(__int64 a1, PIRP a2)
{
  int v3; // ebx
  _IRP *MasterIrp; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int MdlAddress; // eax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *v10; // rdx
  int v11; // eax
  __int64 SecurityContext; // rdx
  _BYTE *v13; // r9
  unsigned __int8 v14; // r14
  char v15; // r11
  char v16; // si
  char v17; // r10
  char v18; // r15
  int v19; // eax
  char *v20; // r15
  unsigned int v21; // r13d
  unsigned __int64 v22; // r12
  __int64 v23; // r8
  int v24; // ecx
  char v25; // r12
  const EVENT_DESCRIPTOR *v26; // rdx
  char v27; // cl
  int *Information; // rax
  unsigned int v30; // r13d
  unsigned __int64 v31; // r12
  int v32; // ecx
  char v33; // r8
  char v34; // al
  char *v35; // r10
  unsigned int v36; // eax
  int Status; // [rsp+20h] [rbp-60h]
  char v38; // [rsp+60h] [rbp-20h]
  char v39; // [rsp+61h] [rbp-1Fh]
  char v40; // [rsp+61h] [rbp-1Fh]
  unsigned int v41; // [rsp+64h] [rbp-1Ch]
  unsigned int v42; // [rsp+64h] [rbp-1Ch]
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10
    && *(_DWORD *)&MasterIrp->Type == 16
    && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x10u )
  {
    MdlAddress = (unsigned int)MasterIrp->MdlAddress;
    if ( (MdlAddress & 0x3FF) != 0 )
    {
      if ( RtlNumberOfSetBitsUlongPtr(MdlAddress) == 1 )
      {
        ++a2->CurrentLocation;
        ++a2->Tail.Overlay.CurrentStackLocation;
        return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
      }
      v8 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      a2->IoStatus.Status = -1073741811;
      if ( v8 )
      {
        goto LABEL_98;
      }
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      v10 = a2->Tail.Overlay.CurrentStackLocation;
      if ( v10->MajorFunction != 14 )
      {
        v11 = v10->MajorFunction - 15;
        if ( v10->MajorFunction == 15 )
        {
          if ( byte_1401784B1 >= 0 )
          {
            goto LABEL_98;
          }
          SecurityContext = (__int64)v10->Parameters.Create.SecurityContext;
          v13 = 0LL;
          v38 = 0;
          v14 = 0;
          v15 = 0;
          v16 = 0;
          v17 = 0;
          v18 = 0;
          v19 = *(unsigned __int8 *)(SecurityContext + 2);
          if ( (_BYTE)v19 == 40 )
          {
            v20 = 0LL;
            v39 = 0;
            if ( !*(_DWORD *)(SecurityContext + 20) )
            {
              v21 = 0;
              v41 = *(_DWORD *)(SecurityContext + 56);
              if ( v41 )
              {
                while ( 1 )
                {
                  v9 = *(unsigned int *)(SecurityContext + 4LL * v21 + 120);
                  if ( (unsigned int)v9 >= 0x80 )
                  {
                    v22 = *(unsigned int *)(SecurityContext + 16);
                    if ( (unsigned int)v9 < (unsigned int)v22 )
                    {
                      v23 = (unsigned int)v9;
                      v24 = *(_DWORD *)(v9 + SecurityContext) - 64;
                      if ( v24 )
                      {
                        v9 = (unsigned int)(v24 - 1);
                        if ( (_DWORD)v9 )
                        {
                          if ( (_DWORD)v9 == 1 )
                          {
                            v9 = v23 + 40;
                            if ( v23 + 40 <= v22 )
                            {
                              goto LABEL_19;
                            }
                          }
                        }
                        else
                        {
                          v9 = v23 + 56;
                          if ( v23 + 56 <= v22 )
                          {
                            v39 = 1;
                            if ( *(_BYTE *)(v23 + SecurityContext + 10) )
                            {
                              v20 = (char *)(v23 + SecurityContext + 24);
                            }
                            v13 = *(_BYTE **)(v23 + SecurityContext + 16);
                            v14 = *(_BYTE *)(v23 + SecurityContext + 9);
                            v38 = *(_BYTE *)(v23 + SecurityContext + 8);
                          }
                        }
                      }
                      else
                      {
                        v9 = v23 + 40;
                        if ( v23 + 40 <= v22 )
                        {
                          goto LABEL_67;
                        }
                      }
                      if ( v39 )
                      {
                        goto LABEL_32;
                      }
                    }
                  }
                  if ( ++v21 >= v41 )
                  {
                    goto LABEL_32;
                  }
                }
              }
            }
            goto LABEL_98;
          }
          goto LABEL_70;
        }
        goto LABEL_41;
      }
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_98;
      }
      Status = a2->IoStatus.Status;
LABEL_96:
      v26 = &EventNonReadWriteRequestComplete;
      goto LABEL_97;
    }
  }
  v8 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741811;
  if ( v8 )
  {
    goto LABEL_98;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v10 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v10->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_98;
    }
    v9 = (unsigned int)a2->IoStatus.Status;
    Status = a2->IoStatus.Status;
    goto LABEL_96;
  }
  v11 = v10->MajorFunction - 15;
  if ( v10->MajorFunction != 15 )
  {
LABEL_41:
    if ( v11 != 12 )
    {
      goto LABEL_98;
    }
    if ( v10->MinorFunction == 7 && !v10->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)v10, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_98;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_98;
    }
    v26 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_97:
    McTemplateK0pd_EtwWriteTransfer(v9, v26, &Guid, a2, Status);
    goto LABEL_98;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_98;
  }
  SecurityContext = (__int64)v10->Parameters.Create.SecurityContext;
  v13 = 0LL;
  v38 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = *(unsigned __int8 *)(SecurityContext + 2);
  if ( (_BYTE)v19 != 40 )
  {
LABEL_70:
    v25 = *(_BYTE *)(SecurityContext + 4);
    v14 = *(_BYTE *)(SecurityContext + 11);
    v13 = *(_BYTE **)(SecurityContext + 32);
    v27 = *(_BYTE *)(SecurityContext + 72);
    if ( v19 )
    {
      goto LABEL_98;
    }
    goto LABEL_71;
  }
  v20 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_98;
  }
  v30 = 0;
  v42 = *(_DWORD *)(SecurityContext + 56);
  if ( !v42 )
  {
    goto LABEL_98;
  }
  do
  {
    v9 = *(unsigned int *)(SecurityContext + 4LL * v30 + 120);
    if ( (unsigned int)v9 >= 0x80 )
    {
      v31 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v9 < (unsigned int)v31 )
      {
        v23 = (unsigned int)v9;
        v32 = *(_DWORD *)(v9 + SecurityContext) - 64;
        if ( v32 )
        {
          v9 = (unsigned int)(v32 - 1);
          if ( (_DWORD)v9 )
          {
            if ( (_DWORD)v9 == 1 )
            {
              v9 = v23 + 40;
              if ( v23 + 40 <= v31 )
              {
LABEL_19:
                if ( *(_DWORD *)(v23 + SecurityContext + 12) )
                {
                  v20 = (char *)(v23 + SecurityContext + 32);
                }
                v13 = *(_BYTE **)(v23 + SecurityContext + 24);
LABEL_22:
                v25 = *(_BYTE *)(v23 + SecurityContext + 8);
                v14 = *(_BYTE *)(v23 + SecurityContext + 9);
                goto LABEL_33;
              }
            }
          }
          else
          {
            v9 = v23 + 56;
            if ( v23 + 56 <= v31 )
            {
              v40 = 1;
              if ( *(_BYTE *)(v23 + SecurityContext + 10) )
              {
                v20 = (char *)(v23 + SecurityContext + 24);
              }
              v13 = *(_BYTE **)(v23 + SecurityContext + 16);
              v14 = *(_BYTE *)(v23 + SecurityContext + 9);
              v38 = *(_BYTE *)(v23 + SecurityContext + 8);
            }
          }
        }
        else
        {
          v9 = v23 + 40;
          if ( v23 + 40 <= v31 )
          {
LABEL_67:
            if ( *(_BYTE *)(v23 + SecurityContext + 10) )
            {
              v20 = (char *)(v23 + SecurityContext + 24);
            }
            v13 = *(_BYTE **)(v23 + SecurityContext + 16);
            goto LABEL_22;
          }
        }
        if ( v40 )
        {
          break;
        }
      }
    }
    ++v30;
  }
  while ( v30 < v42 );
LABEL_32:
  v25 = v38;
LABEL_33:
  if ( !v20 )
  {
    goto LABEL_98;
  }
  v27 = *v20;
  v18 = 0;
LABEL_71:
  LOBYTE(v9) = v27 - 8;
  if ( (v9 & 0x5D) == 0 )
  {
    v33 = *(_BYTE *)(SecurityContext + 3);
    if ( v33 == 1 || !v13 || !v14 )
    {
LABEL_90:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v18 )
        {
          v17 = 0;
          v16 = 0;
          v15 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v9,
          SecurityContext,
          &Guid,
          a2,
          a2->IoStatus.Status,
          v33,
          v25,
          v15,
          v16,
          v17,
          a2);
      }
      goto LABEL_98;
    }
    v34 = *v13 & 0x7F;
    if ( v34 == 114 || v34 == 115 )
    {
      v9 = (unsigned __int64)&v13[v14];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v13 + 8) > v9 )
      {
        goto LABEL_88;
      }
      v17 = v13[3];
      v15 = v13[1] & 0xF;
      v16 = v13[2];
    }
    else
    {
      v9 = (unsigned __int64)&v13[v14];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v13 + 8) > v9 )
      {
        goto LABEL_88;
      }
      v35 = v13 + 13;
      v15 = v13[2] & 0xF;
      v36 = v14;
      if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
      {
        v36 = (unsigned __int8)v13[7] + 8;
      }
      v9 = (unsigned __int64)&v13[v36];
      if ( (unsigned __int64)v35 <= v9 )
      {
        v16 = v13[12];
      }
      if ( (unsigned __int64)(v13 + 14) > v9 )
      {
        v17 = 0;
      }
      else
      {
        v17 = *v35;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_88:
    if ( (_BYTE)SecurityContext )
    {
      v18 = 1;
    }
    goto LABEL_90;
  }
LABEL_98:
  IofCompleteRequest(a2, 0);
  return STATUS_INVALID_PARAMETER;
}

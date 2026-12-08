/*
 * XREFs of RaUnitProtocolCommandIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaGetProtocolCommandEffects
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaValidateProtocolCommandIoctl
 */

NTSTATUS __fastcall RaUnitProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *v5; // rdi
  NTSTATUS ProtocolCommandEffects; // r15d
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rdx
  _BYTE *v14; // r9
  unsigned __int8 v15; // r14
  char v16; // r11
  char v17; // si
  char v18; // r10
  char v19; // r12
  char *v20; // r12
  unsigned int v21; // ecx
  __int64 v22; // rax
  unsigned __int64 v23; // r13
  __int64 v24; // r8
  int v25; // ecx
  char v26; // r13
  char v27; // cl
  char v28; // al
  char v29; // r8
  char *v30; // r10
  unsigned int v31; // eax
  char v32; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int8 v33[3]; // [rsp+61h] [rbp-8h] BYREF
  int v34; // [rsp+64h] [rbp-5h]
  unsigned int v35; // [rsp+68h] [rbp-1h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  v32 = 0;
  v33[0] = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    ProtocolCommandEffects = STATUS_INFO_LENGTH_MISMATCH;
LABEL_11:
    v5->IoStatus.Information = 0LL;
    goto LABEL_12;
  }
  if ( SHIDWORD(a2->AssociatedIrp.MasterIrp->MdlAddress) < 0 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  ProtocolCommandEffects = RaValidateProtocolCommandIoctl(*(_QWORD *)(a1 + 8), a2);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
  ProtocolCommandEffects = RaGetProtocolCommandEffects(*(_QWORD **)(a1 + 8), v5, &v32, v33);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
  a2 = v5;
  if ( v32 )
  {
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  ProtocolCommandEffects = RaidUnitSendSrbProtocolCommandSynchronously(a1, v5, v33[0]);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
LABEL_12:
  v8 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v5->Tail.CompletionKey + 21) = -84;
  v5->IoStatus.Status = ProtocolCommandEffects;
  if ( v8 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(v5, &Guid);
  v10 = (__int64)v5->Tail.Overlay.CurrentStackLocation;
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_78;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_77;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_78;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)v5->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, v5, v2, v5->IoStatus.Status);
      }
      goto LABEL_78;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_78;
    }
    v12 = &EventPnpRequestComplete;
LABEL_77:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, v5, v5->IoStatus.Status);
    goto LABEL_78;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_78;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0LL;
  v32 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) == 40 )
  {
    v20 = 0LL;
    v33[0] = 0;
    if ( *(_DWORD *)(v13 + 20) )
    {
      goto LABEL_78;
    }
    v21 = *(_DWORD *)(v13 + 56);
    v22 = 0LL;
    v34 = 0;
    v35 = v21;
    if ( !v21 )
    {
      goto LABEL_78;
    }
    while ( 1 )
    {
      v9 = *(unsigned int *)(v13 + 4 * v22 + 120);
      if ( (unsigned int)v9 >= 0x80 )
      {
        v23 = *(unsigned int *)(v13 + 16);
        if ( (unsigned int)v9 < (unsigned int)v23 )
        {
          v24 = (unsigned int)v9;
          v25 = *(_DWORD *)(v9 + v13) - 64;
          if ( v25 )
          {
            v9 = (unsigned int)(v25 - 1);
            if ( (_DWORD)v9 )
            {
              if ( (_DWORD)v9 == 1 )
              {
                v9 = v24 + 40;
                if ( v24 + 40 <= v23 )
                {
                  if ( *(_DWORD *)(v24 + v13 + 12) )
                  {
                    v20 = (char *)(v24 + v13 + 32);
                  }
                  v14 = *(_BYTE **)(v24 + v13 + 24);
                  goto LABEL_50;
                }
              }
            }
            else
            {
              v9 = v24 + 56;
              if ( v24 + 56 <= v23 )
              {
                v33[0] = 1;
                if ( *(_BYTE *)(v24 + v13 + 10) )
                {
                  v20 = (char *)(v24 + v13 + 24);
                }
                v14 = *(_BYTE **)(v24 + v13 + 16);
                v15 = *(_BYTE *)(v24 + v13 + 9);
                v32 = *(_BYTE *)(v24 + v13 + 8);
              }
            }
          }
          else
          {
            v9 = v24 + 40;
            if ( v24 + 40 <= v23 )
            {
              if ( *(_BYTE *)(v24 + v13 + 10) )
              {
                v20 = (char *)(v24 + v13 + 24);
              }
              v14 = *(_BYTE **)(v24 + v13 + 16);
LABEL_50:
              v26 = *(_BYTE *)(v24 + v13 + 8);
              v15 = *(_BYTE *)(v24 + v13 + 9);
LABEL_44:
              if ( v20 )
              {
                v27 = *v20;
                v19 = 0;
                goto LABEL_52;
              }
              goto LABEL_78;
            }
          }
          if ( v33[0] )
          {
            goto LABEL_43;
          }
        }
      }
      v22 = (unsigned int)(v34 + 1);
      v34 = v22;
      if ( (unsigned int)v22 >= v35 )
      {
LABEL_43:
        v26 = v32;
        goto LABEL_44;
      }
    }
  }
  v27 = *(_BYTE *)(v13 + 72);
  v14 = *(_BYTE **)(v13 + 32);
  v15 = *(_BYTE *)(v13 + 11);
  v26 = *(_BYTE *)(v13 + 4);
  if ( *(_BYTE *)(v13 + 2) )
  {
    goto LABEL_78;
  }
LABEL_52:
  LOBYTE(v9) = v27 - 8;
  if ( (v9 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v13 + 3) == 1 || !v14 || !v15 )
    {
LABEL_71:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v19 )
        {
          v18 = 0;
          v17 = 0;
          v16 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v9,
          v13,
          &Guid,
          v5,
          v5->IoStatus.Status,
          *(_BYTE *)(v13 + 3),
          v26,
          v16,
          v17,
          v18,
          v5);
      }
      goto LABEL_78;
    }
    v28 = *v14 & 0x7F;
    if ( v28 == 114 || v28 == 115 )
    {
      v9 = (unsigned __int64)&v14[v15];
      v29 = 0;
      if ( (unsigned __int64)(v14 + 8) > v9 )
      {
        goto LABEL_69;
      }
      v17 = v14[2];
      v16 = v14[1] & 0xF;
      v18 = v14[3];
    }
    else
    {
      v9 = (unsigned __int64)&v14[v15];
      v29 = 0;
      if ( (unsigned __int64)(v14 + 8) > v9 )
      {
        goto LABEL_69;
      }
      v30 = v14 + 13;
      v16 = v14[2] & 0xF;
      v31 = v15;
      if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
      {
        v31 = (unsigned __int8)v14[7] + 8;
      }
      v9 = (unsigned __int64)&v14[v31];
      if ( (unsigned __int64)v30 <= v9 )
      {
        v17 = v14[12];
      }
      if ( (unsigned __int64)(v14 + 14) > v9 )
      {
        v18 = 0;
      }
      else
      {
        v18 = *v30;
      }
    }
    v29 = 1;
LABEL_69:
    if ( v29 )
    {
      v19 = 1;
    }
    goto LABEL_71;
  }
LABEL_78:
  IofCompleteRequest(v5, 0);
  return ProtocolCommandEffects;
}

/*
 * XREFs of NvmeAdapterQueryInterfaceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortQueryInterfaceFdoInfo
 *     PortQueryInterfaceFdoQdr
 *     RaForwardIrp
 */

__int64 __fastcall NvmeAdapterQueryInterfaceIrp(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v5; // ebx
  GUID *InterfaceType; // rcx
  GUID *v7; // rcx
  GUID *v8; // rcx
  _IO_STACK_LOCATION *v9; // rax
  _LARGE_INTEGER ByteOffset; // rax
  unsigned int v11; // r14d
  bool v12; // zf
  unsigned __int64 v13; // rcx
  _IO_STACK_LOCATION *v14; // rdx
  int *Information; // rax
  int InterfaceFdoInfo; // eax
  __int64 v17; // rcx
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v20; // r9
  unsigned __int8 v21; // r15
  char v22; // r11
  char v23; // bp
  char v24; // r10
  char v25; // r12
  char *v26; // r12
  __int64 v27; // rax
  unsigned __int64 v28; // r13
  __int64 v29; // r8
  int v30; // ecx
  char v31; // r13
  char v32; // cl
  char v33; // al
  char v34; // r8
  char *v35; // r10
  unsigned int v36; // eax
  char v38; // [rsp+60h] [rbp-78h]
  char v39; // [rsp+61h] [rbp-77h]
  int v40; // [rsp+64h] [rbp-74h]
  unsigned int v41; // [rsp+68h] [rbp-70h]
  GUID Guid; // [rsp+70h] [rbp-68h] BYREF
  GUID v43; // [rsp+80h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v43 = 0LL;
  v5 = 0;
  InterfaceType = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( InterfaceType == &GUID_STORAGE_QUERY_FDO_INFO
    || RtlCompareMemory(InterfaceType, &GUID_STORAGE_QUERY_FDO_INFO, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoInfo((__int64)InterfaceType, (__int64)a2, *(_QWORD *)(a1 + 32));
  }
  else
  {
    v7 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
    if ( v7 != &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS
      && RtlCompareMemory(v7, &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS, 0x10uLL) != 16 )
    {
      v8 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
      if ( v8 == &GUID_THERMAL_COOLING_INTERFACE || RtlCompareMemory(v8, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) == 16 )
      {
        v9 = a2->Tail.Overlay.CurrentStackLocation;
        if ( v9->Parameters.QueryInterface.Size >= 0x38u )
        {
          if ( v9->Parameters.QueryInterface.Version )
          {
            ByteOffset = v9->Parameters.Read.ByteOffset;
            v11 = 0;
            *(_QWORD *)(ByteOffset.QuadPart + 16) = RaidNullReference;
            *(_QWORD *)(ByteOffset.QuadPart + 24) = RaidNullReference;
            *(_QWORD *)(ByteOffset.QuadPart + 48) = NvmeAdapterPassiveCoolingCallback;
            *(_DWORD *)ByteOffset.QuadPart = 65592;
            *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
            *(_QWORD *)(ByteOffset.QuadPart + 40) = 0LL;
            goto LABEL_10;
          }
        }
      }
      goto LABEL_23;
    }
    InterfaceFdoInfo = PortQueryInterfaceFdoQdr((__int64)v7, (__int64)a2, *(int **)(a1 + 1016));
  }
  v11 = InterfaceFdoInfo;
  a2->IoStatus.Status = InterfaceFdoInfo;
  if ( InterfaceFdoInfo < 0 )
  {
LABEL_10:
    v12 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = v11;
    if ( v12 )
    {
      goto LABEL_83;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v14->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v18 = &EventNonReadWriteRequestComplete;
        goto LABEL_82;
      }
LABEL_83:
      IofCompleteRequest(a2, 0);
      return v11;
    }
    if ( v14->MajorFunction != 15 )
    {
      if ( v14->MajorFunction == 27 )
      {
        if ( v14->MinorFunction == 7 && !v14->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v5 = *Information;
            }
            McTemplateK0pqd_EtwWriteTransfer(v13, (__int64)v14, &Guid, a2, v5, a2->IoStatus.Status);
          }
          goto LABEL_83;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v18 = &EventPnpRequestComplete;
LABEL_82:
          McTemplateK0pd_EtwWriteTransfer(v13, v18, &Guid, a2, a2->IoStatus.Status);
          goto LABEL_83;
        }
      }
      goto LABEL_83;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_83;
    }
    SecurityContext = (__int64)v14->Parameters.Create.SecurityContext;
    v20 = 0LL;
    v38 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v26 = 0LL;
      v39 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_83;
      }
      v27 = 0LL;
      v40 = 0;
      v41 = *(_DWORD *)(SecurityContext + 56);
      if ( !v41 )
      {
        goto LABEL_83;
      }
      do
      {
        v13 = *(unsigned int *)(SecurityContext + 4 * v27 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v28 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v13 < (unsigned int)v28 )
          {
            v29 = (unsigned int)v13;
            v30 = *(_DWORD *)(v13 + SecurityContext) - 64;
            if ( v30 )
            {
              v13 = (unsigned int)(v30 - 1);
              if ( (_DWORD)v13 )
              {
                if ( (_DWORD)v13 == 1 )
                {
                  v13 = v29 + 40;
                  if ( v29 + 40 <= v28 )
                  {
                    if ( *(_DWORD *)(v29 + SecurityContext + 12) )
                    {
                      v26 = (char *)(v29 + SecurityContext + 32);
                    }
                    v20 = *(_BYTE **)(v29 + SecurityContext + 24);
LABEL_42:
                    v31 = *(_BYTE *)(v29 + SecurityContext + 8);
                    v21 = *(_BYTE *)(v29 + SecurityContext + 9);
                    goto LABEL_51;
                  }
                }
              }
              else
              {
                v13 = v29 + 56;
                if ( v29 + 56 <= v28 )
                {
                  v39 = 1;
                  if ( *(_BYTE *)(v29 + SecurityContext + 10) )
                  {
                    v26 = (char *)(v29 + SecurityContext + 24);
                  }
                  v20 = *(_BYTE **)(v29 + SecurityContext + 16);
                  v21 = *(_BYTE *)(v29 + SecurityContext + 9);
                  v38 = *(_BYTE *)(v29 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v13 = v29 + 40;
              if ( v29 + 40 <= v28 )
              {
                if ( *(_BYTE *)(v29 + SecurityContext + 10) )
                {
                  v26 = (char *)(v29 + SecurityContext + 24);
                }
                v20 = *(_BYTE **)(v29 + SecurityContext + 16);
                goto LABEL_42;
              }
            }
            if ( v39 )
            {
              break;
            }
          }
        }
        v27 = (unsigned int)(v40 + 1);
        v40 = v27;
      }
      while ( (unsigned int)v27 < v41 );
      v31 = v38;
LABEL_51:
      if ( !v26 )
      {
        goto LABEL_83;
      }
      v32 = *v26;
      v25 = 0;
    }
    else
    {
      v32 = *(_BYTE *)(SecurityContext + 72);
      v20 = *(_BYTE **)(SecurityContext + 32);
      v21 = *(_BYTE *)(SecurityContext + 11);
      v31 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_83;
      }
    }
    LOBYTE(v13) = v32 - 8;
    if ( (v13 & 0x5D) != 0 )
    {
      goto LABEL_83;
    }
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v20 || !v21 )
    {
LABEL_76:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v25 )
        {
          v24 = 0;
          v23 = 0;
          v22 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v13,
          SecurityContext,
          &Guid,
          a2,
          a2->IoStatus.Status,
          *(_BYTE *)(SecurityContext + 3),
          v31,
          v22,
          v23,
          v24,
          a2);
      }
      goto LABEL_83;
    }
    v33 = *v20 & 0x7F;
    if ( v33 == 114 || v33 == 115 )
    {
      v13 = (unsigned __int64)&v20[v21];
      v34 = 0;
      if ( (unsigned __int64)(v20 + 8) > v13 )
      {
        goto LABEL_74;
      }
      v23 = v20[2];
      v22 = v20[1] & 0xF;
      v24 = v20[3];
    }
    else
    {
      v13 = (unsigned __int64)&v20[v21];
      v34 = 0;
      if ( (unsigned __int64)(v20 + 8) > v13 )
      {
        goto LABEL_74;
      }
      v35 = v20 + 13;
      v22 = v20[2] & 0xF;
      v36 = v21;
      if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
      {
        v36 = (unsigned __int8)v20[7] + 8;
      }
      v13 = (unsigned __int64)&v20[v36];
      if ( (unsigned __int64)v35 <= v13 )
      {
        v23 = v20[12];
      }
      if ( (unsigned __int64)(v20 + 14) > v13 )
      {
        v24 = 0;
      }
      else
      {
        v24 = *v35;
      }
    }
    v34 = 1;
LABEL_74:
    if ( v34 )
    {
      v25 = 1;
    }
    goto LABEL_76;
  }
LABEL_23:
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &v43);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(v17, &EventPnpRequestComplete, &v43, a2, a2->IoStatus.Status);
    }
  }
  return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}

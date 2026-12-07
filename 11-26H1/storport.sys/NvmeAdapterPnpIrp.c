/*
 * XREFs of NvmeAdapterPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAcquireRemoveLock
 *     NvmeAdapterCancelRemoveDeviceIrp
 *     NvmeAdapterDeviceUsageNotificationIrp
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     NvmeAdapterQueryCapabilitiesIrp
 *     NvmeAdapterQueryDeviceRelationsIrp
 *     NvmeAdapterQueryIdIrp
 *     NvmeAdapterQueryInterfaceIrp
 *     NvmeAdapterQueryPnpDeviceStateIrp
 *     NvmeAdapterQueryRemoveDeviceIrp
 *     NvmeAdapterQueryStopDeviceIrp
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterStartDeviceIrp
 *     NvmeAdapterStopDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 *     RaForwardIrp
 */

__int64 __fastcall NvmeAdapterPnpIrp(__int64 Context, PIRP Irp)
{
  int v2; // ebx
  char v3; // r12
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int MinorFunction; // esi
  int v12; // eax
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v19; // r9
  unsigned __int8 v20; // r14
  char v21; // si
  char v22; // r11
  char v23; // r10
  char v24; // r15
  char *v25; // r15
  __int64 v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // r8
  int v29; // ecx
  char v30; // r13
  char v31; // cl
  char v32; // r8
  char v33; // al
  char *v34; // r10
  unsigned int v35; // eax
  unsigned int v37; // esi
  unsigned int v38; // esi
  unsigned int v39; // esi
  unsigned int v40; // esi
  unsigned int v41; // esi
  unsigned int InterfaceIrp; // eax
  unsigned int v44; // edi
  __int64 v45; // rcx
  __int64 v46; // [rsp+20h] [rbp-59h]
  __int64 v47; // [rsp+28h] [rbp-51h]
  __int64 v48; // [rsp+30h] [rbp-49h]
  char v49; // [rsp+60h] [rbp-19h]
  char v50; // [rsp+61h] [rbp-18h]
  unsigned int v51; // [rsp+64h] [rbp-15h]
  int v52; // [rsp+68h] [rbp-11h]
  unsigned int v53; // [rsp+6Ch] [rbp-Dh]
  GUID Guid; // [rsp+70h] [rbp-9h] BYREF
  GUID v55; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  v3 = 0;
  Guid = 0LL;
  v6 = NvmeAdapterAcquireRemoveLock(Context);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v51 = v6;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( MinorFunction > 0x16 || (v12 = 4718720, !_bittest(&v12, MinorFunction)) )
    {
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, MinorFunction, 0, *(_QWORD *)(Context + 8));
      }
    }
    v6 = v51;
  }
  if ( v6 >= 0 )
  {
    v3 = 1;
  }
  else if ( v6 != -1073741738 || MinorFunction != 2 && MinorFunction != 20 || *(_DWORD *)(Context + 84) != 5 )
  {
    v13 = StorEtwLoggingEnabled == 0;
    Irp->IoStatus.Information = 0LL;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    Irp->IoStatus.Status = v6;
    if ( v13 )
    {
      goto LABEL_78;
    }
    v55 = 0LL;
    IoGetActivityIdIrp(Irp, &v55);
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v15->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v17 = &EventNonReadWriteRequestComplete;
        goto LABEL_77;
      }
LABEL_78:
      IofCompleteRequest(Irp, 0);
      return v51;
    }
    if ( v15->MajorFunction != 15 )
    {
      if ( v15->MajorFunction == 27 )
      {
        if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (int *)Irp->IoStatus.Information;
            if ( Information )
            {
              v2 = *Information;
            }
            LODWORD(v47) = Irp->IoStatus.Status;
            LODWORD(v46) = v2;
            McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &v55, Irp, v46, v47);
          }
          goto LABEL_78;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v17 = &EventPnpRequestComplete;
LABEL_77:
          LODWORD(v46) = Irp->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v14, v17, &v55, Irp, v46);
          goto LABEL_78;
        }
      }
      goto LABEL_78;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_78;
    }
    SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
    v19 = 0LL;
    v49 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v25 = 0LL;
      v50 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_78;
      }
      v26 = 0LL;
      v52 = 0;
      v53 = *(_DWORD *)(SecurityContext + 56);
      if ( !v53 )
      {
        goto LABEL_78;
      }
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
LABEL_37:
                    v30 = *(_BYTE *)(v28 + SecurityContext + 8);
                    v20 = *(_BYTE *)(v28 + SecurityContext + 9);
                    goto LABEL_46;
                  }
                }
              }
              else
              {
                v14 = v28 + 56;
                if ( v28 + 56 <= v27 )
                {
                  v50 = 1;
                  if ( *(_BYTE *)(v28 + SecurityContext + 10) )
                  {
                    v25 = (char *)(v28 + SecurityContext + 24);
                  }
                  v19 = *(_BYTE **)(v28 + SecurityContext + 16);
                  v20 = *(_BYTE *)(v28 + SecurityContext + 9);
                  v49 = *(_BYTE *)(v28 + SecurityContext + 8);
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
                goto LABEL_37;
              }
            }
            if ( v50 )
            {
              break;
            }
          }
        }
        v26 = (unsigned int)(v52 + 1);
        v52 = v26;
      }
      while ( (unsigned int)v26 < v53 );
      v30 = v49;
LABEL_46:
      if ( !v25 )
      {
        goto LABEL_78;
      }
      v31 = *v25;
      v24 = 0;
    }
    else
    {
      v31 = *(_BYTE *)(SecurityContext + 72);
      v19 = *(_BYTE **)(SecurityContext + 32);
      v20 = *(_BYTE *)(SecurityContext + 11);
      v30 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_78;
      }
    }
    LOBYTE(v14) = v31 - 8;
    if ( (v14 & 0x5D) != 0 )
    {
      goto LABEL_78;
    }
    v32 = *(_BYTE *)(SecurityContext + 3);
    if ( v32 == 1 || !v19 || !v20 )
    {
LABEL_71:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v24 )
        {
          v23 = 0;
          v22 = 0;
          v21 = 0;
        }
        LOBYTE(v48) = v30;
        LOBYTE(v47) = v32;
        LODWORD(v46) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v14, SecurityContext, &v55, Irp, v46, v47, v48, v21, v22, v23, Irp);
      }
      goto LABEL_78;
    }
    v33 = *v19 & 0x7F;
    if ( v33 == 114 || v33 == 115 )
    {
      v14 = (unsigned __int64)&v19[v20];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v19 + 8) > v14 )
      {
        goto LABEL_69;
      }
      v22 = v19[2];
      v21 = v19[1] & 0xF;
      v23 = v19[3];
    }
    else
    {
      v14 = (unsigned __int64)&v19[v20];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v19 + 8) > v14 )
      {
        goto LABEL_69;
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
    LOBYTE(SecurityContext) = 1;
LABEL_69:
    if ( (_BYTE)SecurityContext )
    {
      v24 = 1;
    }
    goto LABEL_71;
  }
  if ( MinorFunction > 7 )
  {
    switch ( MinorFunction )
    {
      case 8u:
        InterfaceIrp = NvmeAdapterQueryInterfaceIrp(Context, (__int64)Irp);
        goto LABEL_125;
      case 9u:
        InterfaceIrp = NvmeAdapterQueryCapabilitiesIrp(Context, Irp);
        goto LABEL_125;
      case 0xDu:
        InterfaceIrp = NvmeAdapterFilterResourceRequirementsIrp(Context, (__int64)Irp);
        goto LABEL_125;
      case 0x13u:
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(v47) = CurrentStackLocation->Parameters.Read.Length;
          LODWORD(v46) = MinorFunction;
          McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v46, v47, *(_QWORD *)(Context + 8));
        }
        InterfaceIrp = NvmeAdapterQueryIdIrp(Context, Irp);
        goto LABEL_125;
      case 0x14u:
        InterfaceIrp = NvmeAdapterQueryPnpDeviceStateIrp(Context, (__int64)Irp);
        goto LABEL_125;
      case 0x16u:
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(v47) = CurrentStackLocation->Parameters.Create.Options;
          LODWORD(v46) = MinorFunction;
          McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v46, v47, *(_QWORD *)(Context + 8));
        }
        InterfaceIrp = NvmeAdapterDeviceUsageNotificationIrp(Context, (__int64)Irp);
        goto LABEL_125;
    }
    if ( MinorFunction != 23 )
    {
LABEL_108:
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 152));
      if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
      {
        LODWORD(v46) = Irp->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer(v45, &EventPnpRequestComplete, &Guid, Irp, v46);
      }
      return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(Context + 24), Irp);
    }
    return (unsigned int)NvmeAdapterSurpriseRemovalIrp(Context, Irp);
  }
  else
  {
    if ( MinorFunction == 7 )
    {
      if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
      {
        LODWORD(v47) = CurrentStackLocation->Parameters.Read.Length;
        LODWORD(v46) = 7;
        McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v46, v47, *(_QWORD *)(Context + 8));
      }
      InterfaceIrp = NvmeAdapterQueryDeviceRelationsIrp(Context, (__int64)Irp, v9);
      goto LABEL_125;
    }
    if ( !MinorFunction )
    {
      InterfaceIrp = NvmeAdapterStartDeviceIrp(Context, Irp);
      goto LABEL_125;
    }
    v37 = MinorFunction - 1;
    if ( !v37 )
    {
      InterfaceIrp = NvmeAdapterQueryRemoveDeviceIrp(Context, Irp);
      goto LABEL_125;
    }
    v38 = v37 - 1;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( !v39 )
      {
        goto LABEL_89;
      }
      v40 = v39 - 1;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          if ( v41 == 1 )
          {
LABEL_89:
            InterfaceIrp = NvmeAdapterCancelRemoveDeviceIrp(Context, Irp);
            goto LABEL_125;
          }
          goto LABEL_108;
        }
        InterfaceIrp = NvmeAdapterQueryStopDeviceIrp(Context, Irp);
      }
      else
      {
        InterfaceIrp = NvmeAdapterStopDeviceIrp(Context, Irp);
      }
LABEL_125:
      v44 = InterfaceIrp;
      if ( v3 )
      {
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 152));
      }
      return v44;
    }
    return (unsigned int)NvmeAdapterRemoveDeviceIrp(Context, (__int64)Irp);
  }
}

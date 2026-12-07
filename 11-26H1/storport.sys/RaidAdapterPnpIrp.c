/*
 * XREFs of RaidAdapterPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterQueryIdIrp
 *     RaForwardIrp
 *     RaidAdapterCancelRemoveDeviceIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterQueryCapabilitiesIrp
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterQueryPnpDeviceStateIrp
 *     RaidAdapterQueryRemoveDeviceIrp
 *     RaidAdapterQueryStopDeviceIrp
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStopDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPnpIrp(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  int v4; // ebx
  char v5; // r12
  __int64 v7; // rdx
  BOOLEAN v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  int v12; // eax
  unsigned int InterfaceIrp; // eax
  unsigned int v14; // r14d
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  const EVENT_DESCRIPTOR *v19; // rdx
  int *v20; // rax
  char v21; // al
  __int64 v22; // rdx
  char *v23; // r10
  char v24; // si
  unsigned int v25; // eax
  char v26; // r11
  char v27; // r10
  char v28; // r15
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  _BYTE *v33; // r9
  unsigned __int8 v34; // r14
  char *v35; // r15
  __int64 v36; // rax
  unsigned __int64 v37; // r13
  __int64 v38; // r8
  int v39; // ecx
  char v40; // r13
  char v41; // cl
  char v42; // r8
  __int64 v43; // [rsp+20h] [rbp-59h]
  __int64 v44; // [rsp+28h] [rbp-51h]
  __int64 v45; // [rsp+30h] [rbp-49h]
  char v46; // [rsp+60h] [rbp-19h]
  char v47; // [rsp+61h] [rbp-18h]
  unsigned int v48; // [rsp+64h] [rbp-15h]
  int v49; // [rsp+68h] [rbp-11h]
  unsigned int v50; // [rsp+6Ch] [rbp-Dh]
  GUID v51; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v3 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 336);
  v4 = 0;
  v5 = 0;
  Guid = 0LL;
  v8 = ExAcquireRundownProtectionCacheAware(v3);
  v9 = v8 == 0 ? 0xC0000056 : 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  v48 = v9;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v10 > 0x16 || (v12 = 4718720, !_bittest(&v12, v10)) )
    {
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v11, v7, &Guid, a2, v10, 0, *(_QWORD *)(a1 + 8));
      }
    }
    v9 = v8 == 0 ? 0xC0000056 : 0;
  }
  if ( v8 )
  {
    v5 = 1;
    goto LABEL_9;
  }
  if ( v10 != 2 && v10 != 20 || *(_DWORD *)(a1 + 88) != 5 )
  {
    v16 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v9;
    if ( v16 )
    {
      goto LABEL_26;
    }
    v51 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v51);
    v18 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v18 )
    {
      case 0xE:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_26;
        }
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        v19 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_26;
        }
        v22 = *(_QWORD *)(v18 + 8);
        v33 = 0LL;
        v46 = 0;
        v34 = 0;
        v24 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
        if ( *(_BYTE *)(v22 + 2) == 40 )
        {
          v35 = 0LL;
          v47 = 0;
          if ( *(_DWORD *)(v22 + 20) )
          {
            goto LABEL_26;
          }
          v36 = 0LL;
          v49 = 0;
          v50 = *(_DWORD *)(v22 + 56);
          if ( !v50 )
          {
            goto LABEL_26;
          }
          while ( 1 )
          {
            v17 = *(unsigned int *)(v22 + 4 * v36 + 120);
            if ( (unsigned int)v17 >= 0x80 )
            {
              v37 = *(unsigned int *)(v22 + 16);
              if ( (unsigned int)v17 < (unsigned int)v37 )
              {
                v38 = (unsigned int)v17;
                v39 = *(_DWORD *)(v17 + v22) - 64;
                if ( v39 )
                {
                  v17 = (unsigned int)(v39 - 1);
                  if ( (_DWORD)v17 )
                  {
                    if ( (_DWORD)v17 == 1 )
                    {
                      v17 = v38 + 40;
                      if ( v38 + 40 <= v37 )
                      {
                        if ( *(_DWORD *)(v38 + v22 + 12) )
                        {
                          v35 = (char *)(v38 + v22 + 32);
                        }
                        v33 = *(_BYTE **)(v38 + v22 + 24);
                        goto LABEL_129;
                      }
                    }
                  }
                  else
                  {
                    v17 = v38 + 56;
                    if ( v38 + 56 <= v37 )
                    {
                      v47 = 1;
                      if ( *(_BYTE *)(v38 + v22 + 10) )
                      {
                        v35 = (char *)(v38 + v22 + 24);
                      }
                      v33 = *(_BYTE **)(v38 + v22 + 16);
                      v34 = *(_BYTE *)(v38 + v22 + 9);
                      v46 = *(_BYTE *)(v38 + v22 + 8);
                    }
                  }
                }
                else
                {
                  v17 = v38 + 40;
                  if ( v38 + 40 <= v37 )
                  {
                    if ( *(_BYTE *)(v38 + v22 + 10) )
                    {
                      v35 = (char *)(v38 + v22 + 24);
                    }
                    v33 = *(_BYTE **)(v38 + v22 + 16);
LABEL_129:
                    v40 = *(_BYTE *)(v38 + v22 + 8);
                    v34 = *(_BYTE *)(v38 + v22 + 9);
LABEL_123:
                    if ( v35 )
                    {
                      v41 = *v35;
                      v28 = 0;
                      goto LABEL_131;
                    }
                    goto LABEL_26;
                  }
                }
                if ( v47 )
                {
                  goto LABEL_122;
                }
              }
            }
            v36 = (unsigned int)(v49 + 1);
            v49 = v36;
            if ( (unsigned int)v36 >= v50 )
            {
LABEL_122:
              v40 = v46;
              goto LABEL_123;
            }
          }
        }
        v41 = *(_BYTE *)(v22 + 72);
        v33 = *(_BYTE **)(v22 + 32);
        v34 = *(_BYTE *)(v22 + 11);
        v40 = *(_BYTE *)(v22 + 4);
        if ( *(_BYTE *)(v22 + 2) )
        {
          goto LABEL_26;
        }
LABEL_131:
        LOBYTE(v17) = v41 - 8;
        if ( (v17 & 0x5D) != 0 )
        {
LABEL_26:
          IofCompleteRequest((PIRP)a2, 0);
          return v48;
        }
        v42 = *(_BYTE *)(v22 + 3);
        if ( v42 == 1 || !v33 || !v34 )
        {
LABEL_76:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v28 )
            {
              v27 = 0;
              v26 = 0;
              v24 = 0;
            }
            LOBYTE(v45) = v40;
            LOBYTE(v44) = v42;
            LODWORD(v43) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v17, v22, &v51, a2, v43, v44, v45, v24, v26, v27, a2);
          }
          goto LABEL_26;
        }
        v21 = *v33 & 0x7F;
        if ( v21 == 114 || v21 == 115 )
        {
          v17 = (unsigned __int64)&v33[v34];
          LOBYTE(v22) = 0;
          if ( (unsigned __int64)(v33 + 8) > v17 )
          {
LABEL_74:
            if ( (_BYTE)v22 )
            {
              v28 = 1;
            }
            goto LABEL_76;
          }
          v26 = v33[2];
          v24 = v33[1] & 0xF;
          v27 = v33[3];
        }
        else
        {
          v17 = (unsigned __int64)&v33[v34];
          LOBYTE(v22) = 0;
          if ( (unsigned __int64)(v33 + 8) > v17 )
          {
            goto LABEL_74;
          }
          v23 = v33 + 13;
          v24 = v33[2] & 0xF;
          v25 = v34;
          if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
          {
            v25 = (unsigned __int8)v33[7] + 8;
          }
          v17 = (unsigned __int64)&v33[v25];
          if ( (unsigned __int64)v23 <= v17 )
          {
            v26 = v33[12];
          }
          if ( (unsigned __int64)(v33 + 14) > v17 )
          {
            v27 = 0;
          }
          else
          {
            v27 = *v23;
          }
        }
        LOBYTE(v22) = 1;
        goto LABEL_74;
      case 0x1B:
        if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v20 = *(int **)(a2 + 56);
            if ( v20 )
            {
              v4 = *v20;
            }
            LODWORD(v44) = *(_DWORD *)(a2 + 48);
            LODWORD(v43) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v17, v18, &v51, a2, v43, v44);
          }
          goto LABEL_26;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_26;
        }
        v19 = &EventPnpRequestComplete;
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        break;
      default:
        goto LABEL_26;
    }
    McTemplateK0pd_EtwWriteTransfer(v17, v19, &v51, a2, v43);
    goto LABEL_26;
  }
LABEL_9:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v44) = v10;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1, a2, v44);
  }
  if ( v10 > 7 )
  {
    switch ( v10 )
    {
      case 8u:
        InterfaceIrp = RaidAdapterQueryInterfaceIrp(a1, a2);
        break;
      case 9u:
        InterfaceIrp = RaidAdapterQueryCapabilitiesIrp(a1, (_IRP *)a2);
        break;
      case 0xDu:
        InterfaceIrp = RaidAdapterFilterResourceRequirementsIrp(a1, a2);
        break;
      case 0x13u:
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          v32 = *(_QWORD *)(a2 + 184);
          LODWORD(v44) = *(_DWORD *)(v32 + 8);
          LODWORD(v43) = v10;
          McTemplateK0pddp_EtwWriteTransfer(v32, v7, &Guid, a2, v43, v44, *(_QWORD *)(a1 + 8));
        }
        InterfaceIrp = NvmeAdapterQueryIdIrp(a1, (_IRP *)a2);
        break;
      case 0x14u:
        InterfaceIrp = RaidAdapterQueryPnpDeviceStateIrp(a1, a2);
        break;
      case 0x16u:
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          v31 = *(_QWORD *)(a2 + 184);
          LODWORD(v44) = *(_DWORD *)(v31 + 16);
          LODWORD(v43) = v10;
          McTemplateK0pddp_EtwWriteTransfer(v31, v7, &Guid, a2, v43, v44, *(_QWORD *)(a1 + 8));
        }
        InterfaceIrp = RaidAdapterDeviceUsageNotificationIrp(a1, a2);
        break;
      case 0x17u:
        v5 = 0;
        InterfaceIrp = RaidAdapterSurpriseRemovalIrp(a1, (_IRP *)a2);
        break;
      default:
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
        v5 = 0;
        if ( StorEtwLoggingEnabled )
        {
          v51 = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &v51);
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            LODWORD(v43) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v30, &EventPnpRequestComplete, &v51, a2, v43);
          }
        }
        InterfaceIrp = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
        break;
    }
    goto LABEL_15;
  }
  switch ( v10 )
  {
    case 7u:
      if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
      {
        v29 = *(_QWORD *)(a2 + 184);
        LODWORD(v44) = *(_DWORD *)(v29 + 8);
        LODWORD(v43) = 7;
        McTemplateK0pddp_EtwWriteTransfer(v29, v7, &Guid, a2, v43, v44, *(_QWORD *)(a1 + 8));
      }
      InterfaceIrp = RaidAdapterQueryDeviceRelationsIrp(a1, a2);
      break;
    case 0u:
      InterfaceIrp = RaidAdapterStartDeviceIrp(a1, (PIRP)a2);
      break;
    case 1u:
      InterfaceIrp = RaidAdapterQueryRemoveDeviceIrp(a1, (_IRP *)a2);
      break;
    case 2u:
      v5 = 0;
      InterfaceIrp = RaidAdapterRemoveDeviceIrp(a1, a2);
      break;
    case 3u:
      goto LABEL_86;
    case 4u:
      InterfaceIrp = RaidAdapterStopDeviceIrp(a1, (_IRP *)a2);
      break;
    case 5u:
      InterfaceIrp = RaidAdapterQueryStopDeviceIrp(a1, (_IRP *)a2);
      break;
    default:
LABEL_86:
      InterfaceIrp = RaidAdapterCancelRemoveDeviceIrp(a1, (_IRP *)a2);
      break;
  }
LABEL_15:
  v14 = InterfaceIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v45) = InterfaceIrp;
    LODWORD(v44) = v10;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      a1,
      a2,
      v44,
      v45);
  }
  if ( v5 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
  }
  return v14;
}

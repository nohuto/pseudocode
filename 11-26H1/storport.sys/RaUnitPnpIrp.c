/*
 * XREFs of RaUnitPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaUnitAcquireRemoveLock
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitDeviceEnumeratedIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitIgnorePnpIrp
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitQueryIdIrp
 *     RaUnitQueryInterfaceIrp
 *     RaUnitQueryPnpDeviceStateIrp
 *     RaUnitQueryRemoveDeviceIrp
 *     RaUnitQueryStopDeviceIrp
 *     RaUnitRemoveDeviceIrp
 *     RaUnitStartDeviceIrp
 *     RaUnitStopDeviceIrp
 *     RaUnitSucceedPnpIrp
 *     RaUnitSurpriseRemovalIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitPnpIrp(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v6; // r13d
  unsigned int v7; // r15d
  char v8; // r12
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned int DeviceTextIrp; // eax
  unsigned int v11; // r14d
  unsigned __int64 v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  const EVENT_DESCRIPTOR *v22; // rdx
  int *v23; // rax
  char v24; // al
  __int64 v25; // rdx
  char *v26; // r10
  char v27; // si
  unsigned int v28; // eax
  char v29; // r11
  char v30; // r10
  char v31; // r15
  _BYTE *v32; // r9
  unsigned __int8 v33; // r14
  char *v34; // r15
  unsigned int v35; // r13d
  unsigned __int64 v36; // r12
  __int64 v37; // r8
  int v38; // ecx
  char v39; // r12
  char v40; // cl
  char v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // [rsp+20h] [rbp-59h]
  __int64 v45; // [rsp+28h] [rbp-51h]
  __int64 v46; // [rsp+30h] [rbp-49h]
  char v47; // [rsp+60h] [rbp-19h]
  char v48; // [rsp+61h] [rbp-18h]
  unsigned int v49; // [rsp+64h] [rbp-15h]
  unsigned int v50; // [rsp+68h] [rbp-11h]
  GUID v51; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  Guid = 0LL;
  v4 = 0;
  v6 = RaUnitAcquireRemoveLock(a1, (_IRP *)a2, 1);
  v49 = v6;
  v7 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v7 > 0x16 || (v17 = 4718720, !_bittest(&v17, v7)) )
    {
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v16, v5, &Guid, a2, v7, 0, *(_QWORD *)(a1 + 8));
      }
    }
  }
  if ( v6 < 0 )
  {
    v19 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v6;
    if ( v19 )
    {
      goto LABEL_31;
    }
    v51 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v51);
    v21 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v21 )
    {
      case 0xE:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_31;
        }
        v22 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_31;
        }
        v25 = *(_QWORD *)(v21 + 8);
        v32 = 0LL;
        v47 = 0;
        v33 = 0;
        v27 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        if ( *(_BYTE *)(v25 + 2) == 40 )
        {
          v34 = 0LL;
          v48 = 0;
          if ( *(_DWORD *)(v25 + 20) )
          {
            goto LABEL_31;
          }
          v35 = 0;
          v50 = *(_DWORD *)(v25 + 56);
          if ( !v50 )
          {
            goto LABEL_31;
          }
          while ( 1 )
          {
            v20 = *(unsigned int *)(v25 + 4LL * v35 + 120);
            if ( (unsigned int)v20 >= 0x80 )
            {
              v36 = *(unsigned int *)(v25 + 16);
              if ( (unsigned int)v20 < (unsigned int)v36 )
              {
                v37 = (unsigned int)v20;
                v38 = *(_DWORD *)(v20 + v25) - 64;
                if ( v38 )
                {
                  v20 = (unsigned int)(v38 - 1);
                  if ( (_DWORD)v20 )
                  {
                    if ( (_DWORD)v20 == 1 )
                    {
                      v20 = v37 + 40;
                      if ( v37 + 40 <= v36 )
                      {
                        if ( *(_DWORD *)(v37 + v25 + 12) )
                        {
                          v34 = (char *)(v37 + v25 + 32);
                        }
                        v32 = *(_BYTE **)(v37 + v25 + 24);
                        goto LABEL_110;
                      }
                    }
                  }
                  else
                  {
                    v20 = v37 + 56;
                    if ( v37 + 56 <= v36 )
                    {
                      v48 = 1;
                      if ( *(_BYTE *)(v37 + v25 + 10) )
                      {
                        v34 = (char *)(v37 + v25 + 24);
                      }
                      v32 = *(_BYTE **)(v37 + v25 + 16);
                      v33 = *(_BYTE *)(v37 + v25 + 9);
                      v47 = *(_BYTE *)(v37 + v25 + 8);
                    }
                  }
                }
                else
                {
                  v20 = v37 + 40;
                  if ( v37 + 40 <= v36 )
                  {
                    if ( *(_BYTE *)(v37 + v25 + 10) )
                    {
                      v34 = (char *)(v37 + v25 + 24);
                    }
                    v32 = *(_BYTE **)(v37 + v25 + 16);
LABEL_110:
                    v39 = *(_BYTE *)(v37 + v25 + 8);
                    v33 = *(_BYTE *)(v37 + v25 + 9);
LABEL_104:
                    if ( v34 )
                    {
                      v40 = *v34;
                      v31 = 0;
                      goto LABEL_112;
                    }
                    goto LABEL_31;
                  }
                }
                if ( v48 )
                {
                  goto LABEL_103;
                }
              }
            }
            if ( ++v35 >= v50 )
            {
LABEL_103:
              v39 = v47;
              goto LABEL_104;
            }
          }
        }
        v40 = *(_BYTE *)(v25 + 72);
        v32 = *(_BYTE **)(v25 + 32);
        v33 = *(_BYTE *)(v25 + 11);
        v39 = *(_BYTE *)(v25 + 4);
        if ( *(_BYTE *)(v25 + 2) )
        {
          goto LABEL_31;
        }
LABEL_112:
        LOBYTE(v20) = v40 - 8;
        if ( (v20 & 0x5D) != 0 )
        {
LABEL_31:
          IofCompleteRequest((PIRP)a2, 0);
          return v49;
        }
        v41 = *(_BYTE *)(v25 + 3);
        if ( v41 == 1 || !v32 || !v33 )
        {
LABEL_59:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v31 )
            {
              v30 = 0;
              v29 = 0;
              v27 = 0;
            }
            LOBYTE(v46) = v39;
            LOBYTE(v45) = v41;
            LODWORD(v44) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v20, v25, &v51, a2, v44, v45, v46, v27, v29, v30, a2);
          }
          goto LABEL_31;
        }
        v24 = *v32 & 0x7F;
        if ( v24 == 114 || v24 == 115 )
        {
          v20 = (unsigned __int64)&v32[v33];
          LOBYTE(v25) = 0;
          if ( (unsigned __int64)(v32 + 8) > v20 )
          {
LABEL_57:
            if ( (_BYTE)v25 )
            {
              v31 = 1;
            }
            goto LABEL_59;
          }
          v29 = v32[2];
          v27 = v32[1] & 0xF;
          v30 = v32[3];
        }
        else
        {
          v20 = (unsigned __int64)&v32[v33];
          LOBYTE(v25) = 0;
          if ( (unsigned __int64)(v32 + 8) > v20 )
          {
            goto LABEL_57;
          }
          v26 = v32 + 13;
          v27 = v32[2] & 0xF;
          v28 = v33;
          if ( (unsigned int)(unsigned __int8)v32[7] + 8 <= v33 )
          {
            v28 = (unsigned __int8)v32[7] + 8;
          }
          v20 = (unsigned __int64)&v32[v28];
          if ( (unsigned __int64)v26 <= v20 )
          {
            v29 = v32[12];
          }
          if ( (unsigned __int64)(v32 + 14) > v20 )
          {
            v30 = 0;
          }
          else
          {
            v30 = *v26;
          }
        }
        LOBYTE(v25) = 1;
        goto LABEL_57;
      case 0x1B:
        if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v23 = *(int **)(a2 + 56);
            if ( v23 )
            {
              v4 = *v23;
            }
            LODWORD(v45) = *(_DWORD *)(a2 + 48);
            LODWORD(v44) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v20, v21, &v51, a2, v44, v45);
          }
          goto LABEL_31;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_31;
        }
        v22 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_31;
    }
    LODWORD(v44) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v20, v22, &v51, a2, v44);
    goto LABEL_31;
  }
  v8 = 1;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v45) = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1, a2, v45);
  }
  if ( v7 <= 0xC )
  {
    if ( v7 == 12 )
    {
      DeviceTextIrp = RaUnitQueryDeviceTextIrp(a1, a2);
      goto LABEL_11;
    }
    if ( v7 > 6 )
    {
      switch ( v7 )
      {
        case 7u:
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
          {
            v18 = *(_QWORD *)(a2 + 184);
            LODWORD(v45) = *(_DWORD *)(v18 + 8);
            LODWORD(v44) = 7;
            McTemplateK0pddp_EtwWriteTransfer(v18, v5, &Guid, a2, v44, v45, *(_QWORD *)(a1 + 8));
          }
          DeviceTextIrp = RaUnitQueryDeviceRelationsIrp(a1, a2);
          goto LABEL_11;
        case 8u:
          DeviceTextIrp = RaUnitQueryInterfaceIrp(a1, a2);
          goto LABEL_11;
        case 9u:
          DeviceTextIrp = RaUnitQueryCapabilitiesIrp(a1, a2);
          goto LABEL_11;
      }
      if ( v7 - 10 < 2 )
      {
        DeviceTextIrp = RaUnitSucceedPnpIrp((__int64)v9, a2);
        goto LABEL_11;
      }
      goto LABEL_139;
    }
    switch ( v7 )
    {
      case 6u:
LABEL_76:
        DeviceTextIrp = RaUnitCancelStopDeviceIrp(a1, a2);
        goto LABEL_11;
      case 0u:
        DeviceTextIrp = RaUnitStartDeviceIrp(a1, a2);
        goto LABEL_11;
      case 1u:
        DeviceTextIrp = RaUnitQueryRemoveDeviceIrp(a1, a2);
        goto LABEL_11;
    }
    if ( v7 != 2 )
    {
      if ( v7 != 3 )
      {
        if ( v7 == 4 )
        {
          DeviceTextIrp = RaUnitStopDeviceIrp(a1, a2);
        }
        else
        {
          DeviceTextIrp = RaUnitQueryStopDeviceIrp(a1, a2);
        }
        goto LABEL_11;
      }
      goto LABEL_76;
    }
    DeviceTextIrp = RaUnitRemoveDeviceIrp(a1, a2);
LABEL_120:
    v8 = 0;
    goto LABEL_11;
  }
  if ( v7 <= 0x13 )
  {
    if ( v7 == 19 )
    {
      if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
      {
        v42 = *(_QWORD *)(a2 + 184);
        LODWORD(v45) = *(_DWORD *)(v42 + 8);
        LODWORD(v44) = 19;
        McTemplateK0pddp_EtwWriteTransfer(v42, v5, &Guid, a2, v44, v45, *(_QWORD *)(a1 + 8));
      }
      DeviceTextIrp = RaUnitQueryIdIrp(a1, a2);
      goto LABEL_11;
    }
    goto LABEL_139;
  }
  if ( v7 != 20 )
  {
    if ( v7 != 21 )
    {
      if ( v7 == 22 )
      {
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          v43 = *(_QWORD *)(a2 + 184);
          LODWORD(v45) = *(_DWORD *)(v43 + 16);
          LODWORD(v44) = v7;
          McTemplateK0pddp_EtwWriteTransfer(v43, v5, &Guid, a2, v44, v45, *(_QWORD *)(a1 + 8));
        }
        DeviceTextIrp = RaUnitDeviceUsageNotificationIrp(a1, a2);
        goto LABEL_11;
      }
      if ( v7 != 23 )
      {
        if ( v7 == 25 )
        {
          DeviceTextIrp = RaUnitDeviceEnumeratedIrp(a1, a2);
          goto LABEL_11;
        }
        goto LABEL_139;
      }
      DeviceTextIrp = RaUnitSurpriseRemovalIrp(a1, a2);
      goto LABEL_120;
    }
LABEL_139:
    DeviceTextIrp = RaUnitIgnorePnpIrp((__int64)v9, a2);
    goto LABEL_11;
  }
  DeviceTextIrp = RaUnitQueryPnpDeviceStateIrp((_DWORD *)a1, a2);
LABEL_11:
  v11 = DeviceTextIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v46) = DeviceTextIrp;
    LODWORD(v45) = v7;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      a1,
      a2,
      v45,
      v46);
  }
  if ( v8 )
  {
    v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v13 = *(_DWORD *)(v12 + *(_QWORD *)(a1 + 40));
    while ( (v13 & 1) == 0 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + *(_QWORD *)(a1 + 40)), v13 - 2, v13);
      if ( v14 == v13 )
      {
        return v11;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
  }
  return v11;
}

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
  __int64 v6; // r8
  int v7; // r13d
  unsigned int v8; // r15d
  char v9; // r12
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned int DeviceTextIrp; // eax
  unsigned int v12; // r14d
  unsigned __int64 v13; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  bool v20; // zf
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  const EVENT_DESCRIPTOR *v23; // rdx
  int *v24; // rax
  char v25; // al
  __int64 v26; // rdx
  char *v27; // r10
  char v28; // si
  unsigned int v29; // eax
  char v30; // r11
  char v31; // r10
  char v32; // r15
  _BYTE *v33; // r9
  unsigned __int8 v34; // r14
  char *v35; // r15
  unsigned int v36; // r13d
  unsigned __int64 v37; // r12
  __int64 v38; // r8
  int v39; // ecx
  char v40; // r12
  char v41; // cl
  char v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-59h]
  __int64 v46; // [rsp+28h] [rbp-51h]
  __int64 v47; // [rsp+30h] [rbp-49h]
  char v48; // [rsp+60h] [rbp-19h]
  char v49; // [rsp+61h] [rbp-18h]
  unsigned int v50; // [rsp+64h] [rbp-15h]
  unsigned int v51; // [rsp+68h] [rbp-11h]
  GUID v52; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  Guid = 0LL;
  v4 = 0;
  v7 = RaUnitAcquireRemoveLock(a1, a2, 1);
  v50 = v7;
  v8 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v8 > 0x16 || (v18 = 4718720, !_bittest(&v18, v8)) )
    {
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v17, v5, &Guid, a2, v8, 0, *(_QWORD *)(a1 + 8));
      }
    }
  }
  if ( v7 < 0 )
  {
    v20 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v7;
    if ( v20 )
    {
      goto LABEL_31;
    }
    v52 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v52);
    v22 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v22 )
    {
      case 0xE:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_31;
        }
        v23 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_31;
        }
        v26 = *(_QWORD *)(v22 + 8);
        v33 = 0LL;
        v48 = 0;
        v34 = 0;
        v28 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        if ( *(_BYTE *)(v26 + 2) == 40 )
        {
          v35 = 0LL;
          v49 = 0;
          if ( *(_DWORD *)(v26 + 20) )
          {
            goto LABEL_31;
          }
          v36 = 0;
          v51 = *(_DWORD *)(v26 + 56);
          if ( !v51 )
          {
            goto LABEL_31;
          }
          while ( 1 )
          {
            v21 = *(unsigned int *)(v26 + 4LL * v36 + 120);
            if ( (unsigned int)v21 >= 0x80 )
            {
              v37 = *(unsigned int *)(v26 + 16);
              if ( (unsigned int)v21 < (unsigned int)v37 )
              {
                v38 = (unsigned int)v21;
                v39 = *(_DWORD *)(v21 + v26) - 64;
                if ( v39 )
                {
                  v21 = (unsigned int)(v39 - 1);
                  if ( (_DWORD)v21 )
                  {
                    if ( (_DWORD)v21 == 1 )
                    {
                      v21 = v38 + 40;
                      if ( v38 + 40 <= v37 )
                      {
                        if ( *(_DWORD *)(v38 + v26 + 12) )
                        {
                          v35 = (char *)(v38 + v26 + 32);
                        }
                        v33 = *(_BYTE **)(v38 + v26 + 24);
                        goto LABEL_110;
                      }
                    }
                  }
                  else
                  {
                    v21 = v38 + 56;
                    if ( v38 + 56 <= v37 )
                    {
                      v49 = 1;
                      if ( *(_BYTE *)(v38 + v26 + 10) )
                      {
                        v35 = (char *)(v38 + v26 + 24);
                      }
                      v33 = *(_BYTE **)(v38 + v26 + 16);
                      v34 = *(_BYTE *)(v38 + v26 + 9);
                      v48 = *(_BYTE *)(v38 + v26 + 8);
                    }
                  }
                }
                else
                {
                  v21 = v38 + 40;
                  if ( v38 + 40 <= v37 )
                  {
                    if ( *(_BYTE *)(v38 + v26 + 10) )
                    {
                      v35 = (char *)(v38 + v26 + 24);
                    }
                    v33 = *(_BYTE **)(v38 + v26 + 16);
LABEL_110:
                    v40 = *(_BYTE *)(v38 + v26 + 8);
                    v34 = *(_BYTE *)(v38 + v26 + 9);
LABEL_104:
                    if ( v35 )
                    {
                      v41 = *v35;
                      v32 = 0;
                      goto LABEL_112;
                    }
                    goto LABEL_31;
                  }
                }
                if ( v49 )
                {
                  goto LABEL_103;
                }
              }
            }
            if ( ++v36 >= v51 )
            {
LABEL_103:
              v40 = v48;
              goto LABEL_104;
            }
          }
        }
        v41 = *(_BYTE *)(v26 + 72);
        v33 = *(_BYTE **)(v26 + 32);
        v34 = *(_BYTE *)(v26 + 11);
        v40 = *(_BYTE *)(v26 + 4);
        if ( *(_BYTE *)(v26 + 2) )
        {
          goto LABEL_31;
        }
LABEL_112:
        LOBYTE(v21) = v41 - 8;
        if ( (v21 & 0x5D) != 0 )
        {
LABEL_31:
          IofCompleteRequest((PIRP)a2, 0);
          return v50;
        }
        v42 = *(_BYTE *)(v26 + 3);
        if ( v42 == 1 || !v33 || !v34 )
        {
LABEL_59:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v32 )
            {
              v31 = 0;
              v30 = 0;
              v28 = 0;
            }
            LOBYTE(v47) = v40;
            LOBYTE(v46) = v42;
            LODWORD(v45) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v21, v26, &v52, a2, v45, v46, v47, v28, v30, v31, a2);
          }
          goto LABEL_31;
        }
        v25 = *v33 & 0x7F;
        if ( v25 == 114 || v25 == 115 )
        {
          v21 = (unsigned __int64)&v33[v34];
          LOBYTE(v26) = 0;
          if ( (unsigned __int64)(v33 + 8) > v21 )
          {
LABEL_57:
            if ( (_BYTE)v26 )
            {
              v32 = 1;
            }
            goto LABEL_59;
          }
          v30 = v33[2];
          v28 = v33[1] & 0xF;
          v31 = v33[3];
        }
        else
        {
          v21 = (unsigned __int64)&v33[v34];
          LOBYTE(v26) = 0;
          if ( (unsigned __int64)(v33 + 8) > v21 )
          {
            goto LABEL_57;
          }
          v27 = v33 + 13;
          v28 = v33[2] & 0xF;
          v29 = v34;
          if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
          {
            v29 = (unsigned __int8)v33[7] + 8;
          }
          v21 = (unsigned __int64)&v33[v29];
          if ( (unsigned __int64)v27 <= v21 )
          {
            v30 = v33[12];
          }
          if ( (unsigned __int64)(v33 + 14) > v21 )
          {
            v31 = 0;
          }
          else
          {
            v31 = *v27;
          }
        }
        LOBYTE(v26) = 1;
        goto LABEL_57;
      case 0x1B:
        if ( *(_BYTE *)(v22 + 1) == 7 && !*(_DWORD *)(v22 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v24 = *(int **)(a2 + 56);
            if ( v24 )
            {
              v4 = *v24;
            }
            LODWORD(v46) = *(_DWORD *)(a2 + 48);
            LODWORD(v45) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v21, v22, &v52, a2, v45, v46);
          }
          goto LABEL_31;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_31;
        }
        v23 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_31;
    }
    LODWORD(v45) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v21, v23, &v52, a2, v45);
    goto LABEL_31;
  }
  v9 = 1;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v46) = v8;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1, a2, v46);
  }
  if ( v8 <= 0xC )
  {
    if ( v8 == 12 )
    {
      DeviceTextIrp = RaUnitQueryDeviceTextIrp(a1, a2);
      goto LABEL_11;
    }
    if ( v8 > 6 )
    {
      switch ( v8 )
      {
        case 7u:
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
          {
            v19 = *(_QWORD *)(a2 + 184);
            LODWORD(v46) = *(_DWORD *)(v19 + 8);
            LODWORD(v45) = 7;
            McTemplateK0pddp_EtwWriteTransfer(v19, v5, &Guid, a2, v45, v46, *(_QWORD *)(a1 + 8));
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
      if ( v8 - 10 < 2 )
      {
        DeviceTextIrp = RaUnitSucceedPnpIrp((__int64)v10, a2);
        goto LABEL_11;
      }
      goto LABEL_139;
    }
    switch ( v8 )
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
    if ( v8 != 2 )
    {
      if ( v8 != 3 )
      {
        if ( v8 == 4 )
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
    v9 = 0;
    goto LABEL_11;
  }
  if ( v8 <= 0x13 )
  {
    if ( v8 == 19 )
    {
      if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
      {
        v43 = *(_QWORD *)(a2 + 184);
        LODWORD(v46) = *(_DWORD *)(v43 + 8);
        LODWORD(v45) = 19;
        McTemplateK0pddp_EtwWriteTransfer(v43, v5, &Guid, a2, v45, v46, *(_QWORD *)(a1 + 8));
      }
      DeviceTextIrp = RaUnitQueryIdIrp(a1, a2);
      goto LABEL_11;
    }
    goto LABEL_139;
  }
  if ( v8 != 20 )
  {
    if ( v8 != 21 )
    {
      if ( v8 == 22 )
      {
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
        {
          v44 = *(_QWORD *)(a2 + 184);
          LODWORD(v46) = *(_DWORD *)(v44 + 16);
          LODWORD(v45) = v8;
          McTemplateK0pddp_EtwWriteTransfer(v44, v5, &Guid, a2, v45, v46, *(_QWORD *)(a1 + 8));
        }
        DeviceTextIrp = RaUnitDeviceUsageNotificationIrp(a1, a2, v6);
        goto LABEL_11;
      }
      if ( v8 != 23 )
      {
        if ( v8 == 25 )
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
    DeviceTextIrp = RaUnitIgnorePnpIrp((__int64)v10, a2);
    goto LABEL_11;
  }
  DeviceTextIrp = RaUnitQueryPnpDeviceStateIrp((_DWORD *)a1, a2);
LABEL_11:
  v12 = DeviceTextIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v47) = DeviceTextIrp;
    LODWORD(v46) = v8;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      a1,
      a2,
      v46,
      v47);
  }
  if ( v9 )
  {
    v13 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v14 = *(_DWORD *)(v13 + *(_QWORD *)(a1 + 40));
    while ( (v14 & 1) == 0 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v13 + *(_QWORD *)(a1 + 40)), v14 - 2, v14);
      if ( v15 == v14 )
      {
        return v12;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
  }
  return v12;
}

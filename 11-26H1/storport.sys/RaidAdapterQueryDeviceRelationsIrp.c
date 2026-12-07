/*
 * XREFs of RaidAdapterQueryDeviceRelationsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardIrp
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRescanBus
 *     RaidNtStatusToStorStatus
 *     RaidpBuildAdapterBusRelations
 *     StorAdapterNVMeEnumerateZNS
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterQueryDeviceRelationsIrp(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r13d
  NTSTATUS v10; // r14d
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 Logger; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // r14d
  __int64 v19; // rcx
  const EVENT_DESCRIPTOR *v20; // rdx
  int *v21; // rax
  char v22; // al
  __int64 v23; // rdx
  char *v24; // r11
  char v25; // r14
  unsigned int v26; // eax
  char v27; // r15
  char v28; // r11
  char v29; // r12
  __int64 v30; // rcx
  unsigned __int16 *v31; // r14
  _BYTE *v32; // r9
  unsigned __int8 v33; // r10
  char *v34; // r12
  int v35; // ecx
  __int64 v36; // rax
  void (__fastcall *v37)(__int64, __int64, _QWORD, unsigned __int16 *, int); // r12
  int v38; // eax
  unsigned __int64 v39; // r13
  __int64 v40; // r8
  int v41; // ecx
  char v42; // r13
  char v43; // cl
  char v44; // r8
  int v45; // eax
  signed __int32 v46[8]; // [rsp+0h] [rbp-89h] BYREF
  __int64 v47; // [rsp+20h] [rbp-69h]
  __int64 v48; // [rsp+28h] [rbp-61h]
  __int64 v49; // [rsp+30h] [rbp-59h]
  __int64 v50; // [rsp+38h] [rbp-51h]
  __int64 v51; // [rsp+40h] [rbp-49h]
  __int64 v52; // [rsp+48h] [rbp-41h]
  char v53; // [rsp+60h] [rbp-29h] BYREF
  char v54; // [rsp+61h] [rbp-28h]
  unsigned __int16 v55; // [rsp+62h] [rbp-27h]
  int v56; // [rsp+64h] [rbp-25h]
  int v57; // [rsp+68h] [rbp-21h] BYREF
  __int64 v58; // [rsp+70h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v59; // [rsp+78h] [rbp-11h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  v2 = 0;
  v57 = 0;
  v55 = 0;
  memset(&v59, 0, sizeof(v59));
  v53 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1, a2);
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0LL;
  v58 = 0LL;
  if ( !*(_DWORD *)(v5 + 8) )
  {
    if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0
      && (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 4328)) > 300000000 )
    {
      *(_BYTE *)(a1 + 106) = 1;
    }
    v7 = a1;
    if ( *(int *)(*(_QWORD *)(a1 + 608) + 184LL) < 0 )
    {
      v18 = StorAdapterNVMeEnumerateZNS(a1, &v57, &v53);
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        if ( (byte_1401784B3 & 0x40) != 0 )
        {
          LODWORD(v47) = v18;
          McTemplateK0pd_EtwWriteTransfer(v19, &EventNVMeEnumerate, &Guid, a2, v47);
        }
      }
      if ( v18 >= 0 )
      {
        goto LABEL_6;
      }
      v7 = a1;
    }
    v56 = RaidAdapterRescanBus(v7, &v57, &v53);
    if ( v56 < 0 )
    {
      v9 = v57;
LABEL_7:
      if ( v53 )
      {
        v31 = *(unsigned __int16 **)(a1 + 4904);
        *(_BYTE *)(a1 + 104) &= ~0x40u;
        *(_QWORD *)(a1 + 4904) = 0LL;
        if ( v31 )
        {
          v55 = *v31;
        }
        v37 = *(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *, int))(a1 + 4912);
        v58 = *(_QWORD *)(a1 + 4920);
        *(_QWORD *)(a1 + 4920) = 0LL;
        *(_QWORD *)(a1 + 4912) = 0LL;
        *(_QWORD *)(a1 + 4892) = 0LL;
        _InterlockedOr(v46, 0);
        _InterlockedExchange((volatile __int32 *)(a1 + 4888), 0);
        if ( v37 )
        {
          RaidAdapterAcquireStartIoLock(a1, &v59);
          v38 = RaidNtStatusToStorStatus(v9);
          v37(*(_QWORD *)(a1 + 616) + 16LL, v58, v55, v31, v38);
          RaidAdapterReleaseStartIoLock(a1, &v59);
        }
      }
      v10 = v56;
      *(_QWORD *)(a2 + 56) = v6;
      *(_DWORD *)(a2 + 48) = v10;
      if ( v10 >= 0 )
      {
        if ( StorEtwLoggingEnabled )
        {
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &Guid);
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            LODWORD(v47) = v10;
            McTemplateK0pd_EtwWriteTransfer(v16, &EventPnpRequestComplete, &Guid, a2, v47);
          }
        }
        v17 = *(_QWORD *)(a2 + 184);
        *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
        *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
        *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
        *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
        *(_BYTE *)(v17 - 69) = 0;
        v10 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), (PIRP)a2);
        goto LABEL_14;
      }
      v11 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 141) = -84;
      if ( !v11 )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        v13 = *(_QWORD *)(a2 + 184);
        switch ( *(_BYTE *)v13 )
        {
          case 0xE:
            if ( (byte_1401784B2 & 8) == 0 )
            {
              break;
            }
            v20 = &EventNonReadWriteRequestComplete;
LABEL_34:
            LODWORD(v47) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v12, v20, &Guid, a2, v47);
            break;
          case 0xF:
            if ( byte_1401784B1 >= 0 )
            {
              break;
            }
            v23 = *(_QWORD *)(v13 + 8);
            v32 = 0LL;
            v53 = 0;
            v33 = 0;
            v25 = 0;
            v27 = 0;
            v28 = 0;
            v29 = 0;
            if ( *(_BYTE *)(v23 + 2) == 40 )
            {
              v34 = 0LL;
              v54 = 0;
              if ( *(_DWORD *)(v23 + 20) )
              {
                goto LABEL_106;
              }
              v35 = *(_DWORD *)(v23 + 56);
              v36 = 0LL;
              v57 = 0;
              LODWORD(v58) = v35;
              if ( !v35 )
              {
                goto LABEL_106;
              }
              while ( 1 )
              {
                v12 = *(unsigned int *)(v23 + 4 * v36 + 120);
                if ( (unsigned int)v12 >= 0x80 )
                {
                  v39 = *(unsigned int *)(v23 + 16);
                  if ( (unsigned int)v12 < (unsigned int)v39 )
                  {
                    v40 = (unsigned int)v12;
                    v41 = *(_DWORD *)(v12 + v23) - 64;
                    if ( v41 )
                    {
                      v12 = (unsigned int)(v41 - 1);
                      if ( (_DWORD)v12 )
                      {
                        if ( (_DWORD)v12 == 1 )
                        {
                          v12 = v40 + 40;
                          if ( v40 + 40 <= v39 )
                          {
                            if ( *(_DWORD *)(v40 + v23 + 12) )
                            {
                              v34 = (char *)(v40 + v23 + 32);
                            }
                            v32 = *(_BYTE **)(v40 + v23 + 24);
                            goto LABEL_100;
                          }
                        }
                      }
                      else
                      {
                        v12 = v40 + 56;
                        if ( v40 + 56 <= v39 )
                        {
                          v54 = 1;
                          if ( *(_BYTE *)(v40 + v23 + 10) )
                          {
                            v34 = (char *)(v40 + v23 + 24);
                          }
                          v32 = *(_BYTE **)(v40 + v23 + 16);
                          v33 = *(_BYTE *)(v40 + v23 + 9);
                          v53 = *(_BYTE *)(v40 + v23 + 8);
                        }
                      }
                    }
                    else
                    {
                      v12 = v40 + 40;
                      if ( v40 + 40 <= v39 )
                      {
                        if ( *(_BYTE *)(v40 + v23 + 10) )
                        {
                          v34 = (char *)(v40 + v23 + 24);
                        }
                        v32 = *(_BYTE **)(v40 + v23 + 16);
LABEL_100:
                        v42 = *(_BYTE *)(v40 + v23 + 8);
                        v33 = *(_BYTE *)(v40 + v23 + 9);
LABEL_94:
                        if ( v34 )
                        {
                          v43 = *v34;
                          v29 = 0;
                          goto LABEL_102;
                        }
                        goto LABEL_106;
                      }
                    }
                    if ( v54 )
                    {
                      goto LABEL_93;
                    }
                  }
                }
                v36 = (unsigned int)(v57 + 1);
                v57 = v36;
                if ( (unsigned int)v36 >= (unsigned int)v58 )
                {
LABEL_93:
                  v42 = v53;
                  goto LABEL_94;
                }
              }
            }
            v43 = *(_BYTE *)(v23 + 72);
            v32 = *(_BYTE **)(v23 + 32);
            v33 = *(_BYTE *)(v23 + 11);
            v42 = *(_BYTE *)(v23 + 4);
            if ( *(_BYTE *)(v23 + 2) )
            {
              goto LABEL_106;
            }
LABEL_102:
            LOBYTE(v12) = v43 - 8;
            if ( (v12 & 0x5D) != 0 )
            {
LABEL_106:
              v10 = v56;
              break;
            }
            v44 = *(_BYTE *)(v23 + 3);
            if ( v44 == 1 || !v32 || !v33 )
            {
LABEL_57:
              if ( byte_1401784B1 < 0 )
              {
                if ( !v29 )
                {
                  v28 = 0;
                  v27 = 0;
                  v25 = 0;
                }
                v45 = *(_DWORD *)(a2 + 48);
                LOBYTE(v52) = v28;
                LOBYTE(v51) = v27;
                LOBYTE(v50) = v25;
                LOBYTE(v49) = v42;
                LOBYTE(v48) = v44;
                LODWORD(v47) = v45;
                McTemplateK0pduuuuup_EtwWriteTransfer(v12, v23, &Guid, a2, v47, v48, v49, v50, v51, v52, a2);
              }
              goto LABEL_106;
            }
            v22 = *v32 & 0x7F;
            if ( v22 == 114 || v22 == 115 )
            {
              v12 = (unsigned __int64)&v32[v33];
              LOBYTE(v23) = 0;
              if ( (unsigned __int64)(v32 + 8) > v12 )
              {
LABEL_55:
                if ( (_BYTE)v23 )
                {
                  v29 = 1;
                }
                goto LABEL_57;
              }
              v27 = v32[2];
              v25 = v32[1] & 0xF;
              v28 = v32[3];
            }
            else
            {
              v12 = (unsigned __int64)&v32[v33];
              LOBYTE(v23) = 0;
              if ( (unsigned __int64)(v32 + 8) > v12 )
              {
                goto LABEL_55;
              }
              v24 = v32 + 13;
              v25 = v32[2] & 0xF;
              v26 = v33;
              if ( (unsigned int)(unsigned __int8)v32[7] + 8 <= v33 )
              {
                v26 = (unsigned __int8)v32[7] + 8;
              }
              v12 = (unsigned __int64)&v32[v26];
              if ( (unsigned __int64)v24 <= v12 )
              {
                v27 = v32[12];
              }
              if ( (unsigned __int64)(v32 + 14) > v12 )
              {
                v28 = 0;
              }
              else
              {
                v28 = *v24;
              }
            }
            LOBYTE(v23) = 1;
            goto LABEL_55;
          case 0x1B:
            if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
            {
              if ( (byte_1401784B2 & 0x40) != 0 )
              {
                v21 = *(int **)(a2 + 56);
                if ( v21 )
                {
                  v2 = *v21;
                }
                LODWORD(v48) = *(_DWORD *)(a2 + 48);
                LODWORD(v47) = v2;
                McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v47, v48);
              }
              break;
            }
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              v20 = &EventPnpRequestComplete;
              goto LABEL_34;
            }
            break;
        }
      }
      IofCompleteRequest((PIRP)a2, 0);
LABEL_14:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        Logger = WPP_GLOBAL_Control->Logger;
        LODWORD(v48) = v10;
        WPP_SF_qqD(Logger, 0xFu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1, a2, v48);
      }
      return v10;
    }
LABEL_6:
    v8 = RaidpBuildAdapterBusRelations(a1, &v58);
    v6 = v58;
    v9 = v8;
    v56 = v8;
    goto LABEL_7;
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      LODWORD(v47) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v30, &EventPnpRequestComplete, &Guid, a2, v47);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
}

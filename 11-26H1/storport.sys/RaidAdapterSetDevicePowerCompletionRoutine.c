/*
 * XREFs of RaidAdapterSetDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetRaidAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterSetDevicePowerCompletionRoutine(
        __int64 DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        _BYTE *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _DWORD *RaidAdapter; // rax
  _DWORD *v7; // r14
  int v8; // r8d
  int v9; // ebx
  bool v10; // zf
  int v11; // esi
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rdx
  _BYTE *v17; // r9
  unsigned __int8 v18; // r11
  char v19; // bp
  char v20; // si
  char v21; // r10
  char v22; // r15
  char *v23; // r15
  unsigned int v24; // r13d
  unsigned __int64 v25; // r12
  __int64 v26; // r8
  int v27; // ecx
  char v28; // r12
  char v29; // cl
  char v30; // r8
  char v31; // al
  char *v32; // r10
  unsigned int v33; // eax
  __int64 v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+28h] [rbp-A0h]
  char v36; // [rsp+60h] [rbp-68h]
  char v37; // [rsp+61h] [rbp-67h]
  int Status; // [rsp+64h] [rbp-64h]
  unsigned int v39; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  RaidAdapter = GetRaidAdapter(DeviceObject, MinorFunction, PowerState);
  v7 = RaidAdapter;
  if ( v8 == 1 )
  {
    *((_BYTE *)RaidAdapter + 107) &= ~2u;
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x29u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      RaidAdapter,
      Context);
  }
  *((_BYTE *)v7 + 107) &= ~4u;
  v9 = 0;
  v10 = StorEtwLoggingEnabled == 0;
  Status = IoStatus->Status;
  v11 = IoStatus->Status;
  Context[141] = -84;
  *((_DWORD *)Context + 12) = v11;
  if ( v10 )
  {
    goto LABEL_72;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)Context, &Guid);
  v13 = *((_QWORD *)Context + 23);
  switch ( *(_BYTE *)v13 )
  {
    case 0xE:
      if ( (byte_1401784B2 & 8) == 0 )
      {
        break;
      }
      v15 = &EventNonReadWriteRequestComplete;
      goto LABEL_19;
    case 0xF:
      if ( byte_1401784B1 >= 0 )
      {
        break;
      }
      v16 = *(_QWORD *)(v13 + 8);
      v17 = 0LL;
      v36 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      if ( *(_BYTE *)(v16 + 2) == 40 )
      {
        v23 = 0LL;
        v37 = 0;
        if ( *(_DWORD *)(v16 + 20) )
        {
          goto LABEL_71;
        }
        v24 = 0;
        v39 = *(_DWORD *)(v16 + 56);
        if ( !v39 )
        {
          goto LABEL_71;
        }
        do
        {
          v12 = *(unsigned int *)(v16 + 4LL * v24 + 120);
          if ( (unsigned int)v12 >= 0x80 )
          {
            v25 = *(unsigned int *)(v16 + 16);
            if ( (unsigned int)v12 < (unsigned int)v25 )
            {
              v26 = (unsigned int)v12;
              v27 = *(_DWORD *)(v12 + v16) - 64;
              if ( v27 )
              {
                v12 = (unsigned int)(v27 - 1);
                if ( (_DWORD)v12 )
                {
                  if ( (_DWORD)v12 == 1 )
                  {
                    v12 = v26 + 40;
                    if ( v26 + 40 <= v25 )
                    {
                      if ( *(_DWORD *)(v26 + v16 + 12) )
                      {
                        v23 = (char *)(v26 + v16 + 32);
                      }
                      v17 = *(_BYTE **)(v26 + v16 + 24);
LABEL_33:
                      v28 = *(_BYTE *)(v26 + v16 + 8);
                      v18 = *(_BYTE *)(v26 + v16 + 9);
                      goto LABEL_42;
                    }
                  }
                }
                else
                {
                  v12 = v26 + 56;
                  if ( v26 + 56 <= v25 )
                  {
                    v37 = 1;
                    if ( *(_BYTE *)(v26 + v16 + 10) )
                    {
                      v23 = (char *)(v26 + v16 + 24);
                    }
                    v17 = *(_BYTE **)(v26 + v16 + 16);
                    v18 = *(_BYTE *)(v26 + v16 + 9);
                    v36 = *(_BYTE *)(v26 + v16 + 8);
                  }
                }
              }
              else
              {
                v12 = v26 + 40;
                if ( v26 + 40 <= v25 )
                {
                  if ( *(_BYTE *)(v26 + v16 + 10) )
                  {
                    v23 = (char *)(v26 + v16 + 24);
                  }
                  v17 = *(_BYTE **)(v26 + v16 + 16);
                  goto LABEL_33;
                }
              }
              if ( v37 )
              {
                break;
              }
            }
          }
          ++v24;
        }
        while ( v24 < v39 );
        v28 = v36;
LABEL_42:
        if ( !v23 )
        {
          goto LABEL_71;
        }
        v29 = *v23;
        v22 = 0;
      }
      else
      {
        v29 = *(_BYTE *)(v16 + 72);
        v17 = *(_BYTE **)(v16 + 32);
        v18 = *(_BYTE *)(v16 + 11);
        v28 = *(_BYTE *)(v16 + 4);
        if ( *(_BYTE *)(v16 + 2) )
        {
          goto LABEL_71;
        }
      }
      LOBYTE(v12) = v29 - 8;
      if ( (v12 & 0x5D) == 0 )
      {
        v30 = *(_BYTE *)(v16 + 3);
        if ( v30 == 1 || !v17 || !v18 )
        {
LABEL_67:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v22 )
            {
              v21 = 0;
              v20 = 0;
              v19 = 0;
            }
            LODWORD(v34) = *((_DWORD *)Context + 12);
            McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, Context, v34, v30, v28, v19, v20, v21, Context);
          }
          goto LABEL_71;
        }
        v31 = *v17 & 0x7F;
        if ( v31 == 114 || v31 == 115 )
        {
          v12 = (unsigned __int64)&v17[v18];
          LOBYTE(v16) = 0;
          if ( (unsigned __int64)(v17 + 8) > v12 )
          {
            goto LABEL_65;
          }
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
        else
        {
          v12 = (unsigned __int64)&v17[v18];
          LOBYTE(v16) = 0;
          if ( (unsigned __int64)(v17 + 8) > v12 )
          {
            goto LABEL_65;
          }
          v32 = v17 + 13;
          v19 = v17[2] & 0xF;
          v33 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v33 = (unsigned __int8)v17[7] + 8;
          }
          v12 = (unsigned __int64)&v17[v33];
          if ( (unsigned __int64)v32 <= v12 )
          {
            v20 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) > v12 )
          {
            v21 = 0;
          }
          else
          {
            v21 = *v32;
          }
        }
        LOBYTE(v16) = 1;
LABEL_65:
        if ( (_BYTE)v16 )
        {
          v22 = 1;
        }
        goto LABEL_67;
      }
LABEL_71:
      v11 = Status;
      break;
    case 0x1B:
      if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v14 = (int *)*((_QWORD *)Context + 7);
          if ( v14 )
          {
            v9 = *v14;
          }
          LODWORD(v34) = v9;
          McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, Context, v34, *((_DWORD *)Context + 12));
        }
        break;
      }
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        v15 = &EventPnpRequestComplete;
LABEL_19:
        LODWORD(v34) = *((_DWORD *)Context + 12);
        McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, Context, v34);
      }
      break;
  }
LABEL_72:
  IofCompleteRequest((PIRP)Context, 0);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v7 + 42));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v35) = v11;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x2Au,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      v7,
      Context,
      v35);
  }
}

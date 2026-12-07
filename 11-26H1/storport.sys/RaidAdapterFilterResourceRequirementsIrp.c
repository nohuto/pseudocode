/*
 * XREFs of RaidAdapterFilterResourceRequirementsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaForwardIrpSynchronous
 *     RaidIsAdapterControlSupported
 *     RaidMachineRequireIoPortResource
 *     WPP_SF_qD
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterFilterResourceRequirementsIrp(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v3; // rcx
  int v5; // ebx
  int v6; // r13d
  _DWORD *v7; // rsi
  _DWORD *v8; // rdx
  unsigned int v9; // r15d
  _DWORD *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  _DWORD *v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rax
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  _BYTE *v25; // r9
  unsigned __int8 v26; // r14
  char v27; // r11
  char v28; // si
  char v29; // r10
  char v30; // r15
  char *v31; // r15
  unsigned int v32; // r13d
  unsigned __int64 v33; // r12
  __int64 v34; // r8
  int v35; // ecx
  char v36; // r12
  char v37; // cl
  char v38; // r8
  char v39; // al
  char *v40; // r10
  unsigned int v41; // eax
  __int64 v43; // [rsp+20h] [rbp-59h]
  __int64 v44; // [rsp+28h] [rbp-51h]
  char v45; // [rsp+60h] [rbp-19h]
  char v46; // [rsp+61h] [rbp-18h]
  int v47; // [rsp+64h] [rbp-15h]
  unsigned int v48; // [rsp+68h] [rbp-11h]
  __int128 v49; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  v49 = 0LL;
  v5 = 0;
  v47 = RaForwardIrpSynchronous(v3, (_IRP *)a2);
  v6 = v47;
  if ( v47 >= 0 )
  {
    v7 = *(_DWORD **)(a2 + 56);
    if ( v7 )
    {
      *(_DWORD *)(a1 + 952) = v7[2];
      *(_DWORD *)(a1 + 956) = v7[3];
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x200) != 0
        && !(unsigned __int8)RaidMachineRequireIoPortResource() )
      {
        v8 = v7 + 8;
        v9 = 0;
        v10 = v7 + 8;
        if ( v7[7] )
        {
          while ( 1 )
          {
            v11 = 0;
            v12 = v8[1];
            *(_WORD *)v10 = *(_WORD *)v8;
            *((_WORD *)v10 + 1) = *((_WORD *)v8 + 1);
            if ( v12 )
            {
              break;
            }
LABEL_13:
            v10[1] = v11;
            if ( v12 )
            {
              v16 = &v8[8 * v12 - 8];
            }
            else
            {
              v16 = v8;
            }
            v8 = v16 + 10;
            if ( v11 )
            {
              v17 = &v10[8 * v11 - 8];
            }
            else
            {
              v17 = v10;
            }
            ++v9;
            v10 = v17 + 10;
            if ( v9 >= v7[7] )
            {
              goto LABEL_20;
            }
          }
          v13 = v8 + 2;
          v14 = v12;
          while ( 1 )
          {
            if ( *((_BYTE *)v13 + 1) != 1 )
            {
              goto LABEL_11;
            }
            if ( (*(_BYTE *)v13 & 8) == 0 )
            {
              break;
            }
LABEL_12:
            v13 += 8;
            if ( !--v14 )
            {
              goto LABEL_13;
            }
          }
          *((_BYTE *)v13 + 1) = 0;
LABEL_11:
          v15 = 8LL * v11++;
          *(_OWORD *)&v10[v15 + 2] = *(_OWORD *)v13;
          *(_OWORD *)&v10[v15 + 6] = *((_OWORD *)v13 + 1);
          goto LABEL_12;
        }
      }
LABEL_20:
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x100) != 0 )
      {
        if ( RaidIsAdapterControlSupported(a1 + 376, 13) )
        {
          *(_QWORD *)&v49 = 0x1000000001LL;
          *((_QWORD *)&v49 + 1) = v7;
          v47 = RaCallMiniportAdapterControl(a1 + 376, 13LL, (__int64)&v49);
          v6 = v47;
          if ( v47 < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
              && WPP_GLOBAL_Control->Level >= 3u )
            {
              WPP_SF_qD(
                WPP_GLOBAL_Control->Logger,
                0x1Cu,
                (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
                a1,
                v47);
            }
            v6 = 0;
            v47 = 0;
          }
        }
      }
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      LODWORD(v43) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v18, &EventPnpRequestComplete, &Guid, a2, v43);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1, a2, v6);
  }
  v19 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( !v19 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v21 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v21 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_101;
      }
      v23 = &EventNonReadWriteRequestComplete;
      goto LABEL_100;
    }
    if ( *(_BYTE *)v21 != 15 )
    {
      if ( *(_BYTE *)v21 != 27 )
      {
        goto LABEL_101;
      }
      if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v22 = *(int **)(a2 + 56);
          if ( v22 )
          {
            v5 = *v22;
          }
          LODWORD(v44) = *(_DWORD *)(a2 + 48);
          LODWORD(v43) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, a2, v43, v44);
        }
        goto LABEL_101;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_101;
      }
      v23 = &EventPnpRequestComplete;
LABEL_100:
      LODWORD(v43) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, a2, v43);
      goto LABEL_101;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_101;
    }
    v24 = *(_QWORD *)(v21 + 8);
    v25 = 0LL;
    v45 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( *(_BYTE *)(v24 + 2) != 40 )
    {
      v37 = *(_BYTE *)(v24 + 72);
      v25 = *(_BYTE **)(v24 + 32);
      v26 = *(_BYTE *)(v24 + 11);
      v36 = *(_BYTE *)(v24 + 4);
      if ( *(_BYTE *)(v24 + 2) )
      {
        goto LABEL_101;
      }
LABEL_75:
      LOBYTE(v20) = v37 - 8;
      if ( (v20 & 0x5D) != 0 )
      {
        goto LABEL_101;
      }
      v38 = *(_BYTE *)(v24 + 3);
      if ( v38 == 1 || !v25 || !v26 )
      {
        goto LABEL_94;
      }
      v39 = *v25 & 0x7F;
      if ( v39 == 114 || v39 == 115 )
      {
        v20 = (unsigned __int64)&v25[v26];
        LOBYTE(v24) = 0;
        if ( (unsigned __int64)(v25 + 8) > v20 )
        {
          goto LABEL_92;
        }
        v28 = v25[2];
        v27 = v25[1] & 0xF;
        v29 = v25[3];
      }
      else
      {
        v20 = (unsigned __int64)&v25[v26];
        LOBYTE(v24) = 0;
        if ( (unsigned __int64)(v25 + 8) > v20 )
        {
          goto LABEL_92;
        }
        v40 = v25 + 13;
        v27 = v25[2] & 0xF;
        v41 = v26;
        if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
        {
          v41 = (unsigned __int8)v25[7] + 8;
        }
        v20 = (unsigned __int64)&v25[v41];
        if ( (unsigned __int64)v40 <= v20 )
        {
          v28 = v25[12];
        }
        if ( (unsigned __int64)(v25 + 14) > v20 )
        {
          v29 = 0;
        }
        else
        {
          v29 = *v40;
        }
      }
      LOBYTE(v24) = 1;
LABEL_92:
      if ( (_BYTE)v24 )
      {
        v30 = 1;
      }
LABEL_94:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v30 )
        {
          v29 = 0;
          v28 = 0;
          v27 = 0;
        }
        LOBYTE(v44) = v38;
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v20, v24, &Guid, a2, v43, v44, v36, v27, v28, v29, a2);
      }
      goto LABEL_101;
    }
    v31 = 0LL;
    v46 = 0;
    if ( !*(_DWORD *)(v24 + 20) )
    {
      v32 = 0;
      v48 = *(_DWORD *)(v24 + 56);
      if ( v48 )
      {
        do
        {
          v20 = *(unsigned int *)(v24 + 4LL * v32 + 120);
          if ( (unsigned int)v20 >= 0x80 )
          {
            v33 = *(unsigned int *)(v24 + 16);
            if ( (unsigned int)v20 < (unsigned int)v33 )
            {
              v34 = (unsigned int)v20;
              v35 = *(_DWORD *)(v20 + v24) - 64;
              if ( v35 )
              {
                v20 = (unsigned int)(v35 - 1);
                if ( (_DWORD)v20 )
                {
                  if ( (_DWORD)v20 == 1 )
                  {
                    v20 = v34 + 40;
                    if ( v34 + 40 <= v33 )
                    {
                      if ( *(_DWORD *)(v34 + v24 + 12) )
                      {
                        v31 = (char *)(v34 + v24 + 32);
                      }
                      v25 = *(_BYTE **)(v34 + v24 + 24);
LABEL_60:
                      v36 = *(_BYTE *)(v34 + v24 + 8);
                      v26 = *(_BYTE *)(v34 + v24 + 9);
                      goto LABEL_69;
                    }
                  }
                }
                else
                {
                  v20 = v34 + 56;
                  if ( v34 + 56 <= v33 )
                  {
                    v46 = 1;
                    if ( *(_BYTE *)(v34 + v24 + 10) )
                    {
                      v31 = (char *)(v34 + v24 + 24);
                    }
                    v25 = *(_BYTE **)(v34 + v24 + 16);
                    v26 = *(_BYTE *)(v34 + v24 + 9);
                    v45 = *(_BYTE *)(v34 + v24 + 8);
                  }
                }
              }
              else
              {
                v20 = v34 + 40;
                if ( v34 + 40 <= v33 )
                {
                  if ( *(_BYTE *)(v34 + v24 + 10) )
                  {
                    v31 = (char *)(v34 + v24 + 24);
                  }
                  v25 = *(_BYTE **)(v34 + v24 + 16);
                  goto LABEL_60;
                }
              }
              if ( v46 )
              {
                break;
              }
            }
          }
          ++v32;
        }
        while ( v32 < v48 );
        v36 = v45;
LABEL_69:
        if ( v31 )
        {
          v37 = *v31;
          v30 = 0;
          goto LABEL_75;
        }
      }
    }
  }
LABEL_101:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v47;
}

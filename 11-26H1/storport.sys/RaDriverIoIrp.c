/*
 * XREFs of RaDriverIoIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeProcessIoIrp
 *     RaidAdapterIoIrp
 *     RaUnitIoIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverIoIrp(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  int *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int v10; // ebx
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  const EVENT_DESCRIPTOR *v14; // rdx
  int *v15; // rax
  char v16; // al
  __int64 v17; // rdx
  char *v18; // r11
  char v19; // r14
  unsigned int v20; // eax
  char v21; // bp
  char v22; // r11
  char v23; // r15
  _BYTE *v24; // r9
  unsigned __int8 v25; // r10
  char *v26; // r15
  unsigned int v27; // r13d
  unsigned __int64 v28; // r12
  __int64 v29; // r8
  int v30; // ecx
  char v31; // r12
  char v32; // cl
  char v33; // r8
  __int64 v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+28h] [rbp-A0h]
  char v36; // [rsp+60h] [rbp-68h]
  char v37; // [rsp+61h] [rbp-67h]
  unsigned int v39; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(int **)(v3 + 64);
  v5 = *v4;
  if ( *v4 != 1094997074 )
  {
    if ( v5 == 1314278989 )
    {
      v9 = v4[24];
      if ( v9 == 1 || (unsigned int)(v9 - 5) > 1 )
      {
        v7 = NvmeProcessIoIrp((__int64)v4, (_IRP *)a2);
        if ( v7 == 259 )
        {
          goto LABEL_6;
        }
      }
      else
      {
        v7 = -1073741810;
      }
      *(_DWORD *)(a2 + 48) = v7;
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_25;
    }
    if ( v5 == 1431193940 )
    {
      v6 = RaUnitIoIrp((__int64)v4, (_IRP *)a2);
      goto LABEL_5;
    }
    if ( v5 != 1314275652 )
    {
      v7 = -1073741823;
      goto LABEL_6;
    }
    v10 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v11 = StorEtwLoggingEnabled == 0;
    v7 = -1073741823;
    *(_DWORD *)(a2 + 48) = -1073741823;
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
          v14 = &EventNonReadWriteRequestComplete;
LABEL_52:
          LODWORD(v34) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v12, v14, &Guid, a2, v34);
          break;
        case 0xF:
          if ( byte_1401784B1 >= 0 )
          {
            break;
          }
          v17 = *(_QWORD *)(v13 + 8);
          v24 = 0LL;
          v36 = 0;
          v25 = 0;
          v19 = 0;
          v21 = 0;
          v22 = 0;
          v23 = 0;
          if ( *(_BYTE *)(v17 + 2) == 40 )
          {
            v26 = 0LL;
            v37 = 0;
            if ( *(_DWORD *)(v17 + 20) )
            {
              goto LABEL_94;
            }
            v27 = 0;
            v39 = *(_DWORD *)(v17 + 56);
            if ( !v39 )
            {
              goto LABEL_94;
            }
            while ( 1 )
            {
              v12 = *(unsigned int *)(v17 + 4LL * v27 + 120);
              if ( (unsigned int)v12 >= 0x80 )
              {
                v28 = *(unsigned int *)(v17 + 16);
                if ( (unsigned int)v12 < (unsigned int)v28 )
                {
                  v29 = (unsigned int)v12;
                  v30 = *(_DWORD *)(v12 + v17) - 64;
                  if ( v30 )
                  {
                    v12 = (unsigned int)(v30 - 1);
                    if ( (_DWORD)v12 )
                    {
                      if ( (_DWORD)v12 == 1 )
                      {
                        v12 = v29 + 40;
                        if ( v29 + 40 <= v28 )
                        {
                          if ( *(_DWORD *)(v29 + v17 + 12) )
                          {
                            v26 = (char *)(v29 + v17 + 32);
                          }
                          v24 = *(_BYTE **)(v29 + v17 + 24);
                          goto LABEL_88;
                        }
                      }
                    }
                    else
                    {
                      v12 = v29 + 56;
                      if ( v29 + 56 <= v28 )
                      {
                        v37 = 1;
                        if ( *(_BYTE *)(v29 + v17 + 10) )
                        {
                          v26 = (char *)(v29 + v17 + 24);
                        }
                        v24 = *(_BYTE **)(v29 + v17 + 16);
                        v25 = *(_BYTE *)(v29 + v17 + 9);
                        v36 = *(_BYTE *)(v29 + v17 + 8);
                      }
                    }
                  }
                  else
                  {
                    v12 = v29 + 40;
                    if ( v29 + 40 <= v28 )
                    {
                      if ( *(_BYTE *)(v29 + v17 + 10) )
                      {
                        v26 = (char *)(v29 + v17 + 24);
                      }
                      v24 = *(_BYTE **)(v29 + v17 + 16);
LABEL_88:
                      v31 = *(_BYTE *)(v29 + v17 + 8);
                      v25 = *(_BYTE *)(v29 + v17 + 9);
LABEL_82:
                      if ( v26 )
                      {
                        v32 = *v26;
                        v23 = 0;
                        goto LABEL_90;
                      }
                      goto LABEL_94;
                    }
                  }
                  if ( v37 )
                  {
                    goto LABEL_81;
                  }
                }
              }
              if ( ++v27 >= v39 )
              {
LABEL_81:
                v31 = v36;
                goto LABEL_82;
              }
            }
          }
          v32 = *(_BYTE *)(v17 + 72);
          v24 = *(_BYTE **)(v17 + 32);
          v25 = *(_BYTE *)(v17 + 11);
          v31 = *(_BYTE *)(v17 + 4);
          if ( *(_BYTE *)(v17 + 2) )
          {
            goto LABEL_94;
          }
LABEL_90:
          LOBYTE(v12) = v32 - 8;
          if ( (v12 & 0x5D) != 0 )
          {
LABEL_94:
            v3 = a1;
            break;
          }
          v33 = *(_BYTE *)(v17 + 3);
          if ( v33 == 1 || !v24 || !v25 )
          {
LABEL_47:
            if ( byte_1401784B1 < 0 )
            {
              if ( !v23 )
              {
                v22 = 0;
                v21 = 0;
                v19 = 0;
              }
              LODWORD(v34) = *(_DWORD *)(a2 + 48);
              McTemplateK0pduuuuup_EtwWriteTransfer(v12, v17, &Guid, a2, v34, v33, v31, v19, v21, v22, a2);
            }
            goto LABEL_94;
          }
          v16 = *v24 & 0x7F;
          if ( v16 == 114 || v16 == 115 )
          {
            v12 = (unsigned __int64)&v24[v25];
            LOBYTE(v17) = 0;
            if ( (unsigned __int64)(v24 + 8) > v12 )
            {
LABEL_45:
              if ( (_BYTE)v17 )
              {
                v23 = 1;
              }
              goto LABEL_47;
            }
            v21 = v24[2];
            v19 = v24[1] & 0xF;
            v22 = v24[3];
          }
          else
          {
            v12 = (unsigned __int64)&v24[v25];
            LOBYTE(v17) = 0;
            if ( (unsigned __int64)(v24 + 8) > v12 )
            {
              goto LABEL_45;
            }
            v18 = v24 + 13;
            v19 = v24[2] & 0xF;
            v20 = v25;
            if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
            {
              v20 = (unsigned __int8)v24[7] + 8;
            }
            v12 = (unsigned __int64)&v24[v20];
            if ( (unsigned __int64)v18 <= v12 )
            {
              v21 = v24[12];
            }
            if ( (unsigned __int64)(v24 + 14) > v12 )
            {
              v22 = 0;
            }
            else
            {
              v22 = *v18;
            }
          }
          LOBYTE(v17) = 1;
          goto LABEL_45;
        case 0x1B:
          if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
          {
            if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v15 = *(int **)(a2 + 56);
              if ( v15 )
              {
                v10 = *v15;
              }
              LODWORD(v34) = v10;
              McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v34, *(_DWORD *)(a2 + 48));
            }
            break;
          }
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            v14 = &EventPnpRequestComplete;
            goto LABEL_52;
          }
          break;
      }
    }
LABEL_25:
    IofCompleteRequest((PIRP)a2, 0);
    goto LABEL_6;
  }
  v6 = RaidAdapterIoIrp((__int64)v4, a2);
LABEL_5:
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v35) = v7;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids,
      v3,
      a2,
      v35);
  }
  return v7;
}

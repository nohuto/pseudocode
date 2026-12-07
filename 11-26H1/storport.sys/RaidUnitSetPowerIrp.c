/*
 * XREFs of RaidUnitSetPowerIrp
 * Callers:
 *     RaUnitPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidUnitSetPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // r13
  int v5; // r14d
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v9; // ebx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  int *v14; // rax
  char v15; // al
  __int64 v16; // rdx
  char *v17; // r10
  char v18; // si
  unsigned int v19; // eax
  char v20; // r11
  char v21; // r10
  char v22; // r14
  char v23; // r13
  _BYTE *v24; // r9
  unsigned __int8 v25; // bp
  char *v26; // r14
  unsigned int v27; // r12d
  unsigned __int64 v28; // r15
  __int64 v29; // r8
  int v30; // ecx
  char v31; // cl
  char v32; // r8
  __int64 v33; // [rsp+28h] [rbp-A0h]
  char v34; // [rsp+60h] [rbp-68h]
  unsigned int v36; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = a1;
  if ( *(int *)(v2 + 24) <= 6 )
  {
    v5 = *(_DWORD *)(v2 + 16);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x31u,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a1,
        a2,
        v5);
    }
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v7 = -1073741823;
LABEL_7:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v33) = v5;
          WPP_SF_qqDD(
            WPP_GLOBAL_Control->Logger,
            0x32u,
            (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
            v4,
            a2,
            v33,
            v7);
        }
        return v7;
      }
      v6 = RaidUnitSetDevicePowerIrp(v4, a2);
    }
    else
    {
      v6 = RaidUnitSetSystemPowerIrp(v4, a2);
    }
    v7 = v6;
    goto LABEL_7;
  }
  v9 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v10 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v10 )
  {
    goto LABEL_16;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_16;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_24;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_16;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v9 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v9, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_16;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_16;
    }
    v13 = &EventPnpRequestComplete;
LABEL_24:
    McTemplateK0pd_EtwWriteTransfer(v11, v13, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_16;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_16;
  }
  v16 = *(_QWORD *)(v12 + 8);
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) == 40 )
  {
    v26 = 0LL;
    v34 = 0;
    if ( *(_DWORD *)(v16 + 20) )
    {
      goto LABEL_90;
    }
    v27 = 0;
    v36 = *(_DWORD *)(v16 + 56);
    if ( !v36 )
    {
      goto LABEL_90;
    }
    while ( 1 )
    {
      v11 = *(unsigned int *)(v16 + 4LL * v27 + 120);
      if ( (unsigned int)v11 >= 0x80 )
      {
        v28 = *(unsigned int *)(v16 + 16);
        if ( (unsigned int)v11 < (unsigned int)v28 )
        {
          v29 = (unsigned int)v11;
          v30 = *(_DWORD *)(v11 + v16) - 64;
          if ( v30 )
          {
            v11 = (unsigned int)(v30 - 1);
            if ( (_DWORD)v11 )
            {
              if ( (_DWORD)v11 == 1 )
              {
                v11 = v29 + 40;
                if ( v29 + 40 <= v28 )
                {
                  if ( *(_DWORD *)(v29 + v16 + 12) )
                  {
                    v26 = (char *)(v29 + v16 + 32);
                  }
                  v24 = *(_BYTE **)(v29 + v16 + 24);
                  goto LABEL_82;
                }
              }
            }
            else
            {
              v11 = v29 + 56;
              if ( v29 + 56 <= v28 )
              {
                v34 = 1;
                if ( *(_BYTE *)(v29 + v16 + 10) )
                {
                  v26 = (char *)(v29 + v16 + 24);
                }
                v23 = *(_BYTE *)(v29 + v16 + 8);
                v24 = *(_BYTE **)(v29 + v16 + 16);
                v25 = *(_BYTE *)(v29 + v16 + 9);
              }
            }
          }
          else
          {
            v11 = v29 + 40;
            if ( v29 + 40 <= v28 )
            {
              if ( *(_BYTE *)(v29 + v16 + 10) )
              {
                v26 = (char *)(v29 + v16 + 24);
              }
              v24 = *(_BYTE **)(v29 + v16 + 16);
LABEL_82:
              v25 = *(_BYTE *)(v29 + v16 + 9);
              v23 = *(_BYTE *)(v29 + v16 + 8);
LABEL_83:
              if ( v26 )
              {
                v31 = *v26;
                v22 = 0;
                goto LABEL_86;
              }
              goto LABEL_90;
            }
          }
          if ( v34 )
          {
            goto LABEL_83;
          }
        }
      }
      if ( ++v27 >= v36 )
      {
        goto LABEL_83;
      }
    }
  }
  v31 = *(_BYTE *)(v16 + 72);
  v24 = *(_BYTE **)(v16 + 32);
  v25 = *(_BYTE *)(v16 + 11);
  v23 = *(_BYTE *)(v16 + 4);
  if ( *(_BYTE *)(v16 + 2) )
  {
    goto LABEL_90;
  }
LABEL_86:
  LOBYTE(v11) = v31 - 8;
  if ( (v11 & 0x5D) == 0 )
  {
    v32 = *(_BYTE *)(v16 + 3);
    if ( v32 == 1 || !v24 || !v25 )
    {
LABEL_43:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v22 )
        {
          v21 = 0;
          v20 = 0;
          v18 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v11, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v32, v23, v18, v20, v21, a2);
      }
      goto LABEL_90;
    }
    v15 = *v24 & 0x7F;
    if ( v15 == 114 || v15 == 115 )
    {
      v11 = (unsigned __int64)&v24[v25];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v24 + 8) > v11 )
      {
LABEL_41:
        if ( (_BYTE)v16 )
        {
          v22 = 1;
        }
        goto LABEL_43;
      }
      v20 = v24[2];
      v18 = v24[1] & 0xF;
      v21 = v24[3];
    }
    else
    {
      v11 = (unsigned __int64)&v24[v25];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v24 + 8) > v11 )
      {
        goto LABEL_41;
      }
      v17 = v24 + 13;
      v18 = v24[2] & 0xF;
      v19 = v25;
      if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
      {
        v19 = (unsigned __int8)v24[7] + 8;
      }
      v11 = (unsigned __int64)&v24[v19];
      if ( (unsigned __int64)v17 <= v11 )
      {
        v20 = v24[12];
      }
      if ( (unsigned __int64)(v24 + 14) > v11 )
      {
        v21 = 0;
      }
      else
      {
        v21 = *v17;
      }
    }
    LOBYTE(v16) = 1;
    goto LABEL_41;
  }
LABEL_90:
  v4 = a1;
LABEL_16:
  IofCompleteRequest((PIRP)a2, 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, v4, a2);
  }
  return 0LL;
}

/*
 * XREFs of RaidAdapterPowerIrp
 * Callers:
 *     RaDriverPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardPowerIrp
 *     RaidAdapterQueryPowerIrp
 *     RaidAdapterSetPowerIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // ebp
  NTSTATUS PowerIrp; // eax
  unsigned __int32 v8; // ebx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  int *v14; // rax
  char v15; // al
  __int64 v16; // rdx
  char *v17; // r11
  char v18; // bp
  unsigned int v19; // eax
  char v20; // r14
  char v21; // r11
  char v22; // cl
  char v23; // r15
  _BYTE *v24; // r8
  unsigned __int8 v25; // r10
  int v26; // eax
  char *v27; // r12
  unsigned int v28; // r9d
  __int64 v29; // rax
  unsigned __int64 v30; // r13
  __int64 v31; // r9
  int v32; // ecx
  char v33; // r12
  __int64 v34; // [rsp+28h] [rbp-A0h]
  char v35; // [rsp+61h] [rbp-67h]
  int v36; // [rsp+64h] [rbp-64h]
  unsigned int v37; // [rsp+6Ch] [rbp-5Ch]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v5 = 0;
  if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336)) )
  {
    v6 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a1,
        a2,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL));
    }
    if ( v6 == 2 )
    {
      PowerIrp = RaidAdapterSetPowerIrp(a1, (_IRP *)a2, v4);
    }
    else if ( v6 == 3 )
    {
      PowerIrp = RaidAdapterQueryPowerIrp(a1, (_IRP *)a2, v4);
    }
    else
    {
      PowerIrp = RaForwardPowerIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
    }
    v8 = PowerIrp;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v34) = v6;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a1,
        a2,
        v34,
        PowerIrp);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
    return v8;
  }
  v10 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741738;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v10 )
  {
    goto LABEL_13;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_13;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_44;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_13;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v5 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_13;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_13;
    }
    v13 = &EventPnpRequestComplete;
LABEL_44:
    McTemplateK0pd_EtwWriteTransfer(v11, v13, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_13;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_13;
  }
  v16 = *(_QWORD *)(v12 + 8);
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v26 = *(unsigned __int8 *)(v16 + 2);
  if ( (_BYTE)v26 != 40 )
  {
    v22 = *(_BYTE *)(v16 + 72);
    v24 = *(_BYTE **)(v16 + 32);
    v25 = *(_BYTE *)(v16 + 11);
    v23 = *(_BYTE *)(v16 + 4);
    goto LABEL_84;
  }
  v27 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_13;
  }
  v28 = *(_DWORD *)(v16 + 56);
  v29 = 0LL;
  v36 = 0;
  v37 = v28;
  if ( !v28 )
  {
    goto LABEL_83;
  }
  while ( 1 )
  {
    v11 = *(unsigned int *)(v16 + 4 * v29 + 120);
    if ( (unsigned int)v11 >= 0x80 )
    {
      v30 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v11 < (unsigned int)v30 )
      {
        break;
      }
    }
LABEL_72:
    v29 = (unsigned int)(v36 + 1);
    v36 = v29;
    if ( (unsigned int)v29 >= v28 )
    {
      goto LABEL_79;
    }
  }
  v31 = (unsigned int)v11;
  v32 = *(_DWORD *)(v11 + v16) - 64;
  if ( v32 )
  {
    v11 = (unsigned int)(v32 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 1 )
      {
        v11 = v31 + 40;
        if ( v31 + 40 <= v30 )
        {
          if ( *(_DWORD *)(v31 + v16 + 12) )
          {
            v27 = (char *)(v31 + v16 + 32);
          }
          v24 = *(_BYTE **)(v31 + v16 + 24);
          goto LABEL_78;
        }
      }
    }
    else
    {
      v11 = v31 + 56;
      if ( v31 + 56 <= v30 )
      {
        v35 = 1;
        if ( *(_BYTE *)(v31 + v16 + 10) )
        {
          v27 = (char *)(v31 + v16 + 24);
        }
        v23 = *(_BYTE *)(v31 + v16 + 8);
        v24 = *(_BYTE **)(v31 + v16 + 16);
        v25 = *(_BYTE *)(v31 + v16 + 9);
      }
    }
    goto LABEL_70;
  }
  v11 = v31 + 40;
  if ( v31 + 40 > v30 )
  {
LABEL_70:
    if ( v35 )
    {
      goto LABEL_79;
    }
    v28 = v37;
    goto LABEL_72;
  }
  if ( *(_BYTE *)(v31 + v16 + 10) )
  {
    v27 = (char *)(v31 + v16 + 24);
  }
  v24 = *(_BYTE **)(v31 + v16 + 16);
LABEL_78:
  v25 = *(_BYTE *)(v31 + v16 + 9);
  v23 = *(_BYTE *)(v31 + v16 + 8);
LABEL_79:
  if ( v27 )
  {
    v22 = *v27;
    goto LABEL_85;
  }
  v22 = 0;
LABEL_83:
  v26 = 0;
LABEL_84:
  if ( !v26 )
  {
LABEL_85:
    if ( ((v22 - 8) & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v16 + 3);
      if ( v33 == 1 || !v24 || !v25 )
      {
        goto LABEL_41;
      }
      v15 = *v24 & 0x7F;
      if ( v15 == 114 || v15 == 115 )
      {
        v11 = (unsigned __int64)&v24[v25];
        LOBYTE(v16) = 0;
        if ( (unsigned __int64)(v24 + 8) <= v11 )
        {
          v20 = v24[2];
          v18 = v24[1] & 0xF;
          v21 = v24[3];
          goto LABEL_36;
        }
      }
      else
      {
        v11 = (unsigned __int64)&v24[v25];
        LOBYTE(v16) = 0;
        if ( (unsigned __int64)(v24 + 8) <= v11 )
        {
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
LABEL_36:
          LOBYTE(v16) = 1;
        }
      }
      LOBYTE(v11) = 1;
      if ( !(_BYTE)v16 )
      {
LABEL_41:
        LOBYTE(v11) = 0;
      }
      if ( byte_1401784B1 < 0 )
      {
        if ( !(_BYTE)v11 )
        {
          v21 = 0;
          v20 = 0;
          v18 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v11, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v33, v23, v18, v20, v21, a2);
      }
    }
  }
LABEL_13:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225558LL;
}

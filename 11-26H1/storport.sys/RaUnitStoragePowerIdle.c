/*
 * XREFs of RaUnitStoragePowerIdle
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponentFromIoctl
 */

__int64 __fastcall RaUnitStoragePowerIdle(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int v5; // ebx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  const EVENT_DESCRIPTOR *v10; // rdx
  int *v11; // rax
  char v12; // al
  __int64 v13; // rdx
  char *v14; // r10
  char v15; // si
  unsigned int v16; // eax
  char v17; // r11
  char v18; // r10
  char v19; // r14
  char v20; // r13
  _BYTE *v21; // r9
  unsigned __int8 v22; // bp
  char *v23; // r14
  unsigned int v24; // r12d
  unsigned __int64 v25; // r15
  __int64 v26; // r8
  int v27; // ecx
  char v28; // cl
  char v29; // r8
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-68h]
  unsigned int v32; // [rsp+64h] [rbp-64h]
  unsigned int v33; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = -1073741823;
  v32 = -1073741823;
  v5 = 0;
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    RaidUnitPoFxIdleComponentFromIoctl(a1);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    v2 = 0;
    v32 = 0;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v2;
  if ( v6 )
  {
    goto LABEL_7;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_7;
    }
    v30 = *(_DWORD *)(a2 + 48);
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_10;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_7;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v5 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_7;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_7;
    }
    v10 = &EventPnpRequestComplete;
    v30 = *(_DWORD *)(a2 + 48);
LABEL_10:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, v30);
    goto LABEL_7;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(v8 + 8);
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v28 = *(_BYTE *)(v13 + 72);
    v21 = *(_BYTE **)(v13 + 32);
    v22 = *(_BYTE *)(v13 + 11);
    v20 = *(_BYTE *)(v13 + 4);
    if ( *(_BYTE *)(v13 + 2) )
    {
      goto LABEL_7;
    }
LABEL_68:
    LOBYTE(v7) = v28 - 8;
    if ( (v7 & 0x5D) != 0 )
    {
      goto LABEL_7;
    }
    v29 = *(_BYTE *)(v13 + 3);
    if ( v29 == 1 || !v21 || !v22 )
    {
      goto LABEL_33;
    }
    v12 = *v21 & 0x7F;
    if ( v12 == 114 || v12 == 115 )
    {
      v7 = (unsigned __int64)&v21[v22];
      LOBYTE(v13) = 0;
      if ( (unsigned __int64)(v21 + 8) > v7 )
      {
LABEL_31:
        if ( (_BYTE)v13 )
        {
          v19 = 1;
        }
LABEL_33:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v19 )
          {
            v18 = 0;
            v17 = 0;
            v15 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v7, v13, &Guid, a2, *(_DWORD *)(a2 + 48), v29, v20, v15, v17, v18, a2);
        }
        goto LABEL_7;
      }
      v17 = v21[2];
      v15 = v21[1] & 0xF;
      v18 = v21[3];
    }
    else
    {
      v7 = (unsigned __int64)&v21[v22];
      LOBYTE(v13) = 0;
      if ( (unsigned __int64)(v21 + 8) > v7 )
      {
        goto LABEL_31;
      }
      v14 = v21 + 13;
      v15 = v21[2] & 0xF;
      v16 = v22;
      if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
      {
        v16 = (unsigned __int8)v21[7] + 8;
      }
      v7 = (unsigned __int64)&v21[v16];
      if ( (unsigned __int64)v14 <= v7 )
      {
        v17 = v21[12];
      }
      if ( (unsigned __int64)(v21 + 14) > v7 )
      {
        v18 = 0;
      }
      else
      {
        v18 = *v14;
      }
    }
    LOBYTE(v13) = 1;
    goto LABEL_31;
  }
  v23 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_7;
  }
  v24 = 0;
  v33 = *(_DWORD *)(v13 + 56);
  if ( !v33 )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    v7 = *(unsigned int *)(v13 + 4LL * v24 + 120);
    if ( (unsigned int)v7 >= 0x80 )
    {
      v25 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v7 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_58:
    if ( ++v24 >= v33 )
    {
      goto LABEL_65;
    }
  }
  v26 = (unsigned int)v7;
  v27 = *(_DWORD *)(v7 + v13) - 64;
  if ( v27 )
  {
    v7 = (unsigned int)(v27 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 == 1 )
      {
        v7 = v26 + 40;
        if ( v26 + 40 <= v25 )
        {
          if ( *(_DWORD *)(v26 + v13 + 12) )
          {
            v23 = (char *)(v26 + v13 + 32);
          }
          v21 = *(_BYTE **)(v26 + v13 + 24);
          goto LABEL_64;
        }
      }
    }
    else
    {
      v7 = v26 + 56;
      if ( v26 + 56 <= v25 )
      {
        v31 = 1;
        if ( *(_BYTE *)(v26 + v13 + 10) )
        {
          v23 = (char *)(v26 + v13 + 24);
        }
        v20 = *(_BYTE *)(v26 + v13 + 8);
        v21 = *(_BYTE **)(v26 + v13 + 16);
        v22 = *(_BYTE *)(v26 + v13 + 9);
      }
    }
    goto LABEL_57;
  }
  v7 = v26 + 40;
  if ( v26 + 40 > v25 )
  {
LABEL_57:
    if ( v31 )
    {
      goto LABEL_65;
    }
    goto LABEL_58;
  }
  if ( *(_BYTE *)(v26 + v13 + 10) )
  {
    v23 = (char *)(v26 + v13 + 24);
  }
  v21 = *(_BYTE **)(v26 + v13 + 16);
LABEL_64:
  v22 = *(_BYTE *)(v26 + v13 + 9);
  v20 = *(_BYTE *)(v26 + v13 + 8);
LABEL_65:
  if ( v23 )
  {
    v28 = *v23;
    v19 = 0;
    goto LABEL_68;
  }
LABEL_7:
  IofCompleteRequest((PIRP)a2, 0);
  return v32;
}

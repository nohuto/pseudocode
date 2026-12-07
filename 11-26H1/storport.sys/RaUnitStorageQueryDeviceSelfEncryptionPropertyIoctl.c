/*
 * XREFs of RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl(__int64 a1, __int64 a2)
{
  int *v2; // rsi
  int v3; // ebx
  __int64 v4; // rax
  int v7; // ecx
  size_t v8; // r14
  unsigned int v9; // r14d
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int v14; // eax
  const EVENT_DESCRIPTOR *v15; // rdx
  int *v16; // rax
  char v17; // al
  __int64 v18; // rdx
  char *v19; // r10
  char v20; // r11
  unsigned int v21; // eax
  char v22; // si
  char v23; // r10
  char v24; // r15
  _BYTE *v25; // r9
  unsigned __int8 v26; // bp
  char *v27; // r15
  unsigned int v28; // r13d
  int TcgProperties; // eax
  char v30; // al
  unsigned __int64 v31; // r12
  __int64 v32; // r8
  int v33; // ecx
  char v34; // r12
  char v35; // cl
  char v36; // r8
  int v37; // [rsp+20h] [rbp-A8h]
  char v38; // [rsp+60h] [rbp-68h]
  char v39; // [rsp+61h] [rbp-67h]
  unsigned int v40; // [rsp+64h] [rbp-64h]
  GUID Guid; // [rsp+68h] [rbp-60h] BYREF
  __int128 v42; // [rsp+78h] [rbp-50h]

  v2 = *(int **)(a2 + 24);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  Guid = 0LL;
  v7 = v2[1];
  v8 = *(unsigned int *)(v4 + 8);
  v42 = 0LL;
  if ( !v7 )
  {
    memset_0(v2, 0, v8);
    if ( (unsigned int)v8 < 8 )
    {
      v9 = -1073741789;
      goto LABEL_57;
    }
    if ( (unsigned int)v8 < 0xC )
    {
      *v2 = 16;
      v2[1] = 16;
      *(_QWORD *)(a2 + 56) = 8LL;
      goto LABEL_3;
    }
    if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
    {
      v14 = (unsigned int)v8 < 0x10 ? 12 : 16;
      *v2 = v14;
      v2[1] = v14;
    }
    else
    {
      if ( (unsigned int)v8 >= 0x10 )
      {
        if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
        {
          v9 = -2147483631;
          goto LABEL_57;
        }
        TcgProperties = RaidGetTcgProperties(a1, (char *)&Guid);
        *v2 = 16;
        v2[1] = 16;
        if ( TcgProperties >= 0 && **(_DWORD **)(a1 + 3600) == 512 )
        {
          v2[3] = 2;
          v30 = 1;
        }
        else
        {
          v30 = 0;
        }
        *((_BYTE *)v2 + 8) = v30;
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
LABEL_15:
        *(_QWORD *)(a2 + 56) = (unsigned int)v2[1];
        goto LABEL_3;
      }
      *v2 = 12;
      v2[1] = 12;
    }
    *((_BYTE *)v2 + 8) = 0;
    goto LABEL_15;
  }
  if ( v7 == 1 )
  {
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  v9 = -1073741637;
LABEL_57:
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_4:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v10 )
  {
    goto LABEL_8;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_8;
    }
    v37 = *(_DWORD *)(a2 + 48);
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_19;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v16 = *(int **)(a2 + 56);
        if ( v16 )
        {
          v3 = *v16;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_8;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    v15 = &EventPnpRequestComplete;
    v37 = *(_DWORD *)(a2 + 48);
LABEL_19:
    McTemplateK0pd_EtwWriteTransfer(v11, v15, &Guid, a2, v37);
    goto LABEL_8;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_8;
  }
  v18 = *(_QWORD *)(v12 + 8);
  v25 = 0LL;
  v38 = 0;
  v26 = 0;
  v20 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_BYTE *)(v18 + 2) != 40 )
  {
    v35 = *(_BYTE *)(v18 + 72);
    v25 = *(_BYTE **)(v18 + 32);
    v26 = *(_BYTE *)(v18 + 11);
    v34 = *(_BYTE *)(v18 + 4);
    if ( *(_BYTE *)(v18 + 2) )
    {
      goto LABEL_8;
    }
LABEL_88:
    LOBYTE(v11) = v35 - 8;
    if ( (v11 & 0x5D) != 0 )
    {
      goto LABEL_8;
    }
    v36 = *(_BYTE *)(v18 + 3);
    if ( v36 == 1 || !v25 || !v26 )
    {
      goto LABEL_42;
    }
    v17 = *v25 & 0x7F;
    if ( v17 == 114 || v17 == 115 )
    {
      v11 = (unsigned __int64)&v25[v26];
      LOBYTE(v18) = 0;
      if ( (unsigned __int64)(v25 + 8) > v11 )
      {
LABEL_40:
        if ( (_BYTE)v18 )
        {
          v24 = 1;
        }
LABEL_42:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v24 )
          {
            v23 = 0;
            v22 = 0;
            v20 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v11, v18, &Guid, a2, *(_DWORD *)(a2 + 48), v36, v34, v20, v22, v23, a2);
        }
        goto LABEL_8;
      }
      v22 = v25[2];
      v20 = v25[1] & 0xF;
      v23 = v25[3];
    }
    else
    {
      v11 = (unsigned __int64)&v25[v26];
      LOBYTE(v18) = 0;
      if ( (unsigned __int64)(v25 + 8) > v11 )
      {
        goto LABEL_40;
      }
      v19 = v25 + 13;
      v20 = v25[2] & 0xF;
      v21 = v26;
      if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
      {
        v21 = (unsigned __int8)v25[7] + 8;
      }
      v11 = (unsigned __int64)&v25[v21];
      if ( (unsigned __int64)v19 <= v11 )
      {
        v22 = v25[12];
      }
      if ( (unsigned __int64)(v25 + 14) > v11 )
      {
        v23 = 0;
      }
      else
      {
        v23 = *v19;
      }
    }
    LOBYTE(v18) = 1;
    goto LABEL_40;
  }
  v27 = 0LL;
  v39 = 0;
  if ( *(_DWORD *)(v18 + 20) )
  {
    goto LABEL_8;
  }
  v28 = 0;
  v40 = *(_DWORD *)(v18 + 56);
  if ( !v40 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v11 = *(unsigned int *)(v18 + 4LL * v28 + 120);
    if ( (unsigned int)v11 >= 0x80 )
    {
      v31 = *(unsigned int *)(v18 + 16);
      if ( (unsigned int)v11 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_78:
    if ( ++v28 >= v40 )
    {
LABEL_79:
      v34 = v38;
      goto LABEL_80;
    }
  }
  v32 = (unsigned int)v11;
  v33 = *(_DWORD *)(v11 + v18) - 64;
  if ( v33 )
  {
    v11 = (unsigned int)(v33 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 1 )
      {
        v11 = v32 + 40;
        if ( v32 + 40 <= v31 )
        {
          if ( *(_DWORD *)(v32 + v18 + 12) )
          {
            v27 = (char *)(v32 + v18 + 32);
          }
          v25 = *(_BYTE **)(v32 + v18 + 24);
          goto LABEL_86;
        }
      }
    }
    else
    {
      v11 = v32 + 56;
      if ( v32 + 56 <= v31 )
      {
        v39 = 1;
        if ( *(_BYTE *)(v32 + v18 + 10) )
        {
          v27 = (char *)(v32 + v18 + 24);
        }
        v25 = *(_BYTE **)(v32 + v18 + 16);
        v26 = *(_BYTE *)(v32 + v18 + 9);
        v38 = *(_BYTE *)(v32 + v18 + 8);
      }
    }
    goto LABEL_77;
  }
  v11 = v32 + 40;
  if ( v32 + 40 > v31 )
  {
LABEL_77:
    if ( v39 )
    {
      goto LABEL_79;
    }
    goto LABEL_78;
  }
  if ( *(_BYTE *)(v32 + v18 + 10) )
  {
    v27 = (char *)(v32 + v18 + 24);
  }
  v25 = *(_BYTE **)(v32 + v18 + 16);
LABEL_86:
  v34 = *(_BYTE *)(v32 + v18 + 8);
  v26 = *(_BYTE *)(v32 + v18 + 9);
LABEL_80:
  if ( v27 )
  {
    v35 = *v27;
    v24 = 0;
    goto LABEL_88;
  }
LABEL_8:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}

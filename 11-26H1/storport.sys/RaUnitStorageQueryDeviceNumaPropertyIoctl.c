/*
 * XREFs of RaUnitStorageQueryDeviceNumaPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall RaUnitStorageQueryDeviceNumaPropertyIoctl(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  int v3; // ebx
  unsigned int v6; // r15d
  int v7; // ecx
  unsigned int v8; // edx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  int *v14; // rax
  char v15; // al
  __int64 v16; // rdx
  char *v17; // r10
  char v18; // r11
  unsigned int v19; // eax
  char v20; // si
  char v21; // r10
  char v22; // r14
  _BYTE *v23; // r9
  unsigned __int8 v24; // bp
  char *v25; // r14
  unsigned int v26; // r13d
  unsigned __int64 v27; // r12
  __int64 v28; // r8
  int v29; // ecx
  char v30; // r12
  char v31; // cl
  char v32; // r8
  int v33; // [rsp+20h] [rbp-88h]
  char v34; // [rsp+60h] [rbp-48h]
  char v35; // [rsp+61h] [rbp-47h]
  unsigned int v36; // [rsp+64h] [rbp-44h]
  GUID Guid; // [rsp+68h] [rbp-40h] BYREF

  v2 = *(_DWORD **)(a2 + 24);
  v3 = 0;
  v6 = 0;
  v7 = v2[1];
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      goto LABEL_4;
    }
    v6 = -1073741637;
  }
  else
  {
    if ( v8 >= 0xC )
    {
      memset_0(v2, 0, v8);
      *v2 = 12;
      v2[1] = 12;
      v2[2] = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4720LL);
      *(_QWORD *)(a2 + 56) = 12LL;
      goto LABEL_4;
    }
    if ( v8 >= 8 )
    {
      *v2 = 12;
      v2[1] = 12;
      *(_QWORD *)(a2 + 56) = 8LL;
      goto LABEL_4;
    }
    v6 = -1073741789;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_4:
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v9 )
  {
    goto LABEL_8;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_8;
    }
    v33 = *(_DWORD *)(a2 + 48);
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_13;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v3 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_8;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    v13 = &EventPnpRequestComplete;
    v33 = *(_DWORD *)(a2 + 48);
LABEL_13:
    McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a2, v33);
    goto LABEL_8;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_8;
  }
  v16 = *(_QWORD *)(v11 + 8);
  v23 = 0LL;
  v34 = 0;
  v24 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v31 = *(_BYTE *)(v16 + 72);
    v23 = *(_BYTE **)(v16 + 32);
    v24 = *(_BYTE *)(v16 + 11);
    v30 = *(_BYTE *)(v16 + 4);
    if ( *(_BYTE *)(v16 + 2) )
    {
      goto LABEL_8;
    }
LABEL_75:
    LOBYTE(v10) = v31 - 8;
    if ( (v10 & 0x5D) != 0 )
    {
      goto LABEL_8;
    }
    v32 = *(_BYTE *)(v16 + 3);
    if ( v32 == 1 || !v23 || !v24 )
    {
      goto LABEL_36;
    }
    v15 = *v23 & 0x7F;
    if ( v15 == 114 || v15 == 115 )
    {
      v10 = (unsigned __int64)&v23[v24];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v23 + 8) > v10 )
      {
LABEL_34:
        if ( (_BYTE)v16 )
        {
          v22 = 1;
        }
LABEL_36:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v22 )
          {
            v21 = 0;
            v20 = 0;
            v18 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v10, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v32, v30, v18, v20, v21, a2);
        }
        goto LABEL_8;
      }
      v20 = v23[2];
      v18 = v23[1] & 0xF;
      v21 = v23[3];
    }
    else
    {
      v10 = (unsigned __int64)&v23[v24];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v23 + 8) > v10 )
      {
        goto LABEL_34;
      }
      v17 = v23 + 13;
      v18 = v23[2] & 0xF;
      v19 = v24;
      if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
      {
        v19 = (unsigned __int8)v23[7] + 8;
      }
      v10 = (unsigned __int64)&v23[v19];
      if ( (unsigned __int64)v17 <= v10 )
      {
        v20 = v23[12];
      }
      if ( (unsigned __int64)(v23 + 14) > v10 )
      {
        v21 = 0;
      }
      else
      {
        v21 = *v17;
      }
    }
    LOBYTE(v16) = 1;
    goto LABEL_34;
  }
  v25 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_8;
  }
  v26 = 0;
  v36 = *(_DWORD *)(v16 + 56);
  if ( !v36 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v10 = *(unsigned int *)(v16 + 4LL * v26 + 120);
    if ( (unsigned int)v10 >= 0x80 )
    {
      v27 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v10 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_65:
    if ( ++v26 >= v36 )
    {
LABEL_66:
      v30 = v34;
      goto LABEL_67;
    }
  }
  v28 = (unsigned int)v10;
  v29 = *(_DWORD *)(v10 + v16) - 64;
  if ( v29 )
  {
    v10 = (unsigned int)(v29 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        v10 = v28 + 40;
        if ( v28 + 40 <= v27 )
        {
          if ( *(_DWORD *)(v28 + v16 + 12) )
          {
            v25 = (char *)(v28 + v16 + 32);
          }
          v23 = *(_BYTE **)(v28 + v16 + 24);
          goto LABEL_73;
        }
      }
    }
    else
    {
      v10 = v28 + 56;
      if ( v28 + 56 <= v27 )
      {
        v35 = 1;
        if ( *(_BYTE *)(v28 + v16 + 10) )
        {
          v25 = (char *)(v28 + v16 + 24);
        }
        v23 = *(_BYTE **)(v28 + v16 + 16);
        v24 = *(_BYTE *)(v28 + v16 + 9);
        v34 = *(_BYTE *)(v28 + v16 + 8);
      }
    }
    goto LABEL_64;
  }
  v10 = v28 + 40;
  if ( v28 + 40 > v27 )
  {
LABEL_64:
    if ( v35 )
    {
      goto LABEL_66;
    }
    goto LABEL_65;
  }
  if ( *(_BYTE *)(v28 + v16 + 10) )
  {
    v25 = (char *)(v28 + v16 + 24);
  }
  v23 = *(_BYTE **)(v28 + v16 + 16);
LABEL_73:
  v30 = *(_BYTE *)(v28 + v16 + 8);
  v24 = *(_BYTE *)(v28 + v16 + 9);
LABEL_67:
  if ( v25 )
  {
    v31 = *v25;
    v22 = 0;
    goto LABEL_75;
  }
LABEL_8:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}

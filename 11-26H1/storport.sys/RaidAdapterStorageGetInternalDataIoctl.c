/*
 * XREFs of RaidAdapterStorageGetInternalDataIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     ExtensionSendStorportData
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterStorageGetInternalDataIoctl(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v6; // edi
  _DWORD *v7; // r13
  __int64 *v8; // rsi
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdi
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 v17; // rdx
  _BYTE *v18; // r9
  unsigned __int8 v19; // r15
  char v20; // si
  char v21; // r11
  char v22; // r10
  char v23; // r12
  char *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // r13
  __int64 v27; // r8
  int v28; // ecx
  char v29; // r13
  char v30; // cl
  char v31; // r8
  char v32; // al
  char *v33; // r10
  unsigned int v34; // eax
  char v36; // [rsp+60h] [rbp-29h]
  char v37; // [rsp+61h] [rbp-28h]
  int v38; // [rsp+64h] [rbp-25h]
  unsigned int v39; // [rsp+68h] [rbp-21h]
  __int128 v40; // [rsp+70h] [rbp-19h] BYREF
  __int128 v41; // [rsp+80h] [rbp-9h]
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  v4 = 0;
  v6 = 0;
  v40 = 0LL;
  v7 = *(_DWORD **)(a2 + 24);
  v8 = (__int64 *)(a2 + 184);
  v41 = 0LL;
  if ( !v7 )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)(*v8 + 16) < 0x1Cu )
  {
    v6 = -1073741820;
    goto LABEL_18;
  }
  if ( *v7 == 28 && v7[1] == 28 && (v9 = v7[3]) != 0 && v9 < 3 && (v10 = v7[4]) != 0 && v10 < 2 )
  {
    if ( v9 == 1 )
    {
      v6 = ExtensionSendStorportData((__int64)v7, 2LL, a3, a1);
    }
    else if ( v9 == 2 )
    {
      v11 = a1 + 376;
      if ( RaidIsAdapterControlSupported(a1 + 376, 21) )
      {
        *(_QWORD *)&v40 = 0x2000000020LL;
        LODWORD(v41) = 1;
        *((_QWORD *)&v41 + 1) = v7;
        v6 = RaCallMiniportAdapterControl(v11, 21LL, (__int64)&v40);
      }
      else
      {
        v6 = -1073741637;
      }
      v8 = (__int64 *)(a2 + 184);
    }
  }
  else
  {
LABEL_17:
    v6 = -1073741811;
  }
LABEL_18:
  v12 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v12 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *v8;
  if ( *(_BYTE *)*v8 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)*v8 != 15 )
  {
    if ( *(_BYTE *)*v8 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v4 = *v15;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v16 = &EventPnpRequestComplete;
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_84;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_84;
  }
  v17 = *(_QWORD *)(v14 + 8);
  v18 = 0LL;
  v36 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v30 = *(_BYTE *)(v17 + 72);
    v18 = *(_BYTE **)(v17 + 32);
    v19 = *(_BYTE *)(v17 + 11);
    v29 = *(_BYTE *)(v17 + 4);
    if ( *(_BYTE *)(v17 + 2) )
    {
      goto LABEL_84;
    }
LABEL_58:
    LOBYTE(v13) = v30 - 8;
    if ( (v13 & 0x5D) != 0 )
    {
      goto LABEL_84;
    }
    v31 = *(_BYTE *)(v17 + 3);
    if ( v31 == 1 || !v18 || !v19 )
    {
      goto LABEL_77;
    }
    v32 = *v18 & 0x7F;
    if ( v32 == 114 || v32 == 115 )
    {
      v13 = (unsigned __int64)&v18[v19];
      LOBYTE(v17) = 0;
      if ( (unsigned __int64)(v18 + 8) > v13 )
      {
        goto LABEL_75;
      }
      v21 = v18[2];
      v20 = v18[1] & 0xF;
      v22 = v18[3];
    }
    else
    {
      v13 = (unsigned __int64)&v18[v19];
      LOBYTE(v17) = 0;
      if ( (unsigned __int64)(v18 + 8) > v13 )
      {
        goto LABEL_75;
      }
      v33 = v18 + 13;
      v20 = v18[2] & 0xF;
      v34 = v19;
      if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
      {
        v34 = (unsigned __int8)v18[7] + 8;
      }
      v13 = (unsigned __int64)&v18[v34];
      if ( (unsigned __int64)v33 <= v13 )
      {
        v21 = v18[12];
      }
      if ( (unsigned __int64)(v18 + 14) > v13 )
      {
        v22 = 0;
      }
      else
      {
        v22 = *v33;
      }
    }
    LOBYTE(v17) = 1;
LABEL_75:
    if ( (_BYTE)v17 )
    {
      v23 = 1;
    }
LABEL_77:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v23 )
      {
        v22 = 0;
        v21 = 0;
        v20 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, *(_DWORD *)(a2 + 48), v31, v29, v20, v21, v22, a2);
    }
    goto LABEL_84;
  }
  v24 = 0LL;
  v37 = 0;
  if ( !*(_DWORD *)(v17 + 20) )
  {
    v25 = 0LL;
    v38 = 0;
    v39 = *(_DWORD *)(v17 + 56);
    if ( v39 )
    {
      do
      {
        v13 = *(unsigned int *)(v17 + 4 * v25 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v26 = *(unsigned int *)(v17 + 16);
          if ( (unsigned int)v13 < (unsigned int)v26 )
          {
            v27 = (unsigned int)v13;
            v28 = *(_DWORD *)(v13 + v17) - 64;
            if ( v28 )
            {
              v13 = (unsigned int)(v28 - 1);
              if ( (_DWORD)v13 )
              {
                if ( (_DWORD)v13 == 1 )
                {
                  v13 = v27 + 40;
                  if ( v27 + 40 <= v26 )
                  {
                    if ( *(_DWORD *)(v27 + v17 + 12) )
                    {
                      v24 = (char *)(v27 + v17 + 32);
                    }
                    v18 = *(_BYTE **)(v27 + v17 + 24);
LABEL_43:
                    v29 = *(_BYTE *)(v27 + v17 + 8);
                    v19 = *(_BYTE *)(v27 + v17 + 9);
                    goto LABEL_52;
                  }
                }
              }
              else
              {
                v13 = v27 + 56;
                if ( v27 + 56 <= v26 )
                {
                  v37 = 1;
                  if ( *(_BYTE *)(v27 + v17 + 10) )
                  {
                    v24 = (char *)(v27 + v17 + 24);
                  }
                  v18 = *(_BYTE **)(v27 + v17 + 16);
                  v19 = *(_BYTE *)(v27 + v17 + 9);
                  v36 = *(_BYTE *)(v27 + v17 + 8);
                }
              }
            }
            else
            {
              v13 = v27 + 40;
              if ( v27 + 40 <= v26 )
              {
                if ( *(_BYTE *)(v27 + v17 + 10) )
                {
                  v24 = (char *)(v27 + v17 + 24);
                }
                v18 = *(_BYTE **)(v27 + v17 + 16);
                goto LABEL_43;
              }
            }
            if ( v37 )
            {
              break;
            }
          }
        }
        v25 = (unsigned int)(v38 + 1);
        v38 = v25;
      }
      while ( (unsigned int)v25 < v39 );
      v29 = v36;
LABEL_52:
      if ( v24 )
      {
        v30 = *v24;
        v23 = 0;
        goto LABEL_58;
      }
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}

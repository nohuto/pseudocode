/*
 * XREFs of RaidAdapterReconfigureMFND
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDReconfigure
 *     StorMapMFNDErrorToNtStatus
 *     StorResetMFND
 */

__int64 __fastcall RaidAdapterReconfigureMFND(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v6; // r12d
  _BYTE **v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v9; // r9
  unsigned int v10; // esi
  _BYTE **v11; // r14
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // r15
  unsigned int v15; // edx
  int v16; // eax
  int v17; // r8d
  bool v18; // zf
  unsigned __int64 v19; // rcx
  _BYTE *v20; // rdx
  int *v21; // rax
  const EVENT_DESCRIPTOR *v22; // rdx
  __int64 v23; // rdx
  _BYTE *v24; // r9
  unsigned __int8 v25; // r15
  char v26; // r14
  char v27; // r11
  char v28; // r10
  char v29; // r12
  char *v30; // r12
  unsigned int v31; // ecx
  __int64 v32; // rax
  unsigned __int64 v33; // r13
  __int64 v34; // r8
  int v35; // ecx
  char v36; // r13
  char v37; // cl
  char v38; // r8
  char v39; // al
  char *v40; // r10
  unsigned int v41; // eax
  __int64 v43; // [rsp+20h] [rbp-49h]
  char v44; // [rsp+60h] [rbp-9h]
  char v45; // [rsp+61h] [rbp-8h]
  unsigned int v46; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v47; // [rsp+68h] [rbp-1h] BYREF
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v46 = 0;
  LOBYTE(v6) = 0;
  if ( StorIsMFNDSupported(a1, a2 + 184, v2, 0LL) )
  {
    v11 = v7;
    v12 = *((_DWORD *)*v7 + 4);
    if ( v12 >= 0x14
      && v8
      && *(_WORD *)v8 == 1
      && (v13 = *(_DWORD *)(v8 + 4), v13 >= 0x14)
      && (v6 = *(_DWORD *)(v8 + 12), v6 == 1) )
    {
      if ( v12 < 0x20 || v13 < 0x20 )
      {
        v10 = -1073741789;
      }
      else
      {
        v14 = v8 + 16;
        if ( *(_WORD *)(v8 + 16) == 1
          && *(_DWORD *)(v8 + 20) >= 0x10u
          && (v15 = *(_DWORD *)(v8 + 24)) != 0
          && v15 <= *(unsigned __int16 *)(*(_QWORD *)(a1 + 6216) + 8LL) )
        {
          v16 = StorResetMFND(a1, v15, &v46);
          v9 = v46;
          v10 = v16;
          v47 = v16;
          if ( v16 < 0 )
          {
            StorMapMFNDErrorToNtStatus(v46, &v47);
            v10 = v47;
          }
        }
        else
        {
          v10 = -1073741811;
        }
        v7 = v11;
        if ( v14 )
        {
          v17 = *(_DWORD *)(v14 + 8);
          goto LABEL_22;
        }
      }
    }
    else
    {
      v10 = -1073741811;
    }
  }
  else
  {
    v10 = -1073741637;
  }
  LOBYTE(v17) = -1;
  v11 = v7;
LABEL_22:
  StorLogMFNDReconfigure(a1, v6, v17, v9, v10);
  v18 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v10;
  if ( v18 )
  {
    goto LABEL_88;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v20 = *v11;
  if ( **v11 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_88;
    }
    LODWORD(v43) = *(_DWORD *)(a2 + 48);
    v22 = &EventNonReadWriteRequestComplete;
    goto LABEL_87;
  }
  if ( **v11 != 15 )
  {
    if ( **v11 != 27 )
    {
      goto LABEL_88;
    }
    if ( v20[1] == 7 && !*((_DWORD *)v20 + 2) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v21 = *(int **)(a2 + 56);
        if ( v21 )
        {
          v3 = *v21;
        }
        LODWORD(v43) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v19, (__int64)v20, &Guid, a2, v43, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_88;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_88;
    }
    v22 = &EventPnpRequestComplete;
    LODWORD(v43) = *(_DWORD *)(a2 + 48);
LABEL_87:
    McTemplateK0pd_EtwWriteTransfer(v19, v22, &Guid, a2, v43);
    goto LABEL_88;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_88;
  }
  v23 = *((_QWORD *)v20 + 1);
  v24 = 0LL;
  v44 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  if ( *(_BYTE *)(v23 + 2) != 40 )
  {
    v37 = *(_BYTE *)(v23 + 72);
    v24 = *(_BYTE **)(v23 + 32);
    v25 = *(_BYTE *)(v23 + 11);
    v36 = *(_BYTE *)(v23 + 4);
    if ( *(_BYTE *)(v23 + 2) )
    {
      goto LABEL_88;
    }
LABEL_62:
    LOBYTE(v19) = v37 - 8;
    if ( (v19 & 0x5D) != 0 )
    {
      goto LABEL_88;
    }
    v38 = *(_BYTE *)(v23 + 3);
    if ( v38 == 1 || !v24 || !v25 )
    {
      goto LABEL_81;
    }
    v39 = *v24 & 0x7F;
    if ( v39 == 114 || v39 == 115 )
    {
      v19 = (unsigned __int64)&v24[v25];
      LOBYTE(v23) = 0;
      if ( (unsigned __int64)(v24 + 8) > v19 )
      {
        goto LABEL_79;
      }
      v27 = v24[2];
      v26 = v24[1] & 0xF;
      v28 = v24[3];
    }
    else
    {
      v19 = (unsigned __int64)&v24[v25];
      LOBYTE(v23) = 0;
      if ( (unsigned __int64)(v24 + 8) > v19 )
      {
        goto LABEL_79;
      }
      v40 = v24 + 13;
      v26 = v24[2] & 0xF;
      v41 = v25;
      if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
      {
        v41 = (unsigned __int8)v24[7] + 8;
      }
      v19 = (unsigned __int64)&v24[v41];
      if ( (unsigned __int64)v40 <= v19 )
      {
        v27 = v24[12];
      }
      if ( (unsigned __int64)(v24 + 14) > v19 )
      {
        v28 = 0;
      }
      else
      {
        v28 = *v40;
      }
    }
    LOBYTE(v23) = 1;
LABEL_79:
    if ( (_BYTE)v23 )
    {
      v29 = 1;
    }
LABEL_81:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v29 )
      {
        v28 = 0;
        v27 = 0;
        v26 = 0;
      }
      LODWORD(v43) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v19, v23, &Guid, a2, v43, v38, v36, v26, v27, v28, a2);
    }
    goto LABEL_88;
  }
  v30 = 0LL;
  v45 = 0;
  if ( !*(_DWORD *)(v23 + 20) )
  {
    v31 = *(_DWORD *)(v23 + 56);
    v32 = 0LL;
    v47 = 0;
    v46 = v31;
    if ( v31 )
    {
      do
      {
        v19 = *(unsigned int *)(v23 + 4 * v32 + 120);
        if ( (unsigned int)v19 >= 0x80 )
        {
          v33 = *(unsigned int *)(v23 + 16);
          if ( (unsigned int)v19 < (unsigned int)v33 )
          {
            v34 = (unsigned int)v19;
            v35 = *(_DWORD *)(v19 + v23) - 64;
            if ( v35 )
            {
              v19 = (unsigned int)(v35 - 1);
              if ( (_DWORD)v19 )
              {
                if ( (_DWORD)v19 == 1 )
                {
                  v19 = v34 + 40;
                  if ( v34 + 40 <= v33 )
                  {
                    if ( *(_DWORD *)(v34 + v23 + 12) )
                    {
                      v30 = (char *)(v34 + v23 + 32);
                    }
                    v24 = *(_BYTE **)(v34 + v23 + 24);
LABEL_47:
                    v36 = *(_BYTE *)(v34 + v23 + 8);
                    v25 = *(_BYTE *)(v34 + v23 + 9);
                    goto LABEL_56;
                  }
                }
              }
              else
              {
                v19 = v34 + 56;
                if ( v34 + 56 <= v33 )
                {
                  v45 = 1;
                  if ( *(_BYTE *)(v34 + v23 + 10) )
                  {
                    v30 = (char *)(v34 + v23 + 24);
                  }
                  v24 = *(_BYTE **)(v34 + v23 + 16);
                  v25 = *(_BYTE *)(v34 + v23 + 9);
                  v44 = *(_BYTE *)(v34 + v23 + 8);
                }
              }
            }
            else
            {
              v19 = v34 + 40;
              if ( v34 + 40 <= v33 )
              {
                if ( *(_BYTE *)(v34 + v23 + 10) )
                {
                  v30 = (char *)(v34 + v23 + 24);
                }
                v24 = *(_BYTE **)(v34 + v23 + 16);
                goto LABEL_47;
              }
            }
            if ( v45 )
            {
              break;
            }
          }
        }
        v32 = v47 + 1;
        v47 = v32;
      }
      while ( (unsigned int)v32 < v46 );
      v36 = v44;
LABEL_56:
      if ( v30 )
      {
        v37 = *v30;
        v29 = 0;
        goto LABEL_62;
      }
    }
  }
LABEL_88:
  IofCompleteRequest((PIRP)a2, 0);
  return v10;
}

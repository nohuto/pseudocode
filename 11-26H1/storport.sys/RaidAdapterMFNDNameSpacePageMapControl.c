/*
 * XREFs of RaidAdapterMFNDNameSpacePageMapControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNSPageMapControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDNSPageMapControl
 */

__int64 __fastcall RaidAdapterMFNDNameSpacePageMapControl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v7; // rdx
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  int v10; // r8d
  int v11; // r13d
  __int16 v12; // dx
  int v13; // r8d
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rdx
  _BYTE *v20; // r9
  unsigned __int8 v21; // r14
  char v22; // si
  char v23; // r11
  char v24; // r10
  char v25; // r15
  char *v26; // r15
  unsigned int v27; // ecx
  __int64 v28; // rax
  unsigned __int64 v29; // r12
  __int64 v30; // r8
  int v31; // ecx
  char v32; // r12
  char v33; // cl
  char v34; // r8
  char v35; // al
  char *v36; // r10
  unsigned int v37; // eax
  __int64 v39; // [rsp+20h] [rbp-49h]
  char v40; // [rsp+60h] [rbp-9h]
  char v41; // [rsp+61h] [rbp-8h]
  unsigned int v42; // [rsp+64h] [rbp-5h] BYREF
  int v43; // [rsp+6Ch] [rbp+3h] BYREF
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  v43 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( StorIsMFNDSupported(a1, a2, a3, 0LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 184) + 16LL) >= 0x18u
      && v3
      && *(_WORD *)v3 == 1
      && *(_DWORD *)(v3 + 4) >= 0x18u
      && (v9 = *(_WORD *)(v3 + 8)) != 0
      && (v10 = *(_DWORD *)(v3 + 16)) != 0
      && v10 < 4 )
    {
      v11 = StorMFNDNSPageMapControl(a1, v9, v10, &v43);
      v8 = v43;
      v42 = v11;
      if ( v11 >= 0 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v42 = -1073741811;
    }
  }
  else
  {
    v42 = -1073741637;
  }
  StorMapMFNDErrorToNtStatus(v8, &v42);
  v11 = v42;
  if ( v3 )
  {
LABEL_14:
    v12 = *(_WORD *)(v3 + 8);
    v13 = *(_DWORD *)(v3 + 16);
    goto LABEL_16;
  }
  LOBYTE(v12) = -1;
  LOBYTE(v13) = -1;
LABEL_16:
  StorLogMFNDNSPageMapControl(a1, v12, v13, v8, v11);
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v14 )
  {
    goto LABEL_82;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_82;
    }
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_81;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_82;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v17 = *(int **)(a2 + 56);
        if ( v17 )
        {
          v4 = *v17;
        }
        LODWORD(v39) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a2, v39, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_82;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_82;
    }
    v18 = &EventPnpRequestComplete;
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
LABEL_81:
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a2, v39);
    goto LABEL_82;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_82;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0LL;
  v40 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(v19 + 2) != 40 )
  {
    v33 = *(_BYTE *)(v19 + 72);
    v20 = *(_BYTE **)(v19 + 32);
    v21 = *(_BYTE *)(v19 + 11);
    v32 = *(_BYTE *)(v19 + 4);
    if ( *(_BYTE *)(v19 + 2) )
    {
      goto LABEL_82;
    }
LABEL_56:
    LOBYTE(v15) = v33 - 8;
    if ( (v15 & 0x5D) != 0 )
    {
      goto LABEL_82;
    }
    v34 = *(_BYTE *)(v19 + 3);
    if ( v34 == 1 || !v20 || !v21 )
    {
      goto LABEL_75;
    }
    v35 = *v20 & 0x7F;
    if ( v35 == 114 || v35 == 115 )
    {
      v15 = (unsigned __int64)&v20[v21];
      LOBYTE(v19) = 0;
      if ( (unsigned __int64)(v20 + 8) > v15 )
      {
        goto LABEL_73;
      }
      v23 = v20[2];
      v22 = v20[1] & 0xF;
      v24 = v20[3];
    }
    else
    {
      v15 = (unsigned __int64)&v20[v21];
      LOBYTE(v19) = 0;
      if ( (unsigned __int64)(v20 + 8) > v15 )
      {
        goto LABEL_73;
      }
      v36 = v20 + 13;
      v22 = v20[2] & 0xF;
      v37 = v21;
      if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
      {
        v37 = (unsigned __int8)v20[7] + 8;
      }
      v15 = (unsigned __int64)&v20[v37];
      if ( (unsigned __int64)v36 <= v15 )
      {
        v23 = v20[12];
      }
      if ( (unsigned __int64)(v20 + 14) > v15 )
      {
        v24 = 0;
      }
      else
      {
        v24 = *v36;
      }
    }
    LOBYTE(v19) = 1;
LABEL_73:
    if ( (_BYTE)v19 )
    {
      v25 = 1;
    }
LABEL_75:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v25 )
      {
        v24 = 0;
        v23 = 0;
        v22 = 0;
      }
      LODWORD(v39) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v15, v19, &Guid, a2, v39, v34, v32, v22, v23, v24, a2);
    }
    goto LABEL_82;
  }
  v26 = 0LL;
  v41 = 0;
  if ( !*(_DWORD *)(v19 + 20) )
  {
    v27 = *(_DWORD *)(v19 + 56);
    v28 = 0LL;
    v43 = 0;
    v42 = v27;
    if ( v27 )
    {
      do
      {
        v15 = *(unsigned int *)(v19 + 4 * v28 + 120);
        if ( (unsigned int)v15 >= 0x80 )
        {
          v29 = *(unsigned int *)(v19 + 16);
          if ( (unsigned int)v15 < (unsigned int)v29 )
          {
            v30 = (unsigned int)v15;
            v31 = *(_DWORD *)(v15 + v19) - 64;
            if ( v31 )
            {
              v15 = (unsigned int)(v31 - 1);
              if ( (_DWORD)v15 )
              {
                if ( (_DWORD)v15 == 1 )
                {
                  v15 = v30 + 40;
                  if ( v30 + 40 <= v29 )
                  {
                    if ( *(_DWORD *)(v30 + v19 + 12) )
                    {
                      v26 = (char *)(v30 + v19 + 32);
                    }
                    v20 = *(_BYTE **)(v30 + v19 + 24);
LABEL_41:
                    v32 = *(_BYTE *)(v30 + v19 + 8);
                    v21 = *(_BYTE *)(v30 + v19 + 9);
                    goto LABEL_50;
                  }
                }
              }
              else
              {
                v15 = v30 + 56;
                if ( v30 + 56 <= v29 )
                {
                  v41 = 1;
                  if ( *(_BYTE *)(v30 + v19 + 10) )
                  {
                    v26 = (char *)(v30 + v19 + 24);
                  }
                  v20 = *(_BYTE **)(v30 + v19 + 16);
                  v21 = *(_BYTE *)(v30 + v19 + 9);
                  v40 = *(_BYTE *)(v30 + v19 + 8);
                }
              }
            }
            else
            {
              v15 = v30 + 40;
              if ( v30 + 40 <= v29 )
              {
                if ( *(_BYTE *)(v30 + v19 + 10) )
                {
                  v26 = (char *)(v30 + v19 + 24);
                }
                v20 = *(_BYTE **)(v30 + v19 + 16);
                goto LABEL_41;
              }
            }
            if ( v41 )
            {
              break;
            }
          }
        }
        v28 = (unsigned int)(v43 + 1);
        v43 = v28;
      }
      while ( (unsigned int)v28 < v42 );
      v32 = v40;
LABEL_50:
      if ( v26 )
      {
        v33 = *v26;
        v25 = 0;
        goto LABEL_56;
      }
    }
  }
LABEL_82:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v11;
}

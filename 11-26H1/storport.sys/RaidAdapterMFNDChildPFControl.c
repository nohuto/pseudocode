/*
 * XREFs of RaidAdapterMFNDChildPFControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDChildPFControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDChildPFControl
 */

__int64 __fastcall RaidAdapterMFNDChildPFControl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v7; // rdx
  unsigned __int16 v8; // r9
  int v9; // edx
  unsigned __int16 v10; // cx
  int v11; // r15d
  __int16 v12; // dx
  int v13; // r8d
  int v14; // eax
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  int *v18; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  __int64 v20; // rdx
  _BYTE *v21; // r9
  unsigned __int8 v22; // r14
  char v23; // si
  char v24; // r11
  char v25; // r10
  char v26; // r15
  char *v27; // r15
  unsigned int v28; // r13d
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
  __int64 v40; // [rsp+28h] [rbp-41h]
  char v41; // [rsp+60h] [rbp-9h]
  char v42; // [rsp+61h] [rbp-8h]
  int v43; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v45; // [rsp+6Ch] [rbp+3h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  v44 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !StorIsMFNDSupported(a1, a2, a3, 0LL) )
  {
    v43 = -1073741637;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 184) + 16LL) < 0x20u )
  {
    goto LABEL_14;
  }
  if ( !v3 )
  {
    goto LABEL_14;
  }
  if ( *(_WORD *)v3 != 1 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v3 + 4) < 0x20u )
  {
    goto LABEL_14;
  }
  v9 = *(_DWORD *)(v3 + 24);
  if ( !v9 || v9 >= 5 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    v10 = -1;
    goto LABEL_12;
  }
  v10 = *(_WORD *)(v3 + 8);
  if ( !v10 )
  {
LABEL_14:
    v43 = -1073741811;
    goto LABEL_15;
  }
LABEL_12:
  v11 = StorMFNDChildPFControl(a1, v9, v10, &v44);
  v45 = v11;
  v8 = v44;
  v43 = v11;
  if ( v11 >= 0 )
  {
    goto LABEL_16;
  }
LABEL_15:
  StorMapMFNDErrorToNtStatus(v8, &v43);
  v11 = v43;
  v45 = v43;
  if ( v3 )
  {
LABEL_16:
    v12 = *(_WORD *)(v3 + 8);
    v13 = *(_DWORD *)(v3 + 16);
    v14 = *(_DWORD *)(v3 + 24);
    goto LABEL_18;
  }
  LOBYTE(v12) = -1;
  LOBYTE(v13) = -1;
  LOBYTE(v14) = -1;
LABEL_18:
  StorLogMFNDChildPFControl(a1, v12, v13, v14, v8, v11);
  v15 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v15 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v17 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v17 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_84;
    }
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)v17 != 15 )
  {
    if ( *(_BYTE *)v17 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v17 + 1) == 7 && !*(_DWORD *)(v17 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v18 = *(int **)(a2 + 56);
        if ( v18 )
        {
          v4 = *v18;
        }
        LODWORD(v40) = *(_DWORD *)(a2 + 48);
        LODWORD(v39) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v16, v17, &Guid, a2, v39, v40);
      }
      goto LABEL_84;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v19 = &EventPnpRequestComplete;
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, a2, v39);
    goto LABEL_84;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_84;
  }
  v20 = *(_QWORD *)(v17 + 8);
  v21 = 0LL;
  v41 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(v20 + 2) != 40 )
  {
    v33 = *(_BYTE *)(v20 + 72);
    v21 = *(_BYTE **)(v20 + 32);
    v22 = *(_BYTE *)(v20 + 11);
    v32 = *(_BYTE *)(v20 + 4);
    if ( *(_BYTE *)(v20 + 2) )
    {
      goto LABEL_84;
    }
LABEL_58:
    LOBYTE(v16) = v33 - 8;
    if ( (v16 & 0x5D) != 0 )
    {
      goto LABEL_84;
    }
    v34 = *(_BYTE *)(v20 + 3);
    if ( v34 == 1 || !v21 || !v22 )
    {
      goto LABEL_77;
    }
    v35 = *v21 & 0x7F;
    if ( v35 == 114 || v35 == 115 )
    {
      v16 = (unsigned __int64)&v21[v22];
      LOBYTE(v20) = 0;
      if ( (unsigned __int64)(v21 + 8) > v16 )
      {
        goto LABEL_75;
      }
      v24 = v21[2];
      v23 = v21[1] & 0xF;
      v25 = v21[3];
    }
    else
    {
      v16 = (unsigned __int64)&v21[v22];
      LOBYTE(v20) = 0;
      if ( (unsigned __int64)(v21 + 8) > v16 )
      {
        goto LABEL_75;
      }
      v36 = v21 + 13;
      v23 = v21[2] & 0xF;
      v37 = v22;
      if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
      {
        v37 = (unsigned __int8)v21[7] + 8;
      }
      v16 = (unsigned __int64)&v21[v37];
      if ( (unsigned __int64)v36 <= v16 )
      {
        v24 = v21[12];
      }
      if ( (unsigned __int64)(v21 + 14) > v16 )
      {
        v25 = 0;
      }
      else
      {
        v25 = *v36;
      }
    }
    LOBYTE(v20) = 1;
LABEL_75:
    if ( (_BYTE)v20 )
    {
      v26 = 1;
    }
LABEL_77:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v26 )
      {
        v25 = 0;
        v24 = 0;
        v23 = 0;
      }
      LOBYTE(v40) = v34;
      LODWORD(v39) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &Guid, a2, v39, v40, v32, v23, v24, v25, a2);
    }
    goto LABEL_84;
  }
  v27 = 0LL;
  v42 = 0;
  if ( !*(_DWORD *)(v20 + 20) )
  {
    v28 = 0;
    v44 = *(_DWORD *)(v20 + 56);
    if ( v44 )
    {
      do
      {
        v16 = *(unsigned int *)(v20 + 4LL * v28 + 120);
        if ( (unsigned int)v16 >= 0x80 )
        {
          v29 = *(unsigned int *)(v20 + 16);
          if ( (unsigned int)v16 < (unsigned int)v29 )
          {
            v30 = (unsigned int)v16;
            v31 = *(_DWORD *)(v16 + v20) - 64;
            if ( v31 )
            {
              v16 = (unsigned int)(v31 - 1);
              if ( (_DWORD)v16 )
              {
                if ( (_DWORD)v16 == 1 )
                {
                  v16 = v30 + 40;
                  if ( v30 + 40 <= v29 )
                  {
                    if ( *(_DWORD *)(v30 + v20 + 12) )
                    {
                      v27 = (char *)(v30 + v20 + 32);
                    }
                    v21 = *(_BYTE **)(v30 + v20 + 24);
LABEL_43:
                    v32 = *(_BYTE *)(v30 + v20 + 8);
                    v22 = *(_BYTE *)(v30 + v20 + 9);
                    goto LABEL_52;
                  }
                }
              }
              else
              {
                v16 = v30 + 56;
                if ( v30 + 56 <= v29 )
                {
                  v42 = 1;
                  if ( *(_BYTE *)(v30 + v20 + 10) )
                  {
                    v27 = (char *)(v30 + v20 + 24);
                  }
                  v21 = *(_BYTE **)(v30 + v20 + 16);
                  v22 = *(_BYTE *)(v30 + v20 + 9);
                  v41 = *(_BYTE *)(v30 + v20 + 8);
                }
              }
            }
            else
            {
              v16 = v30 + 40;
              if ( v30 + 40 <= v29 )
              {
                if ( *(_BYTE *)(v30 + v20 + 10) )
                {
                  v27 = (char *)(v30 + v20 + 24);
                }
                v21 = *(_BYTE **)(v30 + v20 + 16);
                goto LABEL_43;
              }
            }
            if ( v42 )
            {
              break;
            }
          }
        }
        ++v28;
      }
      while ( v28 < v44 );
      v32 = v41;
LABEL_52:
      if ( v27 )
      {
        v33 = *v27;
        v26 = 0;
        goto LABEL_58;
      }
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return v45;
}

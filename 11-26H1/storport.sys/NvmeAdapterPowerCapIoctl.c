/*
 * XREFs of NvmeAdapterPowerCapIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterSetMaxOperationalPower
 */

__int64 __fastcall NvmeAdapterPowerCapIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // esi
  unsigned int v7; // ecx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rdx
  _BYTE *v17; // r9
  unsigned __int8 v18; // r14
  char v19; // bp
  char v20; // r11
  char v21; // r10
  char v22; // r15
  char *v23; // r15
  unsigned int v24; // r13d
  unsigned __int64 v25; // r12
  __int64 v26; // r8
  int v27; // ecx
  char v28; // r12
  char v29; // cl
  char v30; // r8
  char v31; // al
  char *v32; // r10
  unsigned int v33; // eax
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  unsigned __int64 v37; // [rsp+68h] [rbp-60h] BYREF
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(v2 + 16) < 0x18u || *(_DWORD *)(v2 + 8) < 0x18u )
  {
    v6 = -1073741820;
LABEL_14:
    v8 = 0;
    goto LABEL_15;
  }
  if ( *(_DWORD *)v3 != 1 || *(_DWORD *)(v3 + 4) < 0x18u )
  {
    v6 = -1073741811;
    goto LABEL_14;
  }
  v7 = *(_DWORD *)(v3 + 8);
  v8 = 0;
  if ( v7 >= 2 )
  {
    v6 = -1073741811;
LABEL_15:
    v10 = 0LL;
    goto LABEL_16;
  }
  v9 = *(_QWORD *)(a1 + 160);
  if ( *(_BYTE *)v9 != 1 || !*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL) )
  {
    v6 = -1073741637;
    goto LABEL_15;
  }
  v37 = *(_QWORD *)(v3 + 16);
  v6 = NvmeAdapterSetMaxOperationalPower(a1, &v37, v7 == 0, 0);
  v10 = 0LL;
  if ( v6 >= 0 )
  {
    v10 = 24LL;
    *(_QWORD *)(v3 + 16) = v37;
  }
LABEL_16:
  v11 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = v10;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v11 )
  {
    goto LABEL_82;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_82;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_81;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_82;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v8 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v8, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_82;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_82;
    }
    v15 = &EventPnpRequestComplete;
LABEL_81:
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_82;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_82;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0LL;
  v35 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v29 = *(_BYTE *)(v16 + 72);
    v17 = *(_BYTE **)(v16 + 32);
    v18 = *(_BYTE *)(v16 + 11);
    v28 = *(_BYTE *)(v16 + 4);
    if ( *(_BYTE *)(v16 + 2) )
    {
      goto LABEL_82;
    }
LABEL_56:
    LOBYTE(v12) = v29 - 8;
    if ( (v12 & 0x5D) != 0 )
    {
      goto LABEL_82;
    }
    v30 = *(_BYTE *)(v16 + 3);
    if ( v30 == 1 || !v17 || !v18 )
    {
      goto LABEL_75;
    }
    v31 = *v17 & 0x7F;
    if ( v31 == 114 || v31 == 115 )
    {
      v12 = (unsigned __int64)&v17[v18];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v17 + 8) > v12 )
      {
        goto LABEL_73;
      }
      v20 = v17[2];
      v19 = v17[1] & 0xF;
      v21 = v17[3];
    }
    else
    {
      v12 = (unsigned __int64)&v17[v18];
      LOBYTE(v16) = 0;
      if ( (unsigned __int64)(v17 + 8) > v12 )
      {
        goto LABEL_73;
      }
      v32 = v17 + 13;
      v19 = v17[2] & 0xF;
      v33 = v18;
      if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
      {
        v33 = (unsigned __int8)v17[7] + 8;
      }
      v12 = (unsigned __int64)&v17[v33];
      if ( (unsigned __int64)v32 <= v12 )
      {
        v20 = v17[12];
      }
      if ( (unsigned __int64)(v17 + 14) > v12 )
      {
        v21 = 0;
      }
      else
      {
        v21 = *v32;
      }
    }
    LOBYTE(v16) = 1;
LABEL_73:
    if ( (_BYTE)v16 )
    {
      v22 = 1;
    }
LABEL_75:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v22 )
      {
        v21 = 0;
        v20 = 0;
        v19 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v30, v28, v19, v20, v21, a2);
    }
    goto LABEL_82;
  }
  v23 = 0LL;
  v36 = 0;
  if ( !*(_DWORD *)(v16 + 20) )
  {
    v24 = 0;
    LODWORD(v37) = *(_DWORD *)(v16 + 56);
    if ( (_DWORD)v37 )
    {
      do
      {
        v12 = *(unsigned int *)(v16 + 4LL * v24 + 120);
        if ( (unsigned int)v12 >= 0x80 )
        {
          v25 = *(unsigned int *)(v16 + 16);
          if ( (unsigned int)v12 < (unsigned int)v25 )
          {
            v26 = (unsigned int)v12;
            v27 = *(_DWORD *)(v12 + v16) - 64;
            if ( v27 )
            {
              v12 = (unsigned int)(v27 - 1);
              if ( (_DWORD)v12 )
              {
                if ( (_DWORD)v12 == 1 )
                {
                  v12 = v26 + 40;
                  if ( v26 + 40 <= v25 )
                  {
                    if ( *(_DWORD *)(v26 + v16 + 12) )
                    {
                      v23 = (char *)(v26 + v16 + 32);
                    }
                    v17 = *(_BYTE **)(v26 + v16 + 24);
LABEL_41:
                    v28 = *(_BYTE *)(v26 + v16 + 8);
                    v18 = *(_BYTE *)(v26 + v16 + 9);
                    goto LABEL_50;
                  }
                }
              }
              else
              {
                v12 = v26 + 56;
                if ( v26 + 56 <= v25 )
                {
                  v36 = 1;
                  if ( *(_BYTE *)(v26 + v16 + 10) )
                  {
                    v23 = (char *)(v26 + v16 + 24);
                  }
                  v17 = *(_BYTE **)(v26 + v16 + 16);
                  v18 = *(_BYTE *)(v26 + v16 + 9);
                  v35 = *(_BYTE *)(v26 + v16 + 8);
                }
              }
            }
            else
            {
              v12 = v26 + 40;
              if ( v26 + 40 <= v25 )
              {
                if ( *(_BYTE *)(v26 + v16 + 10) )
                {
                  v23 = (char *)(v26 + v16 + 24);
                }
                v17 = *(_BYTE **)(v26 + v16 + 16);
                goto LABEL_41;
              }
            }
            if ( v36 )
            {
              break;
            }
          }
        }
        ++v24;
      }
      while ( v24 < (unsigned int)v37 );
      v28 = v35;
LABEL_50:
      if ( v23 )
      {
        v29 = *v23;
        v22 = 0;
        goto LABEL_56;
      }
    }
  }
LABEL_82:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

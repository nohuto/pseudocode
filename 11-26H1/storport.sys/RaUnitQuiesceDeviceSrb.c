/*
 * XREFs of RaUnitQuiesceDeviceSrb
 * Callers:
 *     RaDriverScsiIrp
 *     RaUnitScsiIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaUnitQuiesceDeviceSrb(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  bool v5; // zf
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int *v8; // rax
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 v11; // rdx
  char v12; // r13
  _BYTE *v13; // r9
  unsigned __int8 v14; // bp
  char v15; // r11
  char v16; // si
  char v17; // r10
  char v18; // r14
  char *v19; // r14
  unsigned int v20; // r12d
  unsigned __int64 v21; // r15
  __int64 v22; // r8
  int v23; // ecx
  char v24; // cl
  char v25; // r8
  char v26; // al
  char *v27; // r10
  unsigned int v28; // eax
  int v30; // [rsp+20h] [rbp-98h]
  char v31; // [rsp+60h] [rbp-58h]
  unsigned int v32; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( ((*(__int64 *)(a1 + 808) >> 2) & 0x3FFFFFFF) == 0 || (*(_DWORD *)(a1 + 512) & 0x40) != 0 )
  {
    v4 = 0;
    *(_BYTE *)(v3 + 3) = 1;
    v5 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v5 )
    {
      goto LABEL_71;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v7 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v7 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v30 = *(_DWORD *)(a2 + 48);
      v10 = &EventNonReadWriteRequestComplete;
      goto LABEL_70;
    }
    if ( *(_BYTE *)v7 != 15 )
    {
      if ( *(_BYTE *)v7 != 27 )
      {
        goto LABEL_71;
      }
      if ( *(_BYTE *)(v7 + 1) == 7 && !*(_DWORD *)(v7 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v8 = *(unsigned int **)(a2 + 56);
          if ( v8 )
          {
            v9 = *v8;
          }
          else
          {
            v9 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v9, v7, &Guid, a2, v9, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_71;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v10 = &EventPnpRequestComplete;
      v30 = *(_DWORD *)(a2 + 48);
LABEL_70:
      McTemplateK0pd_EtwWriteTransfer(v6, v10, &Guid, a2, v30);
      goto LABEL_71;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_71;
    }
    v11 = *(_QWORD *)(v7 + 8);
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(v11 + 2) == 40 )
    {
      v19 = 0LL;
      v31 = 0;
      if ( *(_DWORD *)(v11 + 20) )
      {
        goto LABEL_71;
      }
      v20 = 0;
      v32 = *(_DWORD *)(v11 + 56);
      if ( !v32 )
      {
        goto LABEL_71;
      }
      while ( 1 )
      {
        v6 = *(unsigned int *)(v11 + 4LL * v20 + 120);
        if ( (unsigned int)v6 >= 0x80 )
        {
          v21 = *(unsigned int *)(v11 + 16);
          if ( (unsigned int)v6 < (unsigned int)v21 )
          {
            v22 = (unsigned int)v6;
            v23 = *(_DWORD *)(v6 + v11) - 64;
            if ( v23 )
            {
              v6 = (unsigned int)(v23 - 1);
              if ( (_DWORD)v6 )
              {
                if ( (_DWORD)v6 == 1 )
                {
                  v6 = v22 + 40;
                  if ( v22 + 40 <= v21 )
                  {
                    if ( *(_DWORD *)(v22 + v11 + 12) )
                    {
                      v19 = (char *)(v22 + v11 + 32);
                    }
                    v13 = *(_BYTE **)(v22 + v11 + 24);
                    goto LABEL_41;
                  }
                }
              }
              else
              {
                v6 = v22 + 56;
                if ( v22 + 56 <= v21 )
                {
                  v31 = 1;
                  if ( *(_BYTE *)(v22 + v11 + 10) )
                  {
                    v19 = (char *)(v22 + v11 + 24);
                  }
                  v12 = *(_BYTE *)(v22 + v11 + 8);
                  v13 = *(_BYTE **)(v22 + v11 + 16);
                  v14 = *(_BYTE *)(v22 + v11 + 9);
                }
              }
            }
            else
            {
              v6 = v22 + 40;
              if ( v22 + 40 <= v21 )
              {
                if ( *(_BYTE *)(v22 + v11 + 10) )
                {
                  v19 = (char *)(v22 + v11 + 24);
                }
                v13 = *(_BYTE **)(v22 + v11 + 16);
LABEL_41:
                v14 = *(_BYTE *)(v22 + v11 + 9);
                v12 = *(_BYTE *)(v22 + v11 + 8);
LABEL_42:
                if ( v19 )
                {
                  v24 = *v19;
                  v18 = 0;
                  goto LABEL_45;
                }
                goto LABEL_71;
              }
            }
            if ( v31 )
            {
              goto LABEL_42;
            }
          }
        }
        if ( ++v20 >= v32 )
        {
          goto LABEL_42;
        }
      }
    }
    v24 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( *(_BYTE *)(v11 + 2) )
    {
      goto LABEL_71;
    }
LABEL_45:
    LOBYTE(v6) = v24 - 8;
    if ( (v6 & 0x5D) != 0 )
    {
LABEL_71:
      IofCompleteRequest((PIRP)a2, 0);
      return v4;
    }
    v25 = *(_BYTE *)(v11 + 3);
    if ( v25 == 1 || !v13 || !v14 )
    {
LABEL_64:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v18 )
        {
          v17 = 0;
          v16 = 0;
          v15 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v6, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v12, v15, v16, v17, a2);
      }
      goto LABEL_71;
    }
    v26 = *v13 & 0x7F;
    if ( v26 == 114 || v26 == 115 )
    {
      v6 = (unsigned __int64)&v13[v14];
      LOBYTE(v11) = 0;
      if ( (unsigned __int64)(v13 + 8) > v6 )
      {
        goto LABEL_62;
      }
      v16 = v13[2];
      v15 = v13[1] & 0xF;
      v17 = v13[3];
    }
    else
    {
      v6 = (unsigned __int64)&v13[v14];
      LOBYTE(v11) = 0;
      if ( (unsigned __int64)(v13 + 8) > v6 )
      {
        goto LABEL_62;
      }
      v27 = v13 + 13;
      v15 = v13[2] & 0xF;
      v28 = v14;
      if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
      {
        v28 = (unsigned __int8)v13[7] + 8;
      }
      v6 = (unsigned __int64)&v13[v28];
      if ( (unsigned __int64)v27 <= v6 )
      {
        v16 = v13[12];
      }
      if ( (unsigned __int64)(v13 + 14) > v6 )
      {
        v17 = 0;
      }
      else
      {
        v17 = *v27;
      }
    }
    LOBYTE(v11) = 1;
LABEL_62:
    if ( (_BYTE)v11 )
    {
      v18 = 1;
    }
    goto LABEL_64;
  }
  *(_QWORD *)(a1 + 1984) = a2;
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  IoQueueWorkItem(
    *(PIO_WORKITEM *)(a1 + 1976),
    (PIO_WORKITEM_ROUTINE)RaidUnitQuiesceDeviceWorkRoutine,
    CriticalWorkQueue,
    (PVOID)(a1 + 1976));
  return 259;
}

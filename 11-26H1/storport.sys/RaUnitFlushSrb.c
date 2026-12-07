/*
 * XREFs of RaUnitFlushSrb
 * Callers:
 *     RaDriverScsiIrp
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidStartIoPacket
 */

__int64 __fastcall RaUnitFlushSrb(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  unsigned __int64 v13; // r14
  int *v14; // rcx
  int v15; // ebp
  int v16; // ecx
  char v17; // r8
  unsigned int *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // bp
  unsigned __int8 v23; // r9
  char v24; // r11
  char v25; // r13
  char v26; // r12
  char v27; // si
  _BYTE *v28; // rdx
  unsigned __int8 *v29; // r10
  unsigned int v30; // r14d
  __int64 v31; // rcx
  unsigned __int64 v32; // rbp
  __int64 v33; // r15
  int v34; // ecx
  int v35; // ecx
  unsigned __int64 v36; // rcx
  char v37; // r10
  char v38; // al
  char v39; // r8
  unsigned int v40; // eax
  unsigned __int64 v41; // r8
  unsigned int v42; // [rsp+60h] [rbp-58h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_DWORD **)(a1 + 24);
  if ( *v2 == 1094997074 )
  {
    v5 = (__int64)v2 + 467;
  }
  else if ( *v2 == 1314275652 )
  {
    v5 = (__int64)v2 + 259;
  }
  else
  {
    v5 = 91LL;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 8);
  if ( *(_BYTE *)v5 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    *(_BYTE *)(v7 + 3) = 0;
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
    if ( *(_BYTE *)(v7 + 2) == 40 )
    {
      v13 = *(unsigned int *)(v7 + 20);
      v14 = (int *)(v7 + 24);
    }
    else
    {
      v13 = *(unsigned __int8 *)(v7 + 2);
      v14 = (int *)(v7 + 12);
    }
    v15 = *v14;
    if ( (qword_140177448 & 0x20) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(a1 + 24),
        3,
        a2,
        (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
        0LL,
        0LL,
        0LL);
    }
    v16 = (v15 & 0x80000) != 0 ? 4 : 0;
    v17 = v16 | 2;
    if ( (v15 & 0x10) == 0 )
    {
      v17 = v16;
    }
    if ( EnableSolitaryIO
      || (v15 & 0x102) != 0x102
      && (v15 & 0x10) == 0
      && (v15 & 0x80000) == 0
      && ((unsigned int)v13 > 0x20 || (v20 = 0x1000D0000LL, !_bittest64(&v20, v13))) )
    {
      v17 |= 1u;
    }
    RaidStartIoPacket(a1, a2, v17);
    return 259LL;
  }
  else
  {
    v8 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(v7 + 3) = 1;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v8 )
    {
      goto LABEL_7;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *(_QWORD *)(a2 + 184);
    v11 = *(_BYTE *)v10;
    if ( *(_BYTE *)v10 != 15 )
    {
      if ( v11 == 14 )
      {
        if ( (byte_1401784B2 & 8) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(v10, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
        }
      }
      else if ( v11 == 27 )
      {
        if ( *(_BYTE *)(v10 + 1) != 7 || *(_DWORD *)(v10 + 8) )
        {
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v10, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
          }
        }
        else if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v18 = *(unsigned int **)(a2 + 56);
          if ( v18 )
          {
            v19 = *v18;
          }
          else
          {
            v19 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v19, v9, &Guid, a2, v19, *(_DWORD *)(a2 + 48));
        }
      }
      goto LABEL_7;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_7;
    }
    v21 = *(_QWORD *)(v10 + 8);
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0LL;
    if ( *(_BYTE *)(v21 + 2) == 40 )
    {
      v29 = 0LL;
      if ( *(_DWORD *)(v21 + 20) )
      {
        goto LABEL_7;
      }
      v30 = 0;
      v42 = *(_DWORD *)(v21 + 56);
      if ( !v42 )
      {
        goto LABEL_7;
      }
      while ( 1 )
      {
        v31 = *(unsigned int *)(v21 + 4LL * v30 + 120);
        if ( (unsigned int)v31 >= 0x80 )
        {
          v32 = *(unsigned int *)(v21 + 16);
          if ( (unsigned int)v31 < (unsigned int)v32 )
          {
            v33 = (unsigned int)v31;
            v34 = *(_DWORD *)(v31 + v21);
            if ( v34 == 64 )
            {
              if ( v33 + 40 <= v32 )
              {
                if ( !*(_BYTE *)(v33 + v21 + 10) )
                {
                  goto LABEL_54;
                }
LABEL_53:
                v29 = (unsigned __int8 *)(v33 + v21 + 24);
LABEL_54:
                v28 = *(_BYTE **)(v33 + v21 + 16);
                goto LABEL_55;
              }
            }
            else
            {
              v35 = v34 - 65;
              if ( v35 )
              {
                if ( v35 == 1 && v33 + 40 <= v32 )
                {
                  if ( *(_DWORD *)(v33 + v21 + 12) )
                  {
                    v29 = (unsigned __int8 *)(v33 + v21 + 32);
                  }
                  v28 = *(_BYTE **)(v33 + v21 + 24);
LABEL_55:
                  v25 = *(_BYTE *)(v33 + v21 + 8);
                  v23 = *(_BYTE *)(v33 + v21 + 9);
LABEL_56:
                  if ( v29 )
                  {
                    v36 = *v29;
                    v22 = 0;
                    goto LABEL_64;
                  }
                  goto LABEL_7;
                }
              }
              else if ( v33 + 56 <= v32 )
              {
                if ( *(_BYTE *)(v33 + v21 + 10) )
                {
                  goto LABEL_53;
                }
                goto LABEL_54;
              }
            }
          }
        }
        if ( ++v30 >= v42 )
        {
          goto LABEL_56;
        }
      }
    }
    v36 = *(unsigned __int8 *)(v21 + 72);
    v28 = *(_BYTE **)(v21 + 32);
    v23 = *(_BYTE *)(v21 + 11);
    v25 = *(_BYTE *)(v21 + 4);
    if ( *(_BYTE *)(v21 + 2) )
    {
      goto LABEL_7;
    }
LABEL_64:
    LOBYTE(v36) = v36 - 8;
    if ( (v36 & 0x5D) == 0 )
    {
      v37 = *(_BYTE *)(v21 + 3);
      if ( v37 == 1 || !v28 || !v23 )
      {
LABEL_82:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v22 )
          {
            v27 = 0;
            v26 = 0;
            v24 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v36,
            (__int64)v28,
            &Guid,
            a2,
            *(_DWORD *)(a2 + 48),
            v37,
            v25,
            v24,
            v26,
            v27,
            a2);
        }
        goto LABEL_7;
      }
      v38 = *v28 & 0x7F;
      if ( v38 == 114 || v38 == 115 )
      {
        v36 = (unsigned __int64)&v28[v23];
        v39 = 0;
        if ( (unsigned __int64)(v28 + 8) > v36 )
        {
          goto LABEL_80;
        }
        v26 = v28[2];
        v24 = v28[1] & 0xF;
        v27 = v28[3];
      }
      else
      {
        v36 = (unsigned __int64)&v28[v23];
        v39 = 0;
        if ( (unsigned __int64)(v28 + 8) > v36 )
        {
          goto LABEL_80;
        }
        v24 = v28[2] & 0xF;
        v40 = v23;
        if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v23 )
        {
          v40 = (unsigned __int8)v28[7] + 8;
        }
        v36 = (unsigned __int64)(v28 + 13);
        v41 = (unsigned __int64)&v28[v40];
        if ( (unsigned __int64)(v28 + 13) <= v41 )
        {
          v26 = v28[12];
        }
        if ( (unsigned __int64)(v28 + 14) <= v41 )
        {
          v27 = *(_BYTE *)v36;
        }
      }
      v39 = 1;
LABEL_80:
      if ( v39 )
      {
        v22 = 1;
      }
      goto LABEL_82;
    }
LABEL_7:
    IofCompleteRequest((PIRP)a2, 0);
    return 0LL;
  }
}

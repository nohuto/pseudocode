/*
 * XREFs of RaidAdapterStorageTcgResetState
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidDriverGetName
 *     RtlStringCbCopyA
 *     TcglibTPerReset
 */

__int64 __fastcall RaidAdapterStorageTcgResetState(__int64 a1, __int64 a2)
{
  _DWORD ***v4; // r15
  int v5; // edi
  int v6; // r12d
  __int64 v7; // r8
  const wchar_t *v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 v14; // rdx
  _BYTE *v15; // r9
  unsigned __int8 v16; // r14
  char v17; // bl
  char v18; // r11
  char v19; // r10
  char v20; // r15
  char *v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // r13
  __int64 v24; // r8
  int v25; // ecx
  char v26; // r13
  char v27; // cl
  char v28; // r8
  char v29; // al
  char *v30; // r10
  unsigned int v31; // eax
  __int64 v33; // [rsp+20h] [rbp-130h]
  __int64 v34; // [rsp+28h] [rbp-128h]
  __int64 v35; // [rsp+30h] [rbp-120h]
  __int64 v36; // [rsp+38h] [rbp-118h]
  __int64 v37; // [rsp+40h] [rbp-110h]
  __int64 v38; // [rsp+48h] [rbp-108h]
  char v39; // [rsp+D0h] [rbp-80h]
  char v40; // [rsp+D1h] [rbp-7Fh]
  int v41; // [rsp+D4h] [rbp-7Ch]
  unsigned int v42; // [rsp+D8h] [rbp-78h]
  GUID Guid; // [rsp+E0h] [rbp-70h] BYREF
  __int128 v44; // [rsp+F0h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+100h] [rbp-50h] BYREF
  __int128 v46; // [rsp+110h] [rbp-40h]

  v44 = 0LL;
  Guid = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v46 = 0LL;
  v4 = (_DWORD ***)(a1 + 6120);
  v5 = 0;
  if ( !(unsigned int)Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline() || *v4 )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
    {
      v6 = -2147483631;
    }
    else
    {
      v6 = TcglibTPerReset(*v4);
      if ( v6 < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibTPerReset");
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
    }
  }
  else
  {
    v6 = -1073741637;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v6 < 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&Guid);
    if ( (byte_1401784B7 & 2) != 0 )
    {
      v8 = (const wchar_t *)&unk_1401572D4;
      if ( *(_QWORD *)(a1 + 5144) )
      {
        v8 = *(const wchar_t **)(a1 + 5144);
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        (__int64)v8,
        a1 + 5128,
        v7,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v44,
        a1 + 5128,
        *(const wchar_t **)Guid.Data4,
        byte_1401570AC,
        byte_1401570AC,
        byte_1401570AC,
        v8,
        "TcgResetState",
        pszDest,
        v6,
        0,
        0,
        0,
        0,
        0);
    }
  }
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( !v9 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v11 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v11 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_80;
      }
      v13 = &EventNonReadWriteRequestComplete;
      goto LABEL_79;
    }
    if ( *(_BYTE *)v11 != 15 )
    {
      if ( *(_BYTE *)v11 != 27 )
      {
        goto LABEL_80;
      }
      if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v12 = *(int **)(a2 + 56);
          if ( v12 )
          {
            v5 = *v12;
          }
          LODWORD(v34) = *(_DWORD *)(a2 + 48);
          LODWORD(v33) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v33, v34);
        }
        goto LABEL_80;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_80;
      }
      v13 = &EventPnpRequestComplete;
LABEL_79:
      LODWORD(v33) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a2, v33);
      goto LABEL_80;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_80;
    }
    v14 = *(_QWORD *)(v11 + 8);
    v15 = 0LL;
    v39 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    if ( *(_BYTE *)(v14 + 2) != 40 )
    {
      v27 = *(_BYTE *)(v14 + 72);
      v15 = *(_BYTE **)(v14 + 32);
      v16 = *(_BYTE *)(v14 + 11);
      v26 = *(_BYTE *)(v14 + 4);
      if ( *(_BYTE *)(v14 + 2) )
      {
        goto LABEL_80;
      }
LABEL_54:
      LOBYTE(v10) = v27 - 8;
      if ( (v10 & 0x5D) != 0 )
      {
        goto LABEL_80;
      }
      v28 = *(_BYTE *)(v14 + 3);
      if ( v28 == 1 || !v15 || !v16 )
      {
        goto LABEL_73;
      }
      v29 = *v15 & 0x7F;
      if ( v29 == 114 || v29 == 115 )
      {
        v10 = (unsigned __int64)&v15[v16];
        LOBYTE(v14) = 0;
        if ( (unsigned __int64)(v15 + 8) > v10 )
        {
          goto LABEL_71;
        }
        v18 = v15[2];
        v17 = v15[1] & 0xF;
        v19 = v15[3];
      }
      else
      {
        v10 = (unsigned __int64)&v15[v16];
        LOBYTE(v14) = 0;
        if ( (unsigned __int64)(v15 + 8) > v10 )
        {
          goto LABEL_71;
        }
        v30 = v15 + 13;
        v17 = v15[2] & 0xF;
        v31 = v16;
        if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
        {
          v31 = (unsigned __int8)v15[7] + 8;
        }
        v10 = (unsigned __int64)&v15[v31];
        if ( (unsigned __int64)v30 <= v10 )
        {
          v18 = v15[12];
        }
        if ( (unsigned __int64)(v15 + 14) > v10 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *v30;
        }
      }
      LOBYTE(v14) = 1;
LABEL_71:
      if ( (_BYTE)v14 )
      {
        v20 = 1;
      }
LABEL_73:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v20 )
        {
          v19 = 0;
          v18 = 0;
          v17 = 0;
        }
        LOBYTE(v38) = v19;
        LOBYTE(v37) = v18;
        LOBYTE(v36) = v17;
        LOBYTE(v35) = v26;
        LOBYTE(v34) = v28;
        LODWORD(v33) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &Guid, a2, v33, v34, v35, v36, v37, v38, a2);
      }
      goto LABEL_80;
    }
    v21 = 0LL;
    v40 = 0;
    if ( !*(_DWORD *)(v14 + 20) )
    {
      v22 = 0LL;
      v41 = 0;
      v42 = *(_DWORD *)(v14 + 56);
      if ( v42 )
      {
        do
        {
          v10 = *(unsigned int *)(v14 + 4 * v22 + 120);
          if ( (unsigned int)v10 >= 0x80 )
          {
            v23 = *(unsigned int *)(v14 + 16);
            if ( (unsigned int)v10 < (unsigned int)v23 )
            {
              v24 = (unsigned int)v10;
              v25 = *(_DWORD *)(v10 + v14) - 64;
              if ( v25 )
              {
                v10 = (unsigned int)(v25 - 1);
                if ( (_DWORD)v10 )
                {
                  if ( (_DWORD)v10 == 1 )
                  {
                    v10 = v24 + 40;
                    if ( v24 + 40 <= v23 )
                    {
                      if ( *(_DWORD *)(v24 + v14 + 12) )
                      {
                        v21 = (char *)(v24 + v14 + 32);
                      }
                      v15 = *(_BYTE **)(v24 + v14 + 24);
LABEL_39:
                      v26 = *(_BYTE *)(v24 + v14 + 8);
                      v16 = *(_BYTE *)(v24 + v14 + 9);
                      goto LABEL_48;
                    }
                  }
                }
                else
                {
                  v10 = v24 + 56;
                  if ( v24 + 56 <= v23 )
                  {
                    v40 = 1;
                    if ( *(_BYTE *)(v24 + v14 + 10) )
                    {
                      v21 = (char *)(v24 + v14 + 24);
                    }
                    v15 = *(_BYTE **)(v24 + v14 + 16);
                    v16 = *(_BYTE *)(v24 + v14 + 9);
                    v39 = *(_BYTE *)(v24 + v14 + 8);
                  }
                }
              }
              else
              {
                v10 = v24 + 40;
                if ( v24 + 40 <= v23 )
                {
                  if ( *(_BYTE *)(v24 + v14 + 10) )
                  {
                    v21 = (char *)(v24 + v14 + 24);
                  }
                  v15 = *(_BYTE **)(v24 + v14 + 16);
                  goto LABEL_39;
                }
              }
              if ( v40 )
              {
                break;
              }
            }
          }
          v22 = (unsigned int)(v41 + 1);
          v41 = v22;
        }
        while ( (unsigned int)v22 < v42 );
        v26 = v39;
LABEL_48:
        if ( v21 )
        {
          v27 = *v21;
          v20 = 0;
          goto LABEL_54;
        }
      }
    }
  }
LABEL_80:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

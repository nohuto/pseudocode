/*
 * XREFs of RaidUnitStorageTcgResetState
 * Callers:
 *     RaUnitDeviceControlIrp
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

__int64 __fastcall RaidUnitStorageTcgResetState(__int64 a1, __int64 a2)
{
  _DWORD ***v4; // rbx
  int v5; // edi
  int v6; // r12d
  char v7; // r11
  __int64 v8; // r9
  const wchar_t *v9; // rax
  __int64 v10; // r8
  int v11; // r9d
  const wchar_t *v12; // rbx
  bool v13; // zf
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  int *v16; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rdx
  _BYTE *v19; // r9
  unsigned __int8 v20; // r14
  char v21; // bl
  char v22; // r11
  char v23; // r10
  char v24; // r15
  char *v25; // r15
  __int64 v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // r8
  int v29; // ecx
  char v30; // r13
  char v31; // cl
  char v32; // r8
  char v33; // al
  char *v34; // r10
  unsigned int v35; // eax
  __int64 v37; // [rsp+20h] [rbp-130h]
  __int64 v38; // [rsp+28h] [rbp-128h]
  __int64 v39; // [rsp+30h] [rbp-120h]
  __int64 v40; // [rsp+38h] [rbp-118h]
  __int64 v41; // [rsp+40h] [rbp-110h]
  __int64 v42; // [rsp+48h] [rbp-108h]
  char v43; // [rsp+D0h] [rbp-80h]
  char v44; // [rsp+D1h] [rbp-7Fh]
  int v45; // [rsp+D4h] [rbp-7Ch]
  int v46; // [rsp+D4h] [rbp-7Ch]
  unsigned int v47; // [rsp+D8h] [rbp-78h]
  GUID Guid; // [rsp+E0h] [rbp-70h] BYREF
  char pszDest[16]; // [rsp+F0h] [rbp-60h] BYREF
  __int128 v50; // [rsp+100h] [rbp-50h]

  Guid = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v50 = 0LL;
  v4 = (_DWORD ***)(a1 + 3592);
  v5 = 0;
  if ( !(unsigned int)Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline() || *v4 )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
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
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
    }
  }
  else
  {
    v6 = -1073741637;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v6 < 0 )
  {
    v45 = *(_DWORD *)(a1 + 104);
    RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&Guid);
    v8 = *(_QWORD *)(a1 + 24);
    if ( (byte_1401784B7 & 2) != 0 )
    {
      v9 = *(const wchar_t **)(v8 + 5144);
      v10 = v8 + 5128;
      v11 = *(_DWORD *)(v8 + 56);
      v12 = (const wchar_t *)&unk_1401572D4;
      if ( v9 )
      {
        v12 = v9;
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        v10,
        v11,
        v7,
        SBYTE1(v45),
        SBYTE2(v45),
        a1 + 2104,
        v10,
        *(const wchar_t **)Guid.Data4,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        v12,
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
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( !v13 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v15 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v15 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_80;
      }
      v17 = &EventNonReadWriteRequestComplete;
      goto LABEL_79;
    }
    if ( *(_BYTE *)v15 != 15 )
    {
      if ( *(_BYTE *)v15 != 27 )
      {
        goto LABEL_80;
      }
      if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v16 = *(int **)(a2 + 56);
          if ( v16 )
          {
            v5 = *v16;
          }
          LODWORD(v38) = *(_DWORD *)(a2 + 48);
          LODWORD(v37) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v14, v15, &Guid, a2, v37, v38);
        }
        goto LABEL_80;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_80;
      }
      v17 = &EventPnpRequestComplete;
LABEL_79:
      LODWORD(v37) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, a2, v37);
      goto LABEL_80;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_80;
    }
    v18 = *(_QWORD *)(v15 + 8);
    v19 = 0LL;
    v43 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    if ( *(_BYTE *)(v18 + 2) != 40 )
    {
      v31 = *(_BYTE *)(v18 + 72);
      v19 = *(_BYTE **)(v18 + 32);
      v20 = *(_BYTE *)(v18 + 11);
      v30 = *(_BYTE *)(v18 + 4);
      if ( *(_BYTE *)(v18 + 2) )
      {
        goto LABEL_80;
      }
LABEL_54:
      LOBYTE(v14) = v31 - 8;
      if ( (v14 & 0x5D) != 0 )
      {
        goto LABEL_80;
      }
      v32 = *(_BYTE *)(v18 + 3);
      if ( v32 == 1 || !v19 || !v20 )
      {
        goto LABEL_73;
      }
      v33 = *v19 & 0x7F;
      if ( v33 == 114 || v33 == 115 )
      {
        v14 = (unsigned __int64)&v19[v20];
        LOBYTE(v18) = 0;
        if ( (unsigned __int64)(v19 + 8) > v14 )
        {
          goto LABEL_71;
        }
        v22 = v19[2];
        v21 = v19[1] & 0xF;
        v23 = v19[3];
      }
      else
      {
        v14 = (unsigned __int64)&v19[v20];
        LOBYTE(v18) = 0;
        if ( (unsigned __int64)(v19 + 8) > v14 )
        {
          goto LABEL_71;
        }
        v34 = v19 + 13;
        v21 = v19[2] & 0xF;
        v35 = v20;
        if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
        {
          v35 = (unsigned __int8)v19[7] + 8;
        }
        v14 = (unsigned __int64)&v19[v35];
        if ( (unsigned __int64)v34 <= v14 )
        {
          v22 = v19[12];
        }
        if ( (unsigned __int64)(v19 + 14) > v14 )
        {
          v23 = 0;
        }
        else
        {
          v23 = *v34;
        }
      }
      LOBYTE(v18) = 1;
LABEL_71:
      if ( (_BYTE)v18 )
      {
        v24 = 1;
      }
LABEL_73:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v24 )
        {
          v23 = 0;
          v22 = 0;
          v21 = 0;
        }
        LOBYTE(v42) = v23;
        LOBYTE(v41) = v22;
        LOBYTE(v40) = v21;
        LOBYTE(v39) = v30;
        LOBYTE(v38) = v32;
        LODWORD(v37) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v14, v18, &Guid, a2, v37, v38, v39, v40, v41, v42, a2);
      }
      goto LABEL_80;
    }
    v25 = 0LL;
    v44 = 0;
    if ( !*(_DWORD *)(v18 + 20) )
    {
      v26 = 0LL;
      v46 = 0;
      v47 = *(_DWORD *)(v18 + 56);
      if ( v47 )
      {
        do
        {
          v14 = *(unsigned int *)(v18 + 4 * v26 + 120);
          if ( (unsigned int)v14 >= 0x80 )
          {
            v27 = *(unsigned int *)(v18 + 16);
            if ( (unsigned int)v14 < (unsigned int)v27 )
            {
              v28 = (unsigned int)v14;
              v29 = *(_DWORD *)(v14 + v18) - 64;
              if ( v29 )
              {
                v14 = (unsigned int)(v29 - 1);
                if ( (_DWORD)v14 )
                {
                  if ( (_DWORD)v14 == 1 )
                  {
                    v14 = v28 + 40;
                    if ( v28 + 40 <= v27 )
                    {
                      if ( *(_DWORD *)(v28 + v18 + 12) )
                      {
                        v25 = (char *)(v28 + v18 + 32);
                      }
                      v19 = *(_BYTE **)(v28 + v18 + 24);
LABEL_39:
                      v30 = *(_BYTE *)(v28 + v18 + 8);
                      v20 = *(_BYTE *)(v28 + v18 + 9);
                      goto LABEL_48;
                    }
                  }
                }
                else
                {
                  v14 = v28 + 56;
                  if ( v28 + 56 <= v27 )
                  {
                    v44 = 1;
                    if ( *(_BYTE *)(v28 + v18 + 10) )
                    {
                      v25 = (char *)(v28 + v18 + 24);
                    }
                    v19 = *(_BYTE **)(v28 + v18 + 16);
                    v20 = *(_BYTE *)(v28 + v18 + 9);
                    v43 = *(_BYTE *)(v28 + v18 + 8);
                  }
                }
              }
              else
              {
                v14 = v28 + 40;
                if ( v28 + 40 <= v27 )
                {
                  if ( *(_BYTE *)(v28 + v18 + 10) )
                  {
                    v25 = (char *)(v28 + v18 + 24);
                  }
                  v19 = *(_BYTE **)(v28 + v18 + 16);
                  goto LABEL_39;
                }
              }
              if ( v44 )
              {
                break;
              }
            }
          }
          v26 = (unsigned int)(v46 + 1);
          v46 = v26;
        }
        while ( (unsigned int)v26 < v47 );
        v30 = v43;
LABEL_48:
        if ( v25 )
        {
          v31 = *v25;
          v24 = 0;
          goto LABEL_54;
        }
      }
    }
  }
LABEL_80:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

/*
 * XREFs of RaidAdapterPassThrough
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortPassThroughExBasicValidation
 *     PortPassThroughExSendAsync
 *     RaidAdapterFindUnit
 *     RaidRecordPassthroughData
 */

__int64 __fastcall RaidAdapterPassThrough(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  int v4; // ebx
  int v8; // eax
  char v9; // si
  signed int v10; // eax
  __int64 v11; // rcx
  char v12; // al
  int v13; // edx
  unsigned __int8 *v14; // rax
  _BYTE *v15; // rcx
  unsigned __int8 v16; // si
  __int64 *Unit; // r11
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v20; // r9
  unsigned int v21; // r10d
  unsigned int v23; // esi
  bool v24; // zf
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  const EVENT_DESCRIPTOR *v27; // rdx
  int *v28; // rax
  char v29; // al
  char v30; // r8
  char *v31; // r10
  char v32; // r11
  unsigned int v33; // eax
  char v34; // bp
  char v35; // r10
  char v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rdx
  _BYTE *v39; // r9
  unsigned __int8 v40; // r14
  char *v41; // r15
  unsigned int v42; // r13d
  unsigned __int64 v43; // r12
  __int64 v44; // r8
  int v45; // ecx
  char v46; // r12
  char v47; // cl
  int v48; // [rsp+20h] [rbp-A8h]
  int v49; // [rsp+30h] [rbp-98h]
  char v50; // [rsp+60h] [rbp-68h]
  char v51; // [rsp+61h] [rbp-67h]
  int v52; // [rsp+64h] [rbp-64h]
  unsigned int v53; // [rsp+64h] [rbp-64h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  HIBYTE(v52) = 0;
  v8 = *(_DWORD *)(v3 + 24);
  if ( v8 == 315460 || v8 == 315464 )
  {
    v9 = 1;
    v10 = PortPassThroughExBasicValidation((_IRP *)a2);
  }
  else
  {
    v9 = 0;
    v10 = *(_DWORD *)(v3 + 16) < (IoIs32bitProcess((PIRP)a2) != 0 ? 44 : 56) ? 0xC0000023 : 0;
  }
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( v9 )
  {
    v37 = *(unsigned int *)(v11 + 24);
    if ( *(_WORD *)(v37 + v11) != 1 || *(_DWORD *)(v37 + v11 + 4) < 4u )
    {
      goto LABEL_14;
    }
    LOWORD(v52) = *(_WORD *)(v37 + v11 + 8);
    v12 = *(_BYTE *)(v37 + v11 + 10);
  }
  else
  {
    LOWORD(v52) = *(_WORD *)(v11 + 3);
    v12 = *(_BYTE *)(v11 + 5);
  }
  BYTE2(v52) = v12;
  v13 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( v13 == 315460 || v13 == 315464 )
  {
    v14 = (unsigned __int8 *)(v11 + 56);
    v15 = (_BYTE *)(v11 + 57);
  }
  else
  {
    v14 = (unsigned __int8 *)(v11 + 36);
    v15 = (_BYTE *)(v11 + 37);
  }
  v16 = *v14;
  if ( DisableIEEE1667 && (v16 == 0xA2 || v16 == 0xB5) && *v15 == 0xEE )
  {
    v23 = -1073741637;
    goto LABEL_15;
  }
  Unit = RaidAdapterFindUnit(a1, v52);
  if ( !Unit )
  {
LABEL_14:
    v23 = -1073741810;
    goto LABEL_15;
  }
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(v18 + 1) || (Unit[63] & 1) == 0 )
  {
    *(_BYTE *)(v18 + 3) |= 1u;
    RaidRecordPassthroughData(v16);
    PortPassThroughExSendAsync(*(_DEVICE_OBJECT **)(v19 + 8), (_IRP *)a2, a3, v20, v21, v20, v49, v19);
    return 259LL;
  }
  v23 = -1073741808;
LABEL_15:
  v24 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v23;
  if ( v24 )
  {
    goto LABEL_19;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v26 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v26 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_19;
    }
    v25 = *(unsigned int *)(a2 + 48);
    v27 = &EventNonReadWriteRequestComplete;
    v48 = *(_DWORD *)(a2 + 48);
    goto LABEL_26;
  }
  if ( *(_BYTE *)v26 != 15 )
  {
    if ( *(_BYTE *)v26 != 27 )
    {
      goto LABEL_19;
    }
    if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v28 = *(int **)(a2 + 56);
        if ( v28 )
        {
          v4 = *v28;
        }
        McTemplateK0pqd_EtwWriteTransfer(v25, v26, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_19;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_19;
    }
    v27 = &EventPnpRequestComplete;
    v48 = *(_DWORD *)(a2 + 48);
LABEL_26:
    McTemplateK0pd_EtwWriteTransfer(v25, v27, &Guid, a2, v48);
    goto LABEL_19;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_19;
  }
  v38 = *(_QWORD *)(v26 + 8);
  v39 = 0LL;
  v50 = 0;
  v40 = 0;
  v32 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( *(_BYTE *)(v38 + 2) == 40 )
  {
    v41 = 0LL;
    v51 = 0;
    if ( *(_DWORD *)(v38 + 20) )
    {
      goto LABEL_19;
    }
    v42 = 0;
    v53 = *(_DWORD *)(v38 + 56);
    if ( !v53 )
    {
      goto LABEL_19;
    }
    while ( 1 )
    {
      v25 = *(unsigned int *)(v38 + 4LL * v42 + 120);
      if ( (unsigned int)v25 >= 0x80 )
      {
        v43 = *(unsigned int *)(v38 + 16);
        if ( (unsigned int)v25 < (unsigned int)v43 )
        {
          v44 = (unsigned int)v25;
          v45 = *(_DWORD *)(v25 + v38) - 64;
          if ( v45 )
          {
            v25 = (unsigned int)(v45 - 1);
            if ( (_DWORD)v25 )
            {
              if ( (_DWORD)v25 == 1 )
              {
                v25 = v44 + 40;
                if ( v44 + 40 <= v43 )
                {
                  if ( *(_DWORD *)(v44 + v38 + 12) )
                  {
                    v41 = (char *)(v44 + v38 + 32);
                  }
                  v39 = *(_BYTE **)(v44 + v38 + 24);
                  goto LABEL_90;
                }
              }
            }
            else
            {
              v25 = v44 + 56;
              if ( v44 + 56 <= v43 )
              {
                v51 = 1;
                if ( *(_BYTE *)(v44 + v38 + 10) )
                {
                  v41 = (char *)(v44 + v38 + 24);
                }
                v39 = *(_BYTE **)(v44 + v38 + 16);
                v40 = *(_BYTE *)(v44 + v38 + 9);
                v50 = *(_BYTE *)(v44 + v38 + 8);
              }
            }
          }
          else
          {
            v25 = v44 + 40;
            if ( v44 + 40 <= v43 )
            {
              if ( *(_BYTE *)(v44 + v38 + 10) )
              {
                v41 = (char *)(v44 + v38 + 24);
              }
              v39 = *(_BYTE **)(v44 + v38 + 16);
LABEL_90:
              v46 = *(_BYTE *)(v44 + v38 + 8);
              v40 = *(_BYTE *)(v44 + v38 + 9);
LABEL_84:
              if ( v41 )
              {
                v47 = *v41;
                v36 = 0;
                goto LABEL_92;
              }
              goto LABEL_19;
            }
          }
          if ( v51 )
          {
            goto LABEL_83;
          }
        }
      }
      if ( ++v42 >= v53 )
      {
LABEL_83:
        v46 = v50;
        goto LABEL_84;
      }
    }
  }
  v47 = *(_BYTE *)(v38 + 72);
  v39 = *(_BYTE **)(v38 + 32);
  v40 = *(_BYTE *)(v38 + 11);
  v46 = *(_BYTE *)(v38 + 4);
  if ( *(_BYTE *)(v38 + 2) )
  {
    goto LABEL_19;
  }
LABEL_92:
  LOBYTE(v25) = v47 - 8;
  if ( (v25 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v38 + 3) == 1 || !v39 || !v40 )
    {
LABEL_49:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v36 )
        {
          v35 = 0;
          v34 = 0;
          v32 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v25,
          v38,
          &Guid,
          a2,
          *(_DWORD *)(a2 + 48),
          *(_BYTE *)(v38 + 3),
          v46,
          v32,
          v34,
          v35,
          a2);
      }
      goto LABEL_19;
    }
    v29 = *v39 & 0x7F;
    if ( v29 == 114 || v29 == 115 )
    {
      v25 = (unsigned __int64)&v39[v40];
      v30 = 0;
      if ( (unsigned __int64)(v39 + 8) > v25 )
      {
LABEL_47:
        if ( v30 )
        {
          v36 = 1;
        }
        goto LABEL_49;
      }
      v34 = v39[2];
      v32 = v39[1] & 0xF;
      v35 = v39[3];
    }
    else
    {
      v25 = (unsigned __int64)&v39[v40];
      v30 = 0;
      if ( (unsigned __int64)(v39 + 8) > v25 )
      {
        goto LABEL_47;
      }
      v31 = v39 + 13;
      v32 = v39[2] & 0xF;
      v33 = v40;
      if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
      {
        v33 = (unsigned __int8)v39[7] + 8;
      }
      v25 = (unsigned __int64)&v39[v33];
      if ( (unsigned __int64)v31 <= v25 )
      {
        v34 = v39[12];
      }
      if ( (unsigned __int64)(v39 + 14) > v25 )
      {
        v35 = 0;
      }
      else
      {
        v35 = *v31;
      }
    }
    v30 = 1;
    goto LABEL_47;
  }
LABEL_19:
  IofCompleteRequest((PIRP)a2, 0);
  return v23;
}

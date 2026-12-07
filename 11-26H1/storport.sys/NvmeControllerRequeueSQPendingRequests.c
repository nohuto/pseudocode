/*
 * XREFs of NvmeControllerRequeueSQPendingRequests
 * Callers:
 *     NvmeControllerProcessPendingRequestForResetRecovery
 * Callees:
 *     __security_check_cookie
 *     FreeNVMePrpListBufferEntry
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetNamespace
 *     NvmeControllerProcessExtendedCommandForResetRecovery
 *     NvmeProcessIoForResetRecovery
 */

__int64 __fastcall NvmeControllerRequeueSQPendingRequests(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // esi
  __int16 v4; // dx
  __int64 result; // rax
  unsigned int v6; // r12d
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rdi
  char v10; // bp
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned int v15; // eax
  _QWORD *Namespace; // r10
  unsigned int v17; // r15d
  bool v18; // zf
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int *v21; // rax
  __int64 v22; // rcx
  const EVENT_DESCRIPTOR *v23; // rdx
  unsigned __int64 v24; // rdx
  _BYTE *v25; // r9
  unsigned __int8 v26; // r10
  char v27; // r13
  char v28; // r12
  char v29; // bp
  char v30; // r14
  char *v31; // r14
  unsigned __int64 v32; // r11
  __int64 v33; // r8
  int v34; // ecx
  char v35; // r11
  char v36; // cl
  char v37; // r8
  char v38; // al
  unsigned int v39; // eax
  __int64 v40; // [rsp+20h] [rbp-B8h]
  __int64 v41; // [rsp+28h] [rbp-B0h]
  __int64 v42; // [rsp+30h] [rbp-A8h]
  __int64 v43; // [rsp+38h] [rbp-A0h]
  __int64 v44; // [rsp+40h] [rbp-98h]
  __int64 v45; // [rsp+48h] [rbp-90h]
  char v46; // [rsp+60h] [rbp-78h]
  char v47; // [rsp+61h] [rbp-77h]
  unsigned int v48; // [rsp+64h] [rbp-74h]
  unsigned int v49; // [rsp+6Ch] [rbp-6Ch]
  __int16 v50; // [rsp+70h] [rbp-68h]
  __int64 v51; // [rsp+78h] [rbp-60h]
  unsigned int v52; // [rsp+80h] [rbp-58h]
  __int64 v53; // [rsp+88h] [rbp-50h]
  __int64 v54; // [rsp+90h] [rbp-48h]
  GUID Guid; // [rsp+98h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 88);
  v3 = *(_DWORD *)(a1 + 124);
  v4 = *(_WORD *)(a1 + 136);
  v50 = v4;
  result = v3 - 1;
  v54 = v1;
  if ( (*(_BYTE *)(v1 + 136) & 2) == 0 )
  {
    --v3;
  }
  v49 = v3;
  v6 = 0;
  v48 = 0;
  if ( v3 )
  {
    v7 = 0LL;
    v51 = 0LL;
    v8 = 0LL;
    v53 = 0LL;
    while ( 1 )
    {
      result = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(result + v8 + 60) & 1) != 0 )
      {
        break;
      }
LABEL_21:
      ++v6;
      ++v7;
      v8 += 128LL;
      v48 = v6;
      v51 = v7;
      v53 = v8;
      if ( v6 >= v3 )
      {
        goto LABEL_22;
      }
    }
    v9 = v7 << 7;
    v10 = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + (v7 << 7) + 60) & 8) != 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 32) + (v7 << 7) + 60) &= ~1u;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + (v7 << 7) + 16) )
    {
      FreeNVMePrpListBufferEntry(
        v1,
        *(unsigned __int16 *)(v9 + *(_QWORD *)(a1 + 32) + 52),
        *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 16));
      v4 = v50;
    }
    if ( (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 60) & 0x10) != 0
      || (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 61) & 2) != 0 )
    {
LABEL_20:
      result = *(_QWORD *)(a1 + 32);
      v4 = v50;
      *(_WORD *)(v9 + result + 56) = -1;
      goto LABEL_21;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v12 = v1;
    if ( !v4 )
    {
      NvmeControllerProcessExtendedCommandForResetRecovery(
        v1,
        *(unsigned int **)(v11 + v9 + 40),
        *(unsigned __int16 *)(v11 + v9 + 52));
      goto LABEL_20;
    }
    v13 = _InterlockedExchange64((volatile __int64 *)(v11 + v9 + 24), 0LL);
    v14 = *(_QWORD *)(a1 + 32);
    v15 = *(_DWORD *)(v9 + v14 + 80);
    if ( !v15 )
    {
LABEL_18:
      NvmeControllerProcessExtendedCommandForResetRecovery(
        v12,
        *(unsigned int **)(v9 + v14 + 40),
        *(unsigned __int16 *)(v9 + v14 + 52));
LABEL_19:
      v3 = v49;
      goto LABEL_20;
    }
    Namespace = NvmeControllerGetNamespace(v1, v15);
    if ( Namespace )
    {
      if ( (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 60) & 2) == 0 )
      {
        if ( v13 )
        {
          NvmeProcessIoForResetRecovery(
            (__int64)Namespace,
            (_IRP *)v13,
            *(unsigned __int16 *)(v9 + *(_QWORD *)(a1 + 32) + 52),
            v10,
            *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 40));
        }
        goto LABEL_19;
      }
      v14 = *(_QWORD *)(a1 + 32);
      v12 = v1;
      goto LABEL_18;
    }
    if ( !v13 )
    {
      goto LABEL_19;
    }
    v17 = 0;
    *(_BYTE *)(v13 + 141) = -84;
    v18 = StorEtwLoggingEnabled == 0;
    *(_DWORD *)(v13 + 48) = -2147483619;
    if ( v18 )
    {
      goto LABEL_91;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v13, &Guid);
    v20 = *(_QWORD *)(v13 + 184);
    if ( *(_BYTE *)v20 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_91;
      }
      v23 = &EventNonReadWriteRequestComplete;
      goto LABEL_37;
    }
    if ( *(_BYTE *)v20 != 15 )
    {
      if ( *(_BYTE *)v20 == 27 )
      {
        if ( *(_BYTE *)(v20 + 1) == 7 && !*(_DWORD *)(v20 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v21 = *(unsigned int **)(v13 + 56);
            if ( v21 )
            {
              v22 = *v21;
            }
            else
            {
              v22 = 0LL;
            }
            LODWORD(v41) = *(_DWORD *)(v13 + 48);
            LODWORD(v40) = v22;
            McTemplateK0pqd_EtwWriteTransfer(v22, v20, &Guid, v13, v40, v41);
          }
          goto LABEL_91;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v23 = &EventPnpRequestComplete;
LABEL_37:
          LODWORD(v40) = *(_DWORD *)(v13 + 48);
          McTemplateK0pd_EtwWriteTransfer(v19, v23, &Guid, v13, v40);
        }
      }
LABEL_91:
      IofCompleteRequest((PIRP)v13, 0);
      v1 = v54;
      v8 = v53;
      goto LABEL_19;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_91;
    }
    v24 = *(_QWORD *)(v20 + 8);
    v25 = 0LL;
    v46 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( *(_BYTE *)(v24 + 2) == 40 )
    {
      v31 = 0LL;
      v47 = 0;
      if ( *(_DWORD *)(v24 + 20) )
      {
        goto LABEL_90;
      }
      v52 = *(_DWORD *)(v24 + 56);
      if ( !v52 )
      {
        goto LABEL_90;
      }
      do
      {
        v19 = *(unsigned int *)(v24 + 4LL * v17 + 120);
        if ( (unsigned int)v19 >= 0x80 )
        {
          v32 = *(unsigned int *)(v24 + 16);
          if ( (unsigned int)v19 < (unsigned int)v32 )
          {
            v33 = (unsigned int)v19;
            v34 = *(_DWORD *)(v19 + v24) - 64;
            if ( v34 )
            {
              v19 = (unsigned int)(v34 - 1);
              if ( (_DWORD)v19 )
              {
                if ( (_DWORD)v19 == 1 )
                {
                  v19 = v33 + 40;
                  if ( v33 + 40 <= v32 )
                  {
                    if ( *(_DWORD *)(v33 + v24 + 12) )
                    {
                      v31 = (char *)(v33 + v24 + 32);
                    }
                    v25 = *(_BYTE **)(v33 + v24 + 24);
LABEL_51:
                    v35 = *(_BYTE *)(v33 + v24 + 8);
                    v26 = *(_BYTE *)(v33 + v24 + 9);
                    goto LABEL_60;
                  }
                }
              }
              else
              {
                v19 = v33 + 56;
                if ( v33 + 56 <= v32 )
                {
                  v47 = 1;
                  if ( *(_BYTE *)(v33 + v24 + 10) )
                  {
                    v31 = (char *)(v33 + v24 + 24);
                  }
                  v25 = *(_BYTE **)(v33 + v24 + 16);
                  v26 = *(_BYTE *)(v33 + v24 + 9);
                  v46 = *(_BYTE *)(v33 + v24 + 8);
                }
              }
            }
            else
            {
              v19 = v33 + 40;
              if ( v33 + 40 <= v32 )
              {
                if ( *(_BYTE *)(v33 + v24 + 10) )
                {
                  v31 = (char *)(v33 + v24 + 24);
                }
                v25 = *(_BYTE **)(v33 + v24 + 16);
                goto LABEL_51;
              }
            }
            if ( v47 )
            {
              break;
            }
          }
        }
        ++v17;
      }
      while ( v17 < v52 );
      v35 = v46;
LABEL_60:
      if ( !v31 )
      {
        goto LABEL_90;
      }
      v36 = *v31;
      v30 = 0;
    }
    else
    {
      v36 = *(_BYTE *)(v24 + 72);
      v25 = *(_BYTE **)(v24 + 32);
      v26 = *(_BYTE *)(v24 + 11);
      v35 = *(_BYTE *)(v24 + 4);
      if ( *(_BYTE *)(v24 + 2) )
      {
        goto LABEL_90;
      }
    }
    LOBYTE(v19) = v36 - 8;
    if ( (v19 & 0x5D) == 0 )
    {
      v37 = *(_BYTE *)(v24 + 3);
      if ( v37 == 1 || !v25 || !v26 )
      {
LABEL_86:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v30 )
          {
            v29 = 0;
            v28 = 0;
            v27 = 0;
          }
          LOBYTE(v45) = v29;
          LOBYTE(v44) = v28;
          LOBYTE(v43) = v27;
          LOBYTE(v42) = v35;
          LOBYTE(v41) = v37;
          LODWORD(v40) = *(_DWORD *)(v13 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v19, v24, &Guid, v13, v40, v41, v42, v43, v44, v45, v13);
        }
        goto LABEL_90;
      }
      v38 = *v25 & 0x7F;
      if ( v38 == 114 || v38 == 115 )
      {
        v19 = (unsigned __int64)&v25[v26];
        LOBYTE(v24) = 0;
        if ( (unsigned __int64)(v25 + 8) > v19 )
        {
          goto LABEL_84;
        }
        v28 = v25[2];
        v27 = v25[1] & 0xF;
        v29 = v25[3];
      }
      else
      {
        v19 = (unsigned __int64)&v25[v26];
        LOBYTE(v24) = 0;
        if ( (unsigned __int64)(v25 + 8) > v19 )
        {
          goto LABEL_84;
        }
        v24 = (unsigned __int64)(v25 + 13);
        v27 = v25[2] & 0xF;
        v39 = v26;
        if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
        {
          v39 = (unsigned __int8)v25[7] + 8;
        }
        v19 = (unsigned __int64)&v25[v39];
        if ( v24 > v19 )
        {
          v28 = 0;
        }
        else
        {
          v28 = v25[12];
        }
        if ( (unsigned __int64)(v25 + 14) > v19 )
        {
          v29 = 0;
        }
        else
        {
          v29 = *(_BYTE *)v24;
        }
      }
      LOBYTE(v24) = 1;
LABEL_84:
      if ( (_BYTE)v24 )
      {
        v30 = 1;
      }
      goto LABEL_86;
    }
LABEL_90:
    v6 = v48;
    v7 = v51;
    goto LABEL_91;
  }
LABEL_22:
  *(_WORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  return result;
}

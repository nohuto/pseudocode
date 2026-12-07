/*
 * XREFs of NvmeNamespacePersistentReserveOutIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 */

__int64 __fastcall NvmeNamespacePersistentReserveOutIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  int v3; // ebx
  char v6; // r8
  char v7; // cl
  unsigned int v8; // edi
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  char v13; // al
  unsigned int v14; // eax
  _BYTE *v15; // rdx
  unsigned int v16; // eax
  char v17; // r8
  unsigned __int8 v18; // r9
  unsigned __int8 v19; // r9
  const EVENT_DESCRIPTOR *v20; // rdx
  __int64 v21; // rdx
  _BYTE *v22; // r9
  unsigned __int8 v23; // r14
  char v24; // r11
  char v25; // bp
  char v26; // r10
  char v27; // r15
  char *v28; // r15
  unsigned int v29; // r13d
  unsigned __int64 v30; // r12
  __int64 v31; // r8
  int v32; // ecx
  char v33; // r12
  char v34; // cl
  char v35; // r8
  char v36; // al
  char *v37; // r10
  unsigned int v38; // eax
  char v40; // [rsp+60h] [rbp-58h]
  char v41; // [rsp+61h] [rbp-57h]
  unsigned int v42; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = 0;
  v6 = 0;
  switch ( *(_BYTE *)(v2 + 9) & 0xF )
  {
    case 1:
      v6 = 1;
      break;
    case 3:
      v6 = 2;
      break;
    case 5:
      v6 = 3;
      break;
    case 6:
      v6 = 4;
      break;
    case 7:
      v6 = 5;
      break;
    case 8:
      v6 = 6;
      break;
    default:
      v7 = *(_BYTE *)(v2 + 8) & 0x1F;
      if ( v7 == 1 || ((v7 - 2) & 0xFC) == 0 && v7 != 3 )
      {
        goto LABEL_10;
      }
      break;
  }
  if ( (*(_BYTE *)(v2 + 9) & 0xF0) != 0 )
  {
    v13 = *(_BYTE *)(v2 + 8) & 0x1F;
    if ( v13 )
    {
      if ( v13 != 3 && (unsigned __int8)(v13 - 6) > 1u )
      {
        goto LABEL_10;
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL) + 520LL) & 0x20) == 0
    || !*(_BYTE *)(*(_QWORD *)(a1 + 176) + 31LL) )
  {
    v8 = -1073741808;
    goto LABEL_11;
  }
  v14 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v14 < 0x24 || *(_DWORD *)(v2 + 4) < v14 || (v15 = (_BYTE *)(v2 + 10), (*(_BYTE *)(v2 + 30) & 8) != 0) )
  {
LABEL_10:
    v8 = -1073741811;
    goto LABEL_11;
  }
  switch ( *(_BYTE *)(v2 + 8) & 0x1F )
  {
    case 0:
      v17 = 0;
      goto LABEL_55;
    case 1:
      v18 = 0;
      goto LABEL_53;
    case 2:
      v19 = 0;
      goto LABEL_51;
    case 3:
      v19 = 1;
LABEL_51:
      v16 = NvmeNamespaceReservationRelease(a1, v15, v6, v19);
      goto LABEL_56;
    case 4:
      v18 = 1;
      goto LABEL_53;
    case 5:
      v18 = 2;
LABEL_53:
      v16 = NvmeNamespaceReservationAcquire(a1, v15, v6, v18);
      goto LABEL_56;
    case 6:
      v17 = 1;
LABEL_55:
      v16 = NvmeNamespaceReservationRegister(a1, v15, v17);
      goto LABEL_56;
  }
  if ( (*(_BYTE *)(v2 + 8) & 0x1F) != 7 )
  {
    goto LABEL_10;
  }
  v16 = NvmeNamespaceReservationRegisterAndMove(a1, v15);
LABEL_56:
  v8 = v16;
LABEL_11:
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v9 )
  {
    goto LABEL_113;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_113;
    }
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_112;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_113;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v12 = *(int **)(a2 + 56);
        if ( v12 )
        {
          v3 = *v12;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_113;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_113;
    }
    v20 = &EventPnpRequestComplete;
LABEL_112:
    McTemplateK0pd_EtwWriteTransfer(v10, v20, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_113;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_113;
  }
  v21 = *(_QWORD *)(v11 + 8);
  v22 = 0LL;
  v40 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(v21 + 2) != 40 )
  {
    v34 = *(_BYTE *)(v21 + 72);
    v22 = *(_BYTE **)(v21 + 32);
    v23 = *(_BYTE *)(v21 + 11);
    v33 = *(_BYTE *)(v21 + 4);
    if ( *(_BYTE *)(v21 + 2) )
    {
      goto LABEL_113;
    }
LABEL_87:
    LOBYTE(v10) = v34 - 8;
    if ( (v10 & 0x5D) != 0 )
    {
      goto LABEL_113;
    }
    v35 = *(_BYTE *)(v21 + 3);
    if ( v35 == 1 || !v22 || !v23 )
    {
      goto LABEL_106;
    }
    v36 = *v22 & 0x7F;
    if ( v36 == 114 || v36 == 115 )
    {
      v10 = (unsigned __int64)&v22[v23];
      LOBYTE(v21) = 0;
      if ( (unsigned __int64)(v22 + 8) > v10 )
      {
        goto LABEL_104;
      }
      v25 = v22[2];
      v24 = v22[1] & 0xF;
      v26 = v22[3];
    }
    else
    {
      v10 = (unsigned __int64)&v22[v23];
      LOBYTE(v21) = 0;
      if ( (unsigned __int64)(v22 + 8) > v10 )
      {
        goto LABEL_104;
      }
      v37 = v22 + 13;
      v24 = v22[2] & 0xF;
      v38 = v23;
      if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
      {
        v38 = (unsigned __int8)v22[7] + 8;
      }
      v10 = (unsigned __int64)&v22[v38];
      if ( (unsigned __int64)v37 <= v10 )
      {
        v25 = v22[12];
      }
      if ( (unsigned __int64)(v22 + 14) > v10 )
      {
        v26 = 0;
      }
      else
      {
        v26 = *v37;
      }
    }
    LOBYTE(v21) = 1;
LABEL_104:
    if ( (_BYTE)v21 )
    {
      v27 = 1;
    }
LABEL_106:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v27 )
      {
        v26 = 0;
        v25 = 0;
        v24 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v10, v21, &Guid, a2, *(_DWORD *)(a2 + 48), v35, v33, v24, v25, v26, a2);
    }
    goto LABEL_113;
  }
  v28 = 0LL;
  v41 = 0;
  if ( !*(_DWORD *)(v21 + 20) )
  {
    v29 = 0;
    v42 = *(_DWORD *)(v21 + 56);
    if ( v42 )
    {
      do
      {
        v10 = *(unsigned int *)(v21 + 4LL * v29 + 120);
        if ( (unsigned int)v10 >= 0x80 )
        {
          v30 = *(unsigned int *)(v21 + 16);
          if ( (unsigned int)v10 < (unsigned int)v30 )
          {
            v31 = (unsigned int)v10;
            v32 = *(_DWORD *)(v10 + v21) - 64;
            if ( v32 )
            {
              v10 = (unsigned int)(v32 - 1);
              if ( (_DWORD)v10 )
              {
                if ( (_DWORD)v10 == 1 )
                {
                  v10 = v31 + 40;
                  if ( v31 + 40 <= v30 )
                  {
                    if ( *(_DWORD *)(v31 + v21 + 12) )
                    {
                      v28 = (char *)(v31 + v21 + 32);
                    }
                    v22 = *(_BYTE **)(v31 + v21 + 24);
LABEL_72:
                    v33 = *(_BYTE *)(v31 + v21 + 8);
                    v23 = *(_BYTE *)(v31 + v21 + 9);
                    goto LABEL_81;
                  }
                }
              }
              else
              {
                v10 = v31 + 56;
                if ( v31 + 56 <= v30 )
                {
                  v41 = 1;
                  if ( *(_BYTE *)(v31 + v21 + 10) )
                  {
                    v28 = (char *)(v31 + v21 + 24);
                  }
                  v22 = *(_BYTE **)(v31 + v21 + 16);
                  v23 = *(_BYTE *)(v31 + v21 + 9);
                  v40 = *(_BYTE *)(v31 + v21 + 8);
                }
              }
            }
            else
            {
              v10 = v31 + 40;
              if ( v31 + 40 <= v30 )
              {
                if ( *(_BYTE *)(v31 + v21 + 10) )
                {
                  v28 = (char *)(v31 + v21 + 24);
                }
                v22 = *(_BYTE **)(v31 + v21 + 16);
                goto LABEL_72;
              }
            }
            if ( v41 )
            {
              break;
            }
          }
        }
        ++v29;
      }
      while ( v29 < v42 );
      v33 = v40;
LABEL_81:
      if ( v28 )
      {
        v34 = *v28;
        v27 = 0;
        goto LABEL_87;
      }
    }
  }
LABEL_113:
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}

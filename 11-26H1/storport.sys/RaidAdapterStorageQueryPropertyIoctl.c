/*
 * XREFs of RaidAdapterStorageQueryPropertyIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterRpmbProperty
 *     RaidGetStorageAdapterSelfEncryptionProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidGetStorageMiniportProperty
 */

__int64 __fastcall RaidAdapterStorageQueryPropertyIoctl(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  int *v4; // r9
  unsigned int StorageAdapterTemperatureProperty; // r14d
  unsigned __int64 v7; // rdx
  int v8; // r8d
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  bool v12; // zf
  unsigned __int64 v13; // rcx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  int v17; // ecx
  __int64 v18; // rdx
  _BYTE *v19; // r9
  unsigned __int8 v20; // r15
  char v21; // r11
  char v22; // si
  char v23; // r10
  char v24; // r12
  char *v25; // r12
  int v26; // ecx
  __int64 v27; // rax
  const EVENT_DESCRIPTOR *v28; // rdx
  int *v29; // rax
  char v30; // al
  char *v31; // r10
  unsigned int v32; // eax
  char v33; // al
  char v34; // r8
  char *v35; // r10
  char v36; // r11
  unsigned int v37; // eax
  char v38; // si
  char v39; // r10
  char v40; // r12
  unsigned int StorageAdapterSerialNumberProperty; // eax
  _BYTE *v42; // r9
  unsigned __int8 v43; // r15
  char *v44; // r12
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rax
  unsigned __int64 v48; // r13
  __int64 v49; // r8
  int v50; // ecx
  char v51; // r13
  char v52; // cl
  char v53; // r8
  unsigned __int64 v54; // r13
  __int64 v55; // r8
  int v56; // ecx
  char v57; // r13
  char v58; // cl
  char v59; // [rsp+28h] [rbp-41h]
  char v60; // [rsp+30h] [rbp-39h]
  char v61; // [rsp+38h] [rbp-31h]
  char v62; // [rsp+40h] [rbp-29h]
  char v63; // [rsp+48h] [rbp-21h]
  __int64 v64; // [rsp+50h] [rbp-19h]
  char v65; // [rsp+60h] [rbp-9h]
  char v66; // [rsp+60h] [rbp-9h]
  char v67; // [rsp+61h] [rbp-8h]
  char v68; // [rsp+61h] [rbp-8h]
  unsigned __int64 v69; // [rsp+68h] [rbp-1h] BYREF
  int v70; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(int **)(a2 + 24);
  StorageAdapterTemperatureProperty = -1073741811;
  v7 = *(unsigned int *)(v2 + 8);
  v69 = v7;
  if ( *(_DWORD *)(v2 + 16) >= 8u )
  {
    if ( (v8 = *v4, *v4 == 1)
      || (v9 = (unsigned int)(v8 - 5), (unsigned int)v9 <= 0x3E) && (v10 = 0x7811500000001801LL, _bittest64(&v10, v9))
      || v8 == 69 )
    {
      v17 = v4[1];
      v11 = 0;
      if ( !v17 )
      {
        if ( v8 > 53 )
        {
          switch ( v8 )
          {
            case '9':
              StorageAdapterSerialNumberProperty = RaidGetStorageAdapterSerialNumberProperty((__int64)a1, v4, &v69);
              goto LABEL_108;
            case '@':
              StorageAdapterSerialNumberProperty = RaidGetStorageAdapterSelfEncryptionProperty((__int64)a1, v4, &v69);
              goto LABEL_108;
            case 'A':
              StorageAdapterSerialNumberProperty = RaidGetStorageAdapterFruIdProperty((__int64)a1, v4, &v69);
              goto LABEL_108;
          }
          if ( v8 != 66 )
          {
            if ( v8 != 67 )
            {
              if ( v8 != 69 )
              {
                goto LABEL_19;
              }
              goto LABEL_86;
            }
            goto LABEL_87;
          }
          if ( v7 >= 8 )
          {
            *v4 = 12;
            StorageAdapterTemperatureProperty = 0;
            v4[1] = 12;
            if ( v7 < 0xC )
            {
              v47 = 8LL;
LABEL_109:
              *(_QWORD *)(a2 + 56) = v47;
              goto LABEL_19;
            }
            v4[2] = 1;
          }
          else
          {
            StorageAdapterTemperatureProperty = -1073741789;
          }
          v47 = 12LL;
          goto LABEL_109;
        }
        switch ( v8 )
        {
          case 53:
            StorageAdapterSerialNumberProperty = RaidGetStorageAdapterPhysicalTopologyProperty(
                                                   (__int64)a1,
                                                   (_IRP *)a2,
                                                   &v69);
            break;
          case 1:
            StorageAdapterSerialNumberProperty = RaidGetStorageAdapterProperty(
                                                   (__int64)a1,
                                                   (__int64)v4,
                                                   (__int64 *)&v69);
            break;
          case 5:
            StorageAdapterSerialNumberProperty = RaidGetStorageMiniportProperty((__int64)a1, v4, &v69);
            break;
          case 16:
            StorageAdapterSerialNumberProperty = RaidGetStorageAdapterRpmbProperty(a1, a2, &v69);
            break;
          default:
            switch ( v8 )
            {
              case 17:
LABEL_86:
                StorageAdapterSerialNumberProperty = RaidGetStorageAdapterCryptoProperty(
                                                       (__int64)a1,
                                                       a2,
                                                       &v69,
                                                       v8 == 69);
                goto LABEL_108;
              case 49:
LABEL_87:
                StorageAdapterSerialNumberProperty = RaidGetStorageAdapterProtocolSpecificProperty(
                                                       (__int64)a1,
                                                       (_IRP *)a2,
                                                       (__int64 *)&v69);
                goto LABEL_108;
              case 51:
                StorageAdapterTemperatureProperty = RaidGetStorageAdapterTemperatureProperty(
                                                      (__int64)a1,
                                                      (_IRP *)a2,
                                                      &v69);
                *(_QWORD *)(a2 + 56) = v69;
                break;
            }
LABEL_19:
            v12 = StorEtwLoggingEnabled == 0;
            *(_BYTE *)(a2 + 141) = -84;
            *(_DWORD *)(a2 + 48) = StorageAdapterTemperatureProperty;
            if ( v12 )
            {
              goto LABEL_10;
            }
            Guid = 0LL;
            IoGetActivityIdIrp((PIRP)a2, &Guid);
            v14 = *(unsigned __int8 **)(a2 + 184);
            if ( *v14 != 14 )
            {
              v15 = *v14 - 15;
              if ( *v14 == 15 )
              {
                if ( byte_1401784B1 >= 0 )
                {
                  goto LABEL_10;
                }
                v18 = *((_QWORD *)v14 + 1);
                v19 = 0LL;
                v65 = 0;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                v24 = 0;
                if ( *(_BYTE *)(v18 + 2) != 40 )
                {
                  v52 = *(_BYTE *)(v18 + 72);
                  v19 = *(_BYTE **)(v18 + 32);
                  v20 = *(_BYTE *)(v18 + 11);
                  v51 = *(_BYTE *)(v18 + 4);
                  if ( *(_BYTE *)(v18 + 2) )
                  {
                    goto LABEL_10;
                  }
                  goto LABEL_134;
                }
                v25 = 0LL;
                v67 = 0;
                if ( *(_DWORD *)(v18 + 20) )
                {
                  goto LABEL_10;
                }
                v26 = *(_DWORD *)(v18 + 56);
                v27 = 0LL;
                v70 = 0;
                LODWORD(v69) = v26;
                if ( !v26 )
                {
                  goto LABEL_10;
                }
                while ( 1 )
                {
                  v13 = *(unsigned int *)(v18 + 4 * v27 + 120);
                  if ( (unsigned int)v13 >= 0x80 )
                  {
                    v48 = *(unsigned int *)(v18 + 16);
                    if ( (unsigned int)v13 < (unsigned int)v48 )
                    {
                      v49 = (unsigned int)v13;
                      v50 = *(_DWORD *)(v18 + v13) - 64;
                      if ( v50 )
                      {
                        v13 = (unsigned int)(v50 - 1);
                        if ( (_DWORD)v13 )
                        {
                          if ( (_DWORD)v13 == 1 )
                          {
                            v13 = v49 + 40;
                            if ( v49 + 40 <= v48 )
                            {
                              if ( *(_DWORD *)(v18 + v49 + 12) )
                              {
                                v25 = (char *)(v49 + v18 + 32);
                              }
                              v19 = *(_BYTE **)(v18 + v49 + 24);
                              goto LABEL_132;
                            }
                          }
                        }
                        else
                        {
                          v13 = v49 + 56;
                          if ( v49 + 56 <= v48 )
                          {
                            v67 = 1;
                            if ( *(_BYTE *)(v18 + v49 + 10) )
                            {
                              v25 = (char *)(v49 + v18 + 24);
                            }
                            v19 = *(_BYTE **)(v18 + v49 + 16);
                            v20 = *(_BYTE *)(v18 + v49 + 9);
                            v65 = *(_BYTE *)(v18 + v49 + 8);
                          }
                        }
                      }
                      else
                      {
                        v13 = v49 + 40;
                        if ( v49 + 40 <= v48 )
                        {
                          if ( *(_BYTE *)(v18 + v49 + 10) )
                          {
                            v25 = (char *)(v49 + v18 + 24);
                          }
                          v19 = *(_BYTE **)(v18 + v49 + 16);
LABEL_132:
                          v51 = *(_BYTE *)(v18 + v49 + 8);
                          v20 = *(_BYTE *)(v18 + v49 + 9);
LABEL_126:
                          if ( !v25 )
                          {
                            goto LABEL_10;
                          }
                          v52 = *v25;
                          v24 = 0;
LABEL_134:
                          LOBYTE(v13) = v52 - 8;
                          if ( (v13 & 0x5D) != 0 )
                          {
                            goto LABEL_10;
                          }
                          v53 = *(_BYTE *)(v18 + 3);
                          if ( v53 != 1 && v19 && v20 )
                          {
                            v30 = *v19 & 0x7F;
                            if ( v30 == 114 || v30 == 115 )
                            {
                              v13 = (unsigned __int64)&v19[v20];
                              LOBYTE(v18) = 0;
                              if ( (unsigned __int64)(v19 + 8) <= v13 )
                              {
                                v22 = v19[2];
                                v21 = v19[1] & 0xF;
                                v23 = v19[3];
                                goto LABEL_57;
                              }
                            }
                            else
                            {
                              v13 = (unsigned __int64)&v19[v20];
                              LOBYTE(v18) = 0;
                              if ( (unsigned __int64)(v19 + 8) <= v13 )
                              {
                                v31 = v19 + 13;
                                v21 = v19[2] & 0xF;
                                v32 = v20;
                                if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
                                {
                                  v32 = (unsigned __int8)v19[7] + 8;
                                }
                                v13 = (unsigned __int64)&v19[v32];
                                if ( (unsigned __int64)v31 <= v13 )
                                {
                                  v22 = v19[12];
                                }
                                if ( (unsigned __int64)(v19 + 14) > v13 )
                                {
                                  v23 = 0;
                                }
                                else
                                {
                                  v23 = *v31;
                                }
LABEL_57:
                                LOBYTE(v18) = 1;
                              }
                            }
                            if ( (_BYTE)v18 )
                            {
                              v24 = 1;
                            }
                          }
                          if ( byte_1401784B1 >= 0 )
                          {
                            goto LABEL_10;
                          }
                          if ( !v24 )
                          {
                            v23 = 0;
                            v22 = 0;
                            v21 = 0;
                          }
                          v64 = a2;
                          v63 = v23;
                          v62 = v22;
                          v61 = v21;
                          v60 = v51;
                          v59 = v53;
LABEL_167:
                          McTemplateK0pduuuuup_EtwWriteTransfer(
                            v13,
                            v18,
                            &Guid,
                            a2,
                            *(_DWORD *)(a2 + 48),
                            v59,
                            v60,
                            v61,
                            v62,
                            v63,
                            v64);
                          goto LABEL_10;
                        }
                      }
                      if ( v67 )
                      {
                        goto LABEL_125;
                      }
                    }
                  }
                  v27 = (unsigned int)(v70 + 1);
                  v70 = v27;
                  if ( (unsigned int)v27 >= (unsigned int)v69 )
                  {
LABEL_125:
                    v51 = v65;
                    goto LABEL_126;
                  }
                }
              }
              goto LABEL_35;
            }
LABEL_39:
            if ( (byte_1401784B2 & 8) == 0 )
            {
              goto LABEL_10;
            }
            v28 = &EventNonReadWriteRequestComplete;
            goto LABEL_41;
        }
LABEL_108:
        StorageAdapterTemperatureProperty = StorageAdapterSerialNumberProperty;
        v47 = v69;
        goto LABEL_109;
      }
      if ( v17 == 1 )
      {
        StorageAdapterTemperatureProperty = 0;
      }
      else
      {
        *(_QWORD *)(a2 + 56) = 0LL;
        StorageAdapterTemperatureProperty = -1073741808;
      }
      goto LABEL_19;
    }
  }
  v11 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v12 = StorEtwLoggingEnabled == 0;
  StorageAdapterTemperatureProperty = -1073741808;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741808;
  if ( v12 )
  {
    goto LABEL_10;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(unsigned __int8 **)(a2 + 184);
  if ( *v14 == 14 )
  {
    goto LABEL_39;
  }
  v15 = *v14 - 15;
  if ( *v14 != 15 )
  {
LABEL_35:
    if ( v15 != 12 )
    {
      goto LABEL_10;
    }
    if ( v14[1] == 7 && !*((_DWORD *)v14 + 2) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v29 = *(int **)(a2 + 56);
        if ( v29 )
        {
          v11 = *v29;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, (__int64)v14, &Guid, a2, v11, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_10;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_10;
    }
    v28 = &EventPnpRequestComplete;
LABEL_41:
    McTemplateK0pd_EtwWriteTransfer(v13, v28, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_10;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_10;
  }
  v18 = *((_QWORD *)v14 + 1);
  v42 = 0LL;
  v66 = 0;
  v43 = 0;
  v36 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( *(_BYTE *)(v18 + 2) != 40 )
  {
    v58 = *(_BYTE *)(v18 + 72);
    v42 = *(_BYTE **)(v18 + 32);
    v43 = *(_BYTE *)(v18 + 11);
    v57 = *(_BYTE *)(v18 + 4);
    if ( *(_BYTE *)(v18 + 2) )
    {
      goto LABEL_10;
    }
LABEL_163:
    LOBYTE(v13) = v58 - 8;
    if ( (v13 & 0x5D) != 0 )
    {
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v18 + 3) == 1 || !v42 || !v43 )
    {
      goto LABEL_77;
    }
    v33 = *v42 & 0x7F;
    if ( v33 == 114 || v33 == 115 )
    {
      v13 = (unsigned __int64)&v42[v43];
      v34 = 0;
      if ( (unsigned __int64)(v42 + 8) > v13 )
      {
LABEL_75:
        if ( v34 )
        {
          v40 = 1;
        }
LABEL_77:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_10;
        }
        if ( !v40 )
        {
          v39 = 0;
          v38 = 0;
          v36 = 0;
        }
        v64 = a2;
        v63 = v39;
        v62 = v38;
        v61 = v36;
        v60 = v57;
        v59 = *(_BYTE *)(v18 + 3);
        goto LABEL_167;
      }
      v38 = v42[2];
      v36 = v42[1] & 0xF;
      v39 = v42[3];
    }
    else
    {
      v13 = (unsigned __int64)&v42[v43];
      v34 = 0;
      if ( (unsigned __int64)(v42 + 8) > v13 )
      {
        goto LABEL_75;
      }
      v35 = v42 + 13;
      v36 = v42[2] & 0xF;
      v37 = v43;
      if ( (unsigned int)(unsigned __int8)v42[7] + 8 <= v43 )
      {
        v37 = (unsigned __int8)v42[7] + 8;
      }
      v13 = (unsigned __int64)&v42[v37];
      if ( (unsigned __int64)v35 <= v13 )
      {
        v38 = v42[12];
      }
      if ( (unsigned __int64)(v42 + 14) > v13 )
      {
        v39 = 0;
      }
      else
      {
        v39 = *v35;
      }
    }
    v34 = 1;
    goto LABEL_75;
  }
  v44 = 0LL;
  v68 = 0;
  if ( *(_DWORD *)(v18 + 20) )
  {
    goto LABEL_10;
  }
  v45 = *(_DWORD *)(v18 + 56);
  v46 = 0LL;
  v70 = 0;
  LODWORD(v69) = v45;
  if ( !v45 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    v13 = *(unsigned int *)(v18 + 4 * v46 + 120);
    if ( (unsigned int)v13 >= 0x80 )
    {
      v54 = *(unsigned int *)(v18 + 16);
      if ( (unsigned int)v13 < (unsigned int)v54 )
      {
        break;
      }
    }
LABEL_153:
    v46 = (unsigned int)(v70 + 1);
    v70 = v46;
    if ( (unsigned int)v46 >= (unsigned int)v69 )
    {
LABEL_154:
      v57 = v66;
      goto LABEL_155;
    }
  }
  v55 = (unsigned int)v13;
  v56 = *(_DWORD *)(v13 + v18) - 64;
  if ( v56 )
  {
    v13 = (unsigned int)(v56 - 1);
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 == 1 )
      {
        v13 = v55 + 40;
        if ( v55 + 40 <= v54 )
        {
          if ( *(_DWORD *)(v55 + v18 + 12) )
          {
            v44 = (char *)(v55 + v18 + 32);
          }
          v42 = *(_BYTE **)(v55 + v18 + 24);
          goto LABEL_161;
        }
      }
    }
    else
    {
      v13 = v55 + 56;
      if ( v55 + 56 <= v54 )
      {
        v68 = 1;
        if ( *(_BYTE *)(v55 + v18 + 10) )
        {
          v44 = (char *)(v55 + v18 + 24);
        }
        v42 = *(_BYTE **)(v55 + v18 + 16);
        v43 = *(_BYTE *)(v55 + v18 + 9);
        v66 = *(_BYTE *)(v55 + v18 + 8);
      }
    }
    goto LABEL_152;
  }
  v13 = v55 + 40;
  if ( v55 + 40 > v54 )
  {
LABEL_152:
    if ( v68 )
    {
      goto LABEL_154;
    }
    goto LABEL_153;
  }
  if ( *(_BYTE *)(v55 + v18 + 10) )
  {
    v44 = (char *)(v55 + v18 + 24);
  }
  v42 = *(_BYTE **)(v55 + v18 + 16);
LABEL_161:
  v57 = *(_BYTE *)(v55 + v18 + 8);
  v43 = *(_BYTE *)(v55 + v18 + 9);
LABEL_155:
  if ( v44 )
  {
    v58 = *v44;
    v40 = 0;
    goto LABEL_163;
  }
LABEL_10:
  IofCompleteRequest((PIRP)a2, 0);
  return StorageAdapterTemperatureProperty;
}

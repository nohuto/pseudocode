/*
 * XREFs of RaidAdapterStorageInternalQueryPropertyIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorAdapterQueryAdapterObjectProperty
 *     StorAdapterQueryIdentifyControllerProperty
 *     StorQueryDARTNVMeRegisters
 *     StorQueryMFNDCapability
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorQueryPciLinkInformation
 */

__int64 __fastcall RaidAdapterStorageInternalQueryPropertyIoctl(__int64 a1, __int64 a2, _BYTE *a3, char a4)
{
  __int64 v4; // rax
  signed int *v6; // rdx
  int v8; // ebx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  signed int v11; // ecx
  int v12; // eax
  signed int v13; // edx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  bool v28; // zf
  unsigned __int64 v29; // rcx
  unsigned __int8 *v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  _BYTE *v33; // r9
  unsigned __int8 v34; // r15
  char v35; // r11
  char v36; // r14
  char v37; // r10
  char v38; // r12
  int v39; // eax
  char *v40; // r12
  unsigned int v41; // ecx
  __int64 v42; // rax
  unsigned __int64 v43; // r13
  __int64 v44; // r8
  int v45; // ecx
  char v46; // r13
  const EVENT_DESCRIPTOR *v47; // rdx
  char v48; // cl
  char v49; // r8
  char v50; // al
  char *v51; // r10
  unsigned int v52; // eax
  int *v53; // rax
  unsigned int v54; // ecx
  __int64 v55; // rax
  unsigned __int64 v56; // r13
  __int64 v57; // r8
  int v58; // ecx
  char v60; // [rsp+60h] [rbp-9h]
  char v61; // [rsp+61h] [rbp-8h]
  char v62; // [rsp+61h] [rbp-8h]
  __int64 v63; // [rsp+68h] [rbp-1h] BYREF
  int v64; // [rsp+70h] [rbp+7h]
  unsigned int v65; // [rsp+74h] [rbp+Bh]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(signed int **)(a2 + 24);
  v8 = 0;
  v9 = -1073741811;
  v10 = *(_DWORD *)(v4 + 16);
  v63 = *(unsigned int *)(v4 + 8);
  if ( !v6 || v10 < 8 || (v11 = *v6, *v6 != 1) && ((unsigned int)v11 > 0x1E || (v12 = 1636286224, !_bittest(&v12, v11))) )
  {
    v28 = StorEtwLoggingEnabled == 0;
    v9 = -1073741808;
    *(_DWORD *)(a2 + 48) = -1073741808;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v28 )
    {
      goto LABEL_139;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v30 = *(unsigned __int8 **)(a2 + 184);
    if ( *v30 != 14 )
    {
      v31 = *v30 - 15;
      if ( *v30 == 15 )
      {
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_139;
        }
        v32 = *((_QWORD *)v30 + 1);
        v33 = 0LL;
        v60 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        v39 = *(unsigned __int8 *)(v32 + 2);
        if ( (_BYTE)v39 == 40 )
        {
          v40 = 0LL;
          v62 = 0;
          if ( *(_DWORD *)(v32 + 20) )
          {
            goto LABEL_139;
          }
          v54 = *(_DWORD *)(v32 + 56);
          v55 = 0LL;
          v64 = 0;
          v65 = v54;
          if ( !v54 )
          {
            goto LABEL_139;
          }
          while ( 1 )
          {
            v29 = *(unsigned int *)(v32 + 4 * v55 + 120);
            if ( (unsigned int)v29 >= 0x80 )
            {
              v56 = *(unsigned int *)(v32 + 16);
              if ( (unsigned int)v29 < (unsigned int)v56 )
              {
                v57 = (unsigned int)v29;
                v58 = *(_DWORD *)(v29 + v32) - 64;
                if ( v58 )
                {
                  v29 = (unsigned int)(v58 - 1);
                  if ( (_DWORD)v29 )
                  {
                    if ( (_DWORD)v29 == 1 )
                    {
                      v29 = v57 + 40;
                      if ( v57 + 40 <= v56 )
                      {
                        if ( *(_DWORD *)(v57 + v32 + 12) )
                        {
                          v40 = (char *)(v57 + v32 + 32);
                        }
                        v33 = *(_BYTE **)(v57 + v32 + 24);
LABEL_115:
                        v46 = *(_BYTE *)(v57 + v32 + 8);
                        v34 = *(_BYTE *)(v57 + v32 + 9);
                        goto LABEL_72;
                      }
                    }
                  }
                  else
                  {
                    v29 = v57 + 56;
                    if ( v57 + 56 <= v56 )
                    {
                      v62 = 1;
                      if ( *(_BYTE *)(v57 + v32 + 10) )
                      {
                        v40 = (char *)(v57 + v32 + 24);
                      }
                      v33 = *(_BYTE **)(v57 + v32 + 16);
                      v34 = *(_BYTE *)(v57 + v32 + 9);
                      v60 = *(_BYTE *)(v57 + v32 + 8);
                    }
                  }
                }
                else
                {
                  v29 = v57 + 40;
                  if ( v57 + 40 <= v56 )
                  {
                    if ( *(_BYTE *)(v57 + v32 + 10) )
                    {
                      v40 = (char *)(v57 + v32 + 24);
                    }
                    v33 = *(_BYTE **)(v57 + v32 + 16);
                    goto LABEL_115;
                  }
                }
                if ( v62 )
                {
                  goto LABEL_71;
                }
              }
            }
            v55 = (unsigned int)(v64 + 1);
            v64 = v55;
            if ( (unsigned int)v55 >= v65 )
            {
LABEL_71:
              v46 = v60;
              goto LABEL_72;
            }
          }
        }
LABEL_77:
        v46 = *(_BYTE *)(v32 + 4);
        v34 = *(_BYTE *)(v32 + 11);
        v33 = *(_BYTE **)(v32 + 32);
        v48 = *(_BYTE *)(v32 + 72);
        if ( v39 )
        {
          goto LABEL_139;
        }
LABEL_78:
        LOBYTE(v29) = v48 - 8;
        if ( (v29 & 0x5D) != 0 )
        {
          goto LABEL_139;
        }
        v49 = *(_BYTE *)(v32 + 3);
        if ( v49 == 1 || !v33 || !v34 )
        {
          goto LABEL_132;
        }
        v50 = *v33 & 0x7F;
        if ( v50 == 114 || v50 == 115 )
        {
          v29 = (unsigned __int64)&v33[v34];
          LOBYTE(v32) = 0;
          if ( (unsigned __int64)(v33 + 8) > v29 )
          {
            goto LABEL_130;
          }
          v37 = v33[3];
          v35 = v33[1] & 0xF;
          v36 = v33[2];
        }
        else
        {
          v29 = (unsigned __int64)&v33[v34];
          LOBYTE(v32) = 0;
          if ( (unsigned __int64)(v33 + 8) > v29 )
          {
            goto LABEL_130;
          }
          v51 = v33 + 13;
          v35 = v33[2] & 0xF;
          v52 = v34;
          if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
          {
            v52 = (unsigned __int8)v33[7] + 8;
          }
          v29 = (unsigned __int64)&v33[v52];
          if ( (unsigned __int64)v51 <= v29 )
          {
            v36 = v33[12];
          }
          if ( (unsigned __int64)(v33 + 14) > v29 )
          {
            v37 = 0;
          }
          else
          {
            v37 = *v51;
          }
        }
        LOBYTE(v32) = 1;
LABEL_130:
        if ( (_BYTE)v32 )
        {
          v38 = 1;
        }
LABEL_132:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v38 )
          {
            v37 = 0;
            v35 = 0;
            v36 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v29, v32, &Guid, a2, *(_DWORD *)(a2 + 48), v49, v46, v35, v36, v37, a2);
        }
        goto LABEL_139;
      }
      goto LABEL_95;
    }
LABEL_136:
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_139;
    }
    v47 = &EventNonReadWriteRequestComplete;
    goto LABEL_138;
  }
  v13 = v6[1];
  if ( !v13 )
  {
    if ( v11 > 15 )
    {
      v22 = v11 - 16;
      if ( !v22 )
      {
        v21 = StorQueryMFNDMigrationQoS(a1, a2, &v63);
        goto LABEL_44;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v21 = StorQueryMFNDNamespacePageMap(a1, a2, &v63);
        goto LABEL_44;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v21 = StorQueryMFNDChildPFQueuesState(a1, a2, &v63);
        goto LABEL_44;
      }
      v25 = v24 - 5;
      if ( !v25 )
      {
        v21 = StorQueryMFNDChildPFQoSStatisticsProperty(a1, a2, &v63);
        goto LABEL_44;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v21 = StorQueryMFNDChildPFQoSStatisticsLog(a1, a2, &v63);
        goto LABEL_44;
      }
      v27 = v26 - 5;
      if ( !v27 )
      {
        v21 = StorQueryDARTNVMeRegisters(a1, a2, &v63);
        goto LABEL_44;
      }
      if ( v27 == 1 )
      {
        v21 = StorQueryPciLinkInformation(a1, a2, &v63);
        goto LABEL_44;
      }
    }
    else
    {
      if ( v11 == 15 )
      {
        v21 = StorQueryMFNDChildPFCommandPermission(a1, a2, &v63);
        goto LABEL_44;
      }
      v14 = v11 - 1;
      if ( !v14 )
      {
        v21 = StorAdapterQueryIdentifyControllerProperty(a1, a2, &v63);
        goto LABEL_44;
      }
      v15 = v14 - 3;
      if ( v15 )
      {
        v16 = v15 - 4;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  if ( v20 == 1 )
                  {
                    v9 = StorQueryMFNDChildPFSettings(a1, a2, &v63);
                    *(_QWORD *)(a2 + 56) = v63;
                    goto LABEL_45;
                  }
                  goto LABEL_27;
                }
                v21 = StorQueryMFNDChildPFGlobalProperty(a1, a2, &v63);
              }
              else
              {
                v21 = StorQueryMFNDOperationInfo(a1, a2, &v63);
              }
            }
            else
            {
              v21 = StorQueryMFNDCapability(a1, a2, &v63, a4);
            }
          }
          else
          {
            v21 = StorQueryMFNDChildPFList(a1, a2, &v63);
          }
        }
        else
        {
          v21 = StorAdapterQueryAdapterObjectProperty(a1, a2, &v63, a3);
        }
LABEL_44:
        v9 = v21;
        *(_QWORD *)(a2 + 56) = v63;
        goto LABEL_45;
      }
      v9 = -1073741808;
    }
LABEL_27:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_45;
  }
  if ( v13 == 1 )
  {
    v9 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v9 = -1073741808;
  }
LABEL_45:
  v28 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v28 )
  {
    goto LABEL_139;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v30 = *(unsigned __int8 **)(a2 + 184);
  if ( *v30 == 14 )
  {
    goto LABEL_136;
  }
  v31 = *v30 - 15;
  if ( *v30 != 15 )
  {
LABEL_95:
    if ( v31 != 12 )
    {
      goto LABEL_139;
    }
    if ( v30[1] == 7 && !*((_DWORD *)v30 + 2) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v53 = *(int **)(a2 + 56);
        if ( v53 )
        {
          v8 = *v53;
        }
        McTemplateK0pqd_EtwWriteTransfer(v29, (__int64)v30, &Guid, a2, v8, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_139;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_139;
    }
    v47 = &EventPnpRequestComplete;
LABEL_138:
    McTemplateK0pd_EtwWriteTransfer(v29, v47, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_139;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_139;
  }
  v32 = *((_QWORD *)v30 + 1);
  v33 = 0LL;
  v60 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = *(unsigned __int8 *)(v32 + 2);
  if ( (_BYTE)v39 != 40 )
  {
    goto LABEL_77;
  }
  v40 = 0LL;
  v61 = 0;
  if ( *(_DWORD *)(v32 + 20) )
  {
    goto LABEL_139;
  }
  v41 = *(_DWORD *)(v32 + 56);
  v42 = 0LL;
  v64 = 0;
  v65 = v41;
  if ( !v41 )
  {
    goto LABEL_139;
  }
  while ( 1 )
  {
    v29 = *(unsigned int *)(v32 + 4 * v42 + 120);
    if ( (unsigned int)v29 >= 0x80 )
    {
      v43 = *(unsigned int *)(v32 + 16);
      if ( (unsigned int)v29 < (unsigned int)v43 )
      {
        break;
      }
    }
LABEL_70:
    v42 = (unsigned int)(v64 + 1);
    v64 = v42;
    if ( (unsigned int)v42 >= v65 )
    {
      goto LABEL_71;
    }
  }
  v44 = (unsigned int)v29;
  v45 = *(_DWORD *)(v32 + v29) - 64;
  if ( v45 )
  {
    v29 = (unsigned int)(v45 - 1);
    if ( (_DWORD)v29 )
    {
      if ( (_DWORD)v29 == 1 )
      {
        v29 = v44 + 40;
        if ( v44 + 40 <= v43 )
        {
          if ( *(_DWORD *)(v32 + v44 + 12) )
          {
            v40 = (char *)(v44 + v32 + 32);
          }
          v33 = *(_BYTE **)(v32 + v44 + 24);
          goto LABEL_61;
        }
      }
    }
    else
    {
      v29 = v44 + 56;
      if ( v44 + 56 <= v43 )
      {
        v61 = 1;
        if ( *(_BYTE *)(v32 + v44 + 10) )
        {
          v40 = (char *)(v44 + v32 + 24);
        }
        v33 = *(_BYTE **)(v32 + v44 + 16);
        v34 = *(_BYTE *)(v32 + v44 + 9);
        v60 = *(_BYTE *)(v32 + v44 + 8);
      }
    }
    goto LABEL_69;
  }
  v29 = v44 + 40;
  if ( v44 + 40 > v43 )
  {
LABEL_69:
    if ( v61 )
    {
      goto LABEL_71;
    }
    goto LABEL_70;
  }
  if ( *(_BYTE *)(v32 + v44 + 10) )
  {
    v40 = (char *)(v44 + v32 + 24);
  }
  v33 = *(_BYTE **)(v32 + v44 + 16);
LABEL_61:
  v46 = *(_BYTE *)(v32 + v44 + 8);
  v34 = *(_BYTE *)(v32 + v44 + 9);
LABEL_72:
  if ( v40 )
  {
    v48 = *v40;
    v38 = 0;
    goto LABEL_78;
  }
LABEL_139:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}

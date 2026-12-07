/*
 * XREFs of RaUnitTelemetryIdIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaUnitTelemetryIdIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  unsigned __int8 *v10; // rdx
  int v11; // eax
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 v14; // rdx
  _BYTE *v15; // r9
  unsigned __int8 v16; // r14
  char v17; // r11
  char v18; // si
  char v19; // r10
  char v20; // r15
  int v21; // eax
  char *v22; // r15
  unsigned int v23; // r13d
  unsigned __int64 v24; // r12
  __int64 v25; // r8
  int v26; // ecx
  char v27; // r12
  char v28; // cl
  char v29; // r8
  char v30; // al
  char *v31; // r10
  unsigned int v32; // eax
  unsigned int v33; // r13d
  unsigned __int64 v34; // r12
  int v35; // ecx
  int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  int *v44; // rax
  const EVENT_DESCRIPTOR *v45; // rdx
  __int64 v46; // rdx
  _BYTE *v47; // r9
  unsigned __int8 v48; // r14
  char v49; // r11
  char v50; // si
  char v51; // r10
  char v52; // r15
  char *v53; // r15
  unsigned int v54; // r13d
  unsigned __int64 v55; // r12
  __int64 v56; // r8
  int v57; // ecx
  char v58; // r12
  char v59; // cl
  char v60; // r8
  char v61; // al
  char *v62; // r10
  unsigned int v63; // eax
  int v64; // ebx
  unsigned __int64 v65; // rcx
  __int64 v66; // rdx
  int *v67; // rax
  const EVENT_DESCRIPTOR *v68; // rdx
  __int64 v69; // rdx
  _BYTE *v70; // r9
  unsigned __int8 v71; // r14
  char v72; // r11
  char v73; // si
  char v74; // r10
  char v75; // r15
  char *v76; // r15
  unsigned int v77; // r13d
  unsigned __int64 v78; // r12
  __int64 v79; // r8
  int v80; // ecx
  char v81; // r12
  char v82; // cl
  char v83; // r8
  char v84; // al
  char *v85; // r10
  unsigned int v86; // eax
  __int64 v87; // [rsp+20h] [rbp-E0h]
  ULONG v88; // [rsp+20h] [rbp-E0h]
  ULONG v89; // [rsp+20h] [rbp-E0h]
  __int64 v90; // [rsp+28h] [rbp-D8h]
  char v91; // [rsp+60h] [rbp-A0h] BYREF
  char v92; // [rsp+61h] [rbp-9Fh] BYREF
  char v93; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned int v94; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v95; // [rsp+68h] [rbp-98h]
  GUID Guid; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v97; // [rsp+80h] [rbp-80h] BYREF
  __int64 v98; // [rsp+A0h] [rbp-60h]
  __int64 v99; // [rsp+A8h] [rbp-58h]
  __int64 v100; // [rsp+B0h] [rbp-50h]
  __int64 v101; // [rsp+B8h] [rbp-48h]
  unsigned int *v102; // [rsp+C0h] [rbp-40h]
  __int64 v103; // [rsp+C8h] [rbp-38h]
  char *v104; // [rsp+D0h] [rbp-30h]
  __int64 v105; // [rsp+D8h] [rbp-28h]
  char *v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h]
  char *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109; // [rsp+F8h] [rbp-8h]

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(a2 + 24);
  v6 = *(unsigned int *)(v2 + 8);
  if ( *(_DWORD *)(v2 + 16) < 0x28u )
  {
    v7 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v8 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v95 = -1073741820;
    *(_DWORD *)(a2 + 48) = -1073741820;
    if ( v8 )
    {
      goto LABEL_94;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *(unsigned __int8 **)(a2 + 184);
    if ( *v10 != 14 )
    {
      v11 = *v10 - 15;
      if ( *v10 != 15 )
      {
LABEL_5:
        if ( v11 == 12 )
        {
          if ( v10[1] == 7 && !*((_DWORD *)v10 + 2) )
          {
            if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v12 = *(int **)(a2 + 56);
              if ( v12 )
              {
                v7 = *v12;
              }
              McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)v10, &Guid, a2, v7, *(_DWORD *)(a2 + 48));
            }
            goto LABEL_94;
          }
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            v13 = &EventPnpRequestComplete;
            v88 = *(_DWORD *)(a2 + 48);
LABEL_93:
            McTemplateK0pd_EtwWriteTransfer(v9, v13, &Guid, a2, v88);
          }
        }
LABEL_94:
        IofCompleteRequest((PIRP)a2, 0);
        return v95;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_94;
      }
      v14 = *((_QWORD *)v10 + 1);
      v15 = 0LL;
      v91 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = *(unsigned __int8 *)(v14 + 2);
      if ( (_BYTE)v21 == 40 )
      {
        v22 = 0LL;
        v92 = 0;
        if ( !*(_DWORD *)(v14 + 20) )
        {
          v23 = 0;
          v94 = *(_DWORD *)(v14 + 56);
          if ( v94 )
          {
            while ( 1 )
            {
              v9 = *(unsigned int *)(v14 + 4LL * v23 + 120);
              if ( (unsigned int)v9 >= 0x80 )
              {
                v24 = *(unsigned int *)(v14 + 16);
                if ( (unsigned int)v9 < (unsigned int)v24 )
                {
                  v25 = (unsigned int)v9;
                  v26 = *(_DWORD *)(v9 + v14) - 64;
                  if ( v26 )
                  {
                    v9 = (unsigned int)(v26 - 1);
                    if ( (_DWORD)v9 )
                    {
                      if ( (_DWORD)v9 == 1 )
                      {
                        v9 = v25 + 40;
                        if ( v25 + 40 <= v24 )
                        {
                          goto LABEL_24;
                        }
                      }
                    }
                    else
                    {
                      v9 = v25 + 56;
                      if ( v25 + 56 <= v24 )
                      {
                        v92 = 1;
                        if ( *(_BYTE *)(v25 + v14 + 10) )
                        {
                          v22 = (char *)(v25 + v14 + 24);
                        }
                        v15 = *(_BYTE **)(v25 + v14 + 16);
                        v16 = *(_BYTE *)(v25 + v14 + 9);
                        v91 = *(_BYTE *)(v25 + v14 + 8);
                      }
                    }
                  }
                  else
                  {
                    v9 = v25 + 40;
                    if ( v25 + 40 <= v24 )
                    {
                      goto LABEL_38;
                    }
                  }
                  if ( v92 )
                  {
                    goto LABEL_35;
                  }
                }
              }
              if ( ++v23 >= v94 )
              {
                goto LABEL_35;
              }
            }
          }
        }
        goto LABEL_94;
      }
      goto LABEL_41;
    }
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_94;
    }
    v88 = *(_DWORD *)(a2 + 48);
    goto LABEL_92;
  }
  if ( (unsigned int)v6 < 0x28 )
  {
    v7 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v8 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v95 = -1073741789;
    *(_DWORD *)(a2 + 48) = -1073741789;
    if ( v8 )
    {
      goto LABEL_94;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *(unsigned __int8 **)(a2 + 184);
    if ( *v10 != 14 )
    {
      v11 = *v10 - 15;
      if ( *v10 != 15 )
      {
        goto LABEL_5;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_94;
      }
      v14 = *((_QWORD *)v10 + 1);
      v15 = 0LL;
      v91 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = *(unsigned __int8 *)(v14 + 2);
      if ( (_BYTE)v21 == 40 )
      {
        v22 = 0LL;
        v92 = 0;
        if ( *(_DWORD *)(v14 + 20) )
        {
          goto LABEL_94;
        }
        v33 = 0;
        v94 = *(_DWORD *)(v14 + 56);
        if ( !v94 )
        {
          goto LABEL_94;
        }
        do
        {
          v9 = *(unsigned int *)(v14 + 4LL * v33 + 120);
          if ( (unsigned int)v9 >= 0x80 )
          {
            v34 = *(unsigned int *)(v14 + 16);
            if ( (unsigned int)v9 < (unsigned int)v34 )
            {
              v25 = (unsigned int)v9;
              v35 = *(_DWORD *)(v9 + v14) - 64;
              if ( v35 )
              {
                v9 = (unsigned int)(v35 - 1);
                if ( (_DWORD)v9 )
                {
                  if ( (_DWORD)v9 == 1 )
                  {
                    v9 = v25 + 40;
                    if ( v25 + 40 <= v34 )
                    {
LABEL_24:
                      if ( *(_DWORD *)(v25 + v14 + 12) )
                      {
                        v22 = (char *)(v25 + v14 + 32);
                      }
                      v15 = *(_BYTE **)(v25 + v14 + 24);
LABEL_27:
                      v27 = *(_BYTE *)(v25 + v14 + 8);
                      v16 = *(_BYTE *)(v25 + v14 + 9);
                      goto LABEL_36;
                    }
                  }
                }
                else
                {
                  v9 = v25 + 56;
                  if ( v25 + 56 <= v34 )
                  {
                    v92 = 1;
                    if ( *(_BYTE *)(v25 + v14 + 10) )
                    {
                      v22 = (char *)(v25 + v14 + 24);
                    }
                    v15 = *(_BYTE **)(v25 + v14 + 16);
                    v16 = *(_BYTE *)(v25 + v14 + 9);
                    v91 = *(_BYTE *)(v25 + v14 + 8);
                  }
                }
              }
              else
              {
                v9 = v25 + 40;
                if ( v25 + 40 <= v34 )
                {
LABEL_38:
                  if ( *(_BYTE *)(v25 + v14 + 10) )
                  {
                    v22 = (char *)(v25 + v14 + 24);
                  }
                  v15 = *(_BYTE **)(v25 + v14 + 16);
                  goto LABEL_27;
                }
              }
              if ( v92 )
              {
                break;
              }
            }
          }
          ++v33;
        }
        while ( v33 < v94 );
LABEL_35:
        v27 = v91;
LABEL_36:
        if ( !v22 )
        {
          goto LABEL_94;
        }
        v28 = *v22;
        v20 = 0;
        goto LABEL_42;
      }
LABEL_41:
      v27 = *(_BYTE *)(v14 + 4);
      v16 = *(_BYTE *)(v14 + 11);
      v15 = *(_BYTE **)(v14 + 32);
      v28 = *(_BYTE *)(v14 + 72);
      if ( v21 )
      {
        goto LABEL_94;
      }
LABEL_42:
      LOBYTE(v9) = v28 - 8;
      if ( (v9 & 0x5D) != 0 )
      {
        goto LABEL_94;
      }
      v29 = *(_BYTE *)(v14 + 3);
      if ( v29 == 1 || !v15 || !v16 )
      {
LABEL_61:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v20 )
          {
            v19 = 0;
            v18 = 0;
            v17 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v9, v14, &Guid, a2, *(_DWORD *)(a2 + 48), v29, v27, v17, v18, v19, a2);
        }
        goto LABEL_94;
      }
      v30 = *v15 & 0x7F;
      if ( v30 == 114 || v30 == 115 )
      {
        v9 = (unsigned __int64)&v15[v16];
        LOBYTE(v14) = 0;
        if ( (unsigned __int64)(v15 + 8) > v9 )
        {
          goto LABEL_59;
        }
        v19 = v15[3];
        v17 = v15[1] & 0xF;
        v18 = v15[2];
      }
      else
      {
        v9 = (unsigned __int64)&v15[v16];
        LOBYTE(v14) = 0;
        if ( (unsigned __int64)(v15 + 8) > v9 )
        {
          goto LABEL_59;
        }
        v31 = v15 + 13;
        v17 = v15[2] & 0xF;
        v32 = v16;
        if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
        {
          v32 = (unsigned __int8)v15[7] + 8;
        }
        v9 = (unsigned __int64)&v15[v32];
        if ( (unsigned __int64)v31 <= v9 )
        {
          v18 = v15[12];
        }
        if ( (unsigned __int64)(v15 + 14) > v9 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *v31;
        }
      }
      LOBYTE(v14) = 1;
LABEL_59:
      if ( (_BYTE)v14 )
      {
        v20 = 1;
      }
      goto LABEL_61;
    }
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_94;
    }
    v88 = *(_DWORD *)(a2 + 48);
LABEL_92:
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_93;
  }
  if ( *(_DWORD *)v5 == 40 && *(_DWORD *)(v5 + 4) == 40 )
  {
    v37 = 0;
    *(_OWORD *)(a1 + 2104) = *(_OWORD *)(v5 + 8);
    *(_DWORD *)v5 = 40;
    *(_DWORD *)(v5 + 4) = 40;
    *(_OWORD *)(v5 + 24) = *(_OWORD *)(*(_QWORD *)(a1 + 24) + 5128LL);
    *(_QWORD *)(a2 + 56) = 40LL;
    if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v41 = *(_QWORD *)(v39 + 24);
      v99 = 16LL;
      v100 = v40;
      v101 = 16LL;
      v98 = v41 + 5128;
      v94 = *(_DWORD *)(v41 + 56);
      v102 = &v94;
      v93 = *(_BYTE *)(v39 + 104);
      v104 = &v93;
      v92 = *(_BYTE *)(v39 + 105);
      v106 = &v92;
      v91 = *(_BYTE *)(v39 + 106);
      v108 = &v91;
      v103 = 4LL;
      v105 = 1LL;
      v107 = 1LL;
      v109 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(v41, (unsigned __int8 *)dword_140164C5A, v38, v39, 8u, &v97);
    }
    v8 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v8 )
    {
      goto LABEL_166;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v43 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v43 == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v45 = &EventNonReadWriteRequestComplete;
        goto LABEL_165;
      }
LABEL_166:
      IofCompleteRequest((PIRP)a2, 0);
      return 0LL;
    }
    if ( *(_BYTE *)v43 != 15 )
    {
      if ( *(_BYTE *)v43 == 27 )
      {
        if ( *(_BYTE *)(v43 + 1) == 7 && !*(_DWORD *)(v43 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v44 = *(int **)(a2 + 56);
            if ( v44 )
            {
              v37 = *v44;
            }
            LODWORD(v90) = *(_DWORD *)(a2 + 48);
            LODWORD(v87) = v37;
            McTemplateK0pqd_EtwWriteTransfer(v42, v43, &Guid, a2, v87, v90);
          }
          goto LABEL_166;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v45 = &EventPnpRequestComplete;
LABEL_165:
          LODWORD(v87) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v42, v45, &Guid, a2, v87);
          goto LABEL_166;
        }
      }
      goto LABEL_166;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_166;
    }
    v46 = *(_QWORD *)(v43 + 8);
    v47 = 0LL;
    v91 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    if ( *(_BYTE *)(v46 + 2) == 40 )
    {
      v53 = 0LL;
      v92 = 0;
      if ( *(_DWORD *)(v46 + 20) )
      {
        goto LABEL_166;
      }
      v54 = 0;
      v94 = *(_DWORD *)(v46 + 56);
      if ( !v94 )
      {
        goto LABEL_166;
      }
      do
      {
        v42 = *(unsigned int *)(v46 + 4LL * v54 + 120);
        if ( (unsigned int)v42 >= 0x80 )
        {
          v55 = *(unsigned int *)(v46 + 16);
          if ( (unsigned int)v42 < (unsigned int)v55 )
          {
            v56 = (unsigned int)v42;
            v57 = *(_DWORD *)(v42 + v46) - 64;
            if ( v57 )
            {
              v42 = (unsigned int)(v57 - 1);
              if ( (_DWORD)v42 )
              {
                if ( (_DWORD)v42 == 1 )
                {
                  v42 = v56 + 40;
                  if ( v56 + 40 <= v55 )
                  {
                    if ( *(_DWORD *)(v56 + v46 + 12) )
                    {
                      v53 = (char *)(v56 + v46 + 32);
                    }
                    v47 = *(_BYTE **)(v56 + v46 + 24);
LABEL_125:
                    v58 = *(_BYTE *)(v56 + v46 + 8);
                    v48 = *(_BYTE *)(v56 + v46 + 9);
                    goto LABEL_134;
                  }
                }
              }
              else
              {
                v42 = v56 + 56;
                if ( v56 + 56 <= v55 )
                {
                  v92 = 1;
                  if ( *(_BYTE *)(v56 + v46 + 10) )
                  {
                    v53 = (char *)(v56 + v46 + 24);
                  }
                  v47 = *(_BYTE **)(v56 + v46 + 16);
                  v48 = *(_BYTE *)(v56 + v46 + 9);
                  v91 = *(_BYTE *)(v56 + v46 + 8);
                }
              }
            }
            else
            {
              v42 = v56 + 40;
              if ( v56 + 40 <= v55 )
              {
                if ( *(_BYTE *)(v56 + v46 + 10) )
                {
                  v53 = (char *)(v56 + v46 + 24);
                }
                v47 = *(_BYTE **)(v56 + v46 + 16);
                goto LABEL_125;
              }
            }
            if ( v92 )
            {
              break;
            }
          }
        }
        ++v54;
      }
      while ( v54 < v94 );
      v58 = v91;
LABEL_134:
      if ( !v53 )
      {
        goto LABEL_166;
      }
      v59 = *v53;
      v52 = 0;
    }
    else
    {
      v59 = *(_BYTE *)(v46 + 72);
      v47 = *(_BYTE **)(v46 + 32);
      v48 = *(_BYTE *)(v46 + 11);
      v58 = *(_BYTE *)(v46 + 4);
      if ( *(_BYTE *)(v46 + 2) )
      {
        goto LABEL_166;
      }
    }
    LOBYTE(v42) = v59 - 8;
    if ( (v42 & 0x5D) != 0 )
    {
      goto LABEL_166;
    }
    v60 = *(_BYTE *)(v46 + 3);
    if ( v60 == 1 || !v47 || !v48 )
    {
LABEL_159:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v52 )
        {
          v51 = 0;
          v50 = 0;
          v49 = 0;
        }
        LOBYTE(v90) = v60;
        LODWORD(v87) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v42, v46, &Guid, a2, v87, v90, v58, v49, v50, v51, a2);
      }
      goto LABEL_166;
    }
    v61 = *v47 & 0x7F;
    if ( v61 == 114 || v61 == 115 )
    {
      v42 = (unsigned __int64)&v47[v48];
      LOBYTE(v46) = 0;
      if ( (unsigned __int64)(v47 + 8) > v42 )
      {
        goto LABEL_157;
      }
      v50 = v47[2];
      v49 = v47[1] & 0xF;
      v51 = v47[3];
    }
    else
    {
      v42 = (unsigned __int64)&v47[v48];
      LOBYTE(v46) = 0;
      if ( (unsigned __int64)(v47 + 8) > v42 )
      {
        goto LABEL_157;
      }
      v62 = v47 + 13;
      v49 = v47[2] & 0xF;
      v63 = v48;
      if ( (unsigned int)(unsigned __int8)v47[7] + 8 <= v48 )
      {
        v63 = (unsigned __int8)v47[7] + 8;
      }
      v42 = (unsigned __int64)&v47[v63];
      if ( (unsigned __int64)v62 <= v42 )
      {
        v50 = v47[12];
      }
      if ( (unsigned __int64)(v47 + 14) > v42 )
      {
        v51 = 0;
      }
      else
      {
        v51 = *v62;
      }
    }
    LOBYTE(v46) = 1;
LABEL_157:
    if ( (_BYTE)v46 )
    {
      v52 = 1;
    }
    goto LABEL_159;
  }
  v64 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v8 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741811;
  if ( v8 )
  {
    goto LABEL_233;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v66 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v66 != 14 )
  {
    if ( *(_BYTE *)v66 != 15 )
    {
      if ( *(_BYTE *)v66 == 27 )
      {
        if ( *(_BYTE *)(v66 + 1) == 7 && !*(_DWORD *)(v66 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v67 = *(int **)(a2 + 56);
            if ( v67 )
            {
              v64 = *v67;
            }
            McTemplateK0pqd_EtwWriteTransfer(v65, v66, &Guid, a2, v64, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_233;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v68 = &EventPnpRequestComplete;
          v89 = *(_DWORD *)(a2 + 48);
LABEL_232:
          McTemplateK0pd_EtwWriteTransfer(v65, v68, &Guid, a2, v89);
          goto LABEL_233;
        }
      }
      goto LABEL_233;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_233;
    }
    v69 = *(_QWORD *)(v66 + 8);
    v70 = 0LL;
    v91 = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    if ( *(_BYTE *)(v69 + 2) == 40 )
    {
      v76 = 0LL;
      v92 = 0;
      if ( *(_DWORD *)(v69 + 20) )
      {
        goto LABEL_233;
      }
      v77 = 0;
      v94 = *(_DWORD *)(v69 + 56);
      if ( !v94 )
      {
        goto LABEL_233;
      }
      do
      {
        v65 = *(unsigned int *)(v69 + 4LL * v77 + 120);
        if ( (unsigned int)v65 >= 0x80 )
        {
          v78 = *(unsigned int *)(v69 + 16);
          if ( (unsigned int)v65 < (unsigned int)v78 )
          {
            v79 = (unsigned int)v65;
            v80 = *(_DWORD *)(v69 + v65) - 64;
            if ( v80 )
            {
              v65 = (unsigned int)(v80 - 1);
              if ( (_DWORD)v65 )
              {
                if ( (_DWORD)v65 == 1 )
                {
                  v65 = v79 + 40;
                  if ( v79 + 40 <= v78 )
                  {
                    if ( *(_DWORD *)(v69 + v79 + 12) )
                    {
                      v76 = (char *)(v79 + v69 + 32);
                    }
                    v70 = *(_BYTE **)(v69 + v79 + 24);
LABEL_192:
                    v81 = *(_BYTE *)(v69 + v79 + 8);
                    v71 = *(_BYTE *)(v69 + v79 + 9);
                    goto LABEL_201;
                  }
                }
              }
              else
              {
                v65 = v79 + 56;
                if ( v79 + 56 <= v78 )
                {
                  v92 = 1;
                  if ( *(_BYTE *)(v69 + v79 + 10) )
                  {
                    v76 = (char *)(v79 + v69 + 24);
                  }
                  v70 = *(_BYTE **)(v69 + v79 + 16);
                  v71 = *(_BYTE *)(v69 + v79 + 9);
                  v91 = *(_BYTE *)(v69 + v79 + 8);
                }
              }
            }
            else
            {
              v65 = v79 + 40;
              if ( v79 + 40 <= v78 )
              {
                if ( *(_BYTE *)(v69 + v79 + 10) )
                {
                  v76 = (char *)(v79 + v69 + 24);
                }
                v70 = *(_BYTE **)(v69 + v79 + 16);
                goto LABEL_192;
              }
            }
            if ( v92 )
            {
              break;
            }
          }
        }
        ++v77;
      }
      while ( v77 < v94 );
      v81 = v91;
LABEL_201:
      if ( !v76 )
      {
        goto LABEL_233;
      }
      v82 = *v76;
      v75 = 0;
    }
    else
    {
      v82 = *(_BYTE *)(v69 + 72);
      v70 = *(_BYTE **)(v69 + 32);
      v71 = *(_BYTE *)(v69 + 11);
      v81 = *(_BYTE *)(v69 + 4);
      if ( *(_BYTE *)(v69 + 2) )
      {
        goto LABEL_233;
      }
    }
    LOBYTE(v65) = v82 - 8;
    if ( (v65 & 0x5D) != 0 )
    {
      goto LABEL_233;
    }
    v83 = *(_BYTE *)(v69 + 3);
    if ( v83 == 1 || !v70 || !v71 )
    {
LABEL_226:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v75 )
        {
          v74 = 0;
          v73 = 0;
          v72 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v65, v69, &Guid, a2, *(_DWORD *)(a2 + 48), v83, v81, v72, v73, v74, a2);
      }
      goto LABEL_233;
    }
    v84 = *v70 & 0x7F;
    if ( v84 == 114 || v84 == 115 )
    {
      v65 = (unsigned __int64)&v70[v71];
      LOBYTE(v69) = 0;
      if ( (unsigned __int64)(v70 + 8) > v65 )
      {
        goto LABEL_224;
      }
      v73 = v70[2];
      v72 = v70[1] & 0xF;
      v74 = v70[3];
    }
    else
    {
      v65 = (unsigned __int64)&v70[v71];
      LOBYTE(v69) = 0;
      if ( (unsigned __int64)(v70 + 8) > v65 )
      {
        goto LABEL_224;
      }
      v85 = v70 + 13;
      v72 = v70[2] & 0xF;
      v86 = v71;
      if ( (unsigned int)(unsigned __int8)v70[7] + 8 <= v71 )
      {
        v86 = (unsigned __int8)v70[7] + 8;
      }
      v65 = (unsigned __int64)&v70[v86];
      if ( (unsigned __int64)v85 <= v65 )
      {
        v73 = v70[12];
      }
      if ( (unsigned __int64)(v70 + 14) > v65 )
      {
        v74 = 0;
      }
      else
      {
        v74 = *v85;
      }
    }
    LOBYTE(v69) = 1;
LABEL_224:
    if ( (_BYTE)v69 )
    {
      v75 = 1;
    }
    goto LABEL_226;
  }
  if ( (byte_1401784B2 & 8) != 0 )
  {
    v65 = *(unsigned int *)(a2 + 48);
    v68 = &EventNonReadWriteRequestComplete;
    v89 = *(_DWORD *)(a2 + 48);
    goto LABEL_232;
  }
LABEL_233:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225485LL;
}

/*
 * XREFs of PciEtwLogFailedFormat
 * Callers:
 *     PciEtwLogWriteEx
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 */

char __fastcall PciEtwLogFailedFormat(int a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  const EVENT_DESCRIPTOR *v9; // r15
  const EVENT_DESCRIPTOR *v10; // r14
  __int64 v11; // rax
  bool v12; // cf
  ULONG v13; // esi
  __int64 v14; // r9
  int v15; // r11d
  unsigned int v16; // r10d
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  bool v40; // zf
  __int64 v41; // rcx
  int v43; // [rsp+38h] [rbp-D0h]
  int v44; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v45; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A8h]
  __int128 v48; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-80h] BYREF
  char *v50; // [rsp+98h] [rbp-70h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  char *v52; // [rsp+A8h] [rbp-60h]
  __int64 v53; // [rsp+B0h] [rbp-58h]
  char *v54; // [rsp+B8h] [rbp-50h]
  __int64 v55; // [rsp+C0h] [rbp-48h]
  char *v56; // [rsp+C8h] [rbp-40h]
  __int64 v57; // [rsp+D0h] [rbp-38h]
  char *v58; // [rsp+D8h] [rbp-30h]
  __int64 v59; // [rsp+E0h] [rbp-28h]

  v43 = a1;
  v4 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( !a2 )
  {
    goto LABEL_10;
  }
  v8 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != 1147757392 && v8 != 1382638416 )
  {
    if ( v8 == 1114202960 )
    {
      if ( *(_QWORD *)(a2 + 176) )
      {
        v9 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_FAILED_FORMAT_BUS;
      }
      else
      {
        v9 = &PCI_ETW_EVENT_LOG_FAILED_FORMAT_ROOT;
      }
      goto LABEL_7;
    }
LABEL_10:
    v10 = 0LL;
    v9 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_FAILED_FORMAT_GENERIC;
    v11 = 0LL;
    goto LABEL_11;
  }
  v9 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_FAILED_FORMAT_ENDPOINT;
LABEL_7:
  v10 = v9;
  v11 = (__int64)v9;
LABEL_11:
  v12 = v11 != 0;
  LOBYTE(v11) = PciEarlyRestoreInProgress;
  v13 = v12 ? 17 : 4;
  if ( PciEarlyRestoreInProgress )
  {
    return v11;
  }
  if ( !PciDiagHandle )
  {
    return v11;
  }
  LOBYTE(v11) = EtwEventEnabled(PciDiagHandle, v9);
  if ( !(_BYTE)v11 )
  {
    return v11;
  }
  v14 = 2LL;
  if ( v10 )
  {
    LODWORD(v10) = 0;
    DWORD2(v47) = 2;
    v15 = 1114202960;
    *(_QWORD *)&v47 = &PciEtwTypeNameUnknown;
    v16 = 5;
    if ( !a2 )
    {
      goto LABEL_22;
    }
    switch ( *(_DWORD *)a2 )
    {
      case 0x44696350:
        DWORD2(v46) = 2;
        v17 = L"PDO";
LABEL_27:
        *(_QWORD *)&v47 = v17;
        DWORD2(v47) = 4;
        goto LABEL_22;
      case 0x42696350:
        if ( *(_QWORD *)(a2 + 176) )
        {
          DWORD2(v46) = 3;
          v17 = L"FDO";
          goto LABEL_27;
        }
        DWORD2(v46) = 1;
        v18 = L"ROOT";
        break;
      case 0x52696350:
        DWORD2(v46) = 4;
        v18 = L"RCEC";
        break;
      default:
LABEL_22:
        BYTE11(v45) = -1;
        v19 = 0LL;
        DWORD1(v45) = 0;
        if ( a2 )
        {
          switch ( *(_DWORD *)a2 )
          {
            case 0x44696350:
              v20 = *(_QWORD *)(a2 + 216);
              v19 = a2;
              if ( v20 )
              {
                ExpressDetermineSlotNumber(v20, (_DWORD *)&v45 + 1, a2, 2LL);
              }
              break;
            case 0x42696350:
              v21 = *(_QWORD *)(a2 + 312);
              if ( v21 && *(_QWORD *)(a2 + 176) )
              {
                v19 = *(_QWORD *)(v21 + 64);
              }
              else
              {
                v19 = 0LL;
              }
              v22 = *(_QWORD *)(a2 + 176);
              if ( v22 )
              {
                if ( v19 )
                {
                  v23 = *(_QWORD *)(v19 + 144);
                  if ( v23 )
                  {
                    BYTE11(v45) = *(_BYTE *)(v23 + 324);
                  }
                }
                v24 = *(_QWORD *)(v22 + 1008);
                if ( v24 )
                {
                  ExpressBridgeDetermineSlotNumber(v24, (_DWORD *)&v45 + 1);
                }
              }
              else
              {
                BYTE11(v45) = *(_BYTE *)(a2 + 324);
              }
              break;
            case 0x52696350:
              v25 = *(_QWORD *)(a2 + 48);
              if ( v25 )
              {
                v19 = *(_QWORD *)(v25 + 64);
              }
              else
              {
                v19 = 0LL;
              }
              break;
          }
        }
        LODWORD(v45) = 0;
        WORD4(v45) = 0;
        BYTE10(v45) = 0;
        if ( v19 )
        {
          LODWORD(v45) = (unsigned __int16)(*(_DWORD *)(v19 + 32) >> 8);
          BYTE8(v45) = *(_BYTE *)(v19 + 32);
          BYTE9(v45) = *(_BYTE *)(v19 + 36) & 0x1F;
          BYTE10(v45) = (*(_DWORD *)(v19 + 36) >> 5) & 7;
          if ( BYTE11(v45) == 0xFF )
          {
            v26 = *(_QWORD *)(v19 + 144);
            if ( v26 )
            {
              BYTE11(v45) = *(_BYTE *)(v26 + 324);
            }
          }
        }
        else if ( a2 && *(_DWORD *)a2 == v15 && !*(_QWORD *)(a2 + 176) )
        {
          LODWORD(v45) = (unsigned __int16)(*(_DWORD *)(a2 + 324) >> 8);
          BYTE8(v45) = *(_BYTE *)(a2 + 324);
        }
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (unsigned __int64)&v45;
        v4 = 4;
        v51 = 1LL;
        v50 = (char *)&v45 + 8;
        v52 = (char *)&v45 + 9;
        v54 = (char *)&v45 + 10;
        v53 = 1LL;
        v55 = 1LL;
        if ( v13 > 4 )
        {
          v57 = 1LL;
          v56 = (char *)&v45 + 11;
          v4 = v16;
          if ( v13 > v16 )
          {
            v59 = 4LL;
            v58 = (char *)&v45 + 4;
            v4 = 6;
          }
        }
        v27 = 0LL;
        if ( !a2 )
        {
          goto LABEL_69;
        }
        if ( *(_DWORD *)a2 == 1147757392 )
        {
          v27 = a2;
LABEL_69:
          HIDWORD(v45) = 0;
          LOBYTE(v46) = 0;
          *(_DWORD *)((char *)&v46 + 2) = 0;
          if ( v27 )
          {
            HIDWORD(v45) = *(_DWORD *)(v27 + 40);
            LOBYTE(v46) = *(_BYTE *)(v27 + 44);
            *(_DWORD *)((char *)&v46 + 2) = *(_DWORD *)(v27 + 48);
          }
          if ( v4 < v13 )
          {
            v30 = 2LL * v4++;
            *(&UserData.Ptr + v30) = (unsigned __int64)&v45 + 12;
            *((_QWORD *)&UserData.Size + v30) = v14;
            if ( v4 < v13 )
            {
              v31 = 2LL * v4++;
              *(&UserData.Ptr + v31) = (unsigned __int64)&v45 + 14;
              *((_QWORD *)&UserData.Size + v31) = v14;
              if ( v4 < v13 )
              {
                v32 = 2LL * v4++;
                *(&UserData.Ptr + v32) = (unsigned __int64)&v46;
                *((_QWORD *)&UserData.Size + v32) = 1LL;
                if ( v4 < v13 )
                {
                  v33 = 2LL * v4++;
                  *(&UserData.Ptr + v33) = (unsigned __int64)&v46 + 2;
                  *((_QWORD *)&UserData.Size + v33) = v14;
                  if ( v4 < v13 )
                  {
                    v34 = 2LL * v4++;
                    *(&UserData.Ptr + v34) = (unsigned __int64)&v46 + 4;
                    *((_QWORD *)&UserData.Size + v34) = v14;
                    if ( v4 < v13 )
                    {
                      v35 = 2LL * v4++;
                      *(&UserData.Ptr + v35) = (unsigned __int64)&v46 + 8;
                      *((_QWORD *)&UserData.Size + v35) = 4LL;
                      if ( v4 < v13 )
                      {
                        v36 = 2LL * v4;
                        *(&UserData.Ptr + v36) = v47;
                        v37 = 2 * DWORD2(v47);
                        *(&UserData.Reserved + 2 * v36) = 0;
                        *(&UserData.Size + 2 * v36) = v37;
                        ++v4;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_79;
        }
        if ( *(_DWORD *)a2 == v15 )
        {
          v28 = *(_QWORD *)(a2 + 312);
          if ( !v28 )
          {
LABEL_67:
            v27 = 0LL;
            goto LABEL_69;
          }
          v29 = *(_QWORD *)(a2 + 176) == 0LL;
        }
        else
        {
          if ( *(_DWORD *)a2 != 1382638416 )
          {
            goto LABEL_69;
          }
          v28 = *(_QWORD *)(a2 + 48);
          v29 = v28 == 0;
        }
        if ( !v29 )
        {
          v27 = *(_QWORD *)(v28 + 64);
          goto LABEL_69;
        }
        goto LABEL_67;
    }
    *(_QWORD *)&v47 = v18;
    DWORD2(v47) = 5;
    goto LABEL_22;
  }
LABEL_79:
  *(_QWORD *)&v48 = KeQueryInterruptTimePrecise((PULONG64)&v48 + 1);
  if ( v4 < v13 )
  {
    v38 = 2LL * v4++;
    *(&UserData.Ptr + v38) = (unsigned __int64)&v48;
    *((_QWORD *)&UserData.Size + v38) = 8LL;
    if ( v4 < v13 )
    {
      v39 = 2LL * v4++;
      *(&UserData.Ptr + v39) = (unsigned __int64)&v48 + 8;
      *((_QWORD *)&UserData.Size + v39) = 8LL;
    }
  }
  LOBYTE(v11) = v43;
  v44 = v43;
  if ( v4 < v13 )
  {
    v11 = 2LL * v4++;
    *(&UserData.Ptr + v11) = (unsigned __int64)&v44;
    *((_QWORD *)&UserData.Size + v11) = 4LL;
  }
  if ( a3 && a4 )
  {
    v40 = v4 == v13;
    if ( v4 >= v13 )
    {
      goto LABEL_91;
    }
    LOBYTE(v11) = 2 * a4;
    v41 = 2LL * v4;
    *(&UserData.Ptr + v41) = a3;
    *(&UserData.Size + 2 * v41) = 2 * a4;
    *(&UserData.Reserved + 2 * v41) = (unsigned int)v10;
  }
  else
  {
    v40 = v4 == v13;
    if ( v4 >= v13 )
    {
      goto LABEL_91;
    }
    v11 = 2LL * v4;
    *(&UserData.Ptr + v11) = (unsigned __int64)&PciEtwEmptyString;
    *((_QWORD *)&UserData.Size + v11) = 2LL;
  }
  v40 = v4 + 1 == v13;
LABEL_91:
  if ( v40 )
  {
    LOBYTE(v11) = EtwWrite(PciDiagHandle, v9, 0LL, v13, &UserData);
  }
  return v11;
}

/*
 * XREFs of PciEtwLogDevicePowerTransition
 * Callers:
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDeviceEndDStateTransition
 *     PciLogDevicePendDStateTransition
 * Callees:
 *     __security_check_cookie
 */

char __fastcall PciEtwLogDevicePowerTransition(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        void *a8,
        int a9,
        char a10)
{
  _UNKNOWN **v10; // rax
  const EVENT_DESCRIPTOR *v13; // rdi
  const wchar_t *v14; // r9
  int v15; // edx
  char v16; // r11
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // zf
  ULONG64 InterruptTimePrecise; // rdx
  unsigned __int64 v29; // rcx
  char v31; // [rsp+38h] [rbp-D0h] BYREF
  char v32; // [rsp+39h] [rbp-CFh] BYREF
  char v33; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-98h] BYREF
  __int128 v38; // [rsp+80h] [rbp-88h]
  unsigned __int64 QpcTimeStamp[3]; // [rsp+90h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  char *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  char *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  char *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  char *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  char *v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  char *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  __int128 *v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]
  char *v57; // [rsp+138h] [rbp+30h]
  __int64 v58; // [rsp+140h] [rbp+38h]
  char *v59; // [rsp+148h] [rbp+40h]
  __int64 v60; // [rsp+150h] [rbp+48h]
  char *v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h]
  const wchar_t *v63; // [rsp+168h] [rbp+60h]
  int v64; // [rsp+170h] [rbp+68h]
  int v65; // [rsp+174h] [rbp+6Ch]
  unsigned __int64 *v66; // [rsp+178h] [rbp+70h]
  __int64 v67; // [rsp+180h] [rbp+78h]
  unsigned __int64 *v68; // [rsp+188h] [rbp+80h]
  __int64 v69; // [rsp+190h] [rbp+88h]
  char *v70; // [rsp+198h] [rbp+90h]
  __int64 v71; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 *v72; // [rsp+1A8h] [rbp+A0h]
  __int64 v73; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 *v74; // [rsp+1B8h] [rbp+B0h]
  __int64 v75; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 *v76; // [rsp+1C8h] [rbp+C0h]
  __int64 v77; // [rsp+1D0h] [rbp+C8h]
  void *v78; // [rsp+1D8h] [rbp+D0h]
  __int64 v79; // [rsp+1E0h] [rbp+D8h]
  char *v80; // [rsp+1E8h] [rbp+E0h]
  __int64 v81; // [rsp+1F0h] [rbp+E8h]
  __int64 *v82; // [rsp+1F8h] [rbp+F0h]
  __int64 v83; // [rsp+200h] [rbp+F8h]
  char *v84; // [rsp+208h] [rbp+100h]
  __int64 v85; // [rsp+210h] [rbp+108h]
  char *v86; // [rsp+218h] [rbp+110h]
  __int64 v87; // [rsp+220h] [rbp+118h]
  _UNKNOWN *retaddr; // [rsp+260h] [rbp+158h] BYREF

  v10 = &retaddr;
  LOBYTE(v34) = 0;
  v33 = 0;
  v35 = 0LL;
  v31 = 0;
  v32 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  *(_OWORD *)QpcTimeStamp = 0LL;
  switch ( a4 )
  {
    case 1:
      v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_DEVICE_POWER_BEGIN;
      break;
    case 2:
      v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_DEVICE_POWER_END;
      break;
    case 5:
      v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_DEVICE_POWER_PEND;
      break;
    case 6:
      v13 = &PCI_ETW_EVENT_LOG_DEVICE_POWER_FAIL;
      break;
    default:
      return (char)v10;
  }
  LOBYTE(v10) = PciEarlyRestoreInProgress;
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      LOBYTE(v10) = EtwEventEnabled(PciDiagHandle, v13);
      if ( (_BYTE)v10 )
      {
        v14 = (const wchar_t *)&PciEtwTypeNameUnknown;
        v15 = 2;
        *(_QWORD *)&v38 = &PciEtwTypeNameUnknown;
        DWORD2(v38) = 2;
        if ( !a1 )
        {
          goto LABEL_24;
        }
        switch ( *(_DWORD *)a1 )
        {
          case 0x44696350:
            DWORD2(v37) = 2;
            v14 = L"PDO";
LABEL_15:
            v15 = 4;
LABEL_23:
            DWORD2(v38) = v15;
            *(_QWORD *)&v38 = v14;
LABEL_24:
            DWORD1(v36) = 0;
            v16 = -1;
            BYTE11(v36) = -1;
            v17 = 0LL;
            if ( !a1 )
            {
              goto LABEL_50;
            }
            if ( *(_DWORD *)a1 == 1147757392 )
            {
              v18 = *(_QWORD *)(a1 + 216);
              v17 = a1;
              if ( !v18 )
              {
                goto LABEL_50;
              }
              v19 = *(_QWORD *)(v18 + 32);
              goto LABEL_40;
            }
            if ( *(_DWORD *)a1 != 1114202960 )
            {
              if ( *(_DWORD *)a1 == 1382638416 )
              {
                v23 = *(_QWORD *)(a1 + 48);
                if ( v23 )
                {
                  v17 = *(_QWORD *)(v23 + 64);
                }
                else
                {
                  v17 = 0LL;
                }
              }
LABEL_50:
              LODWORD(v36) = 0;
              WORD4(v36) = 0;
              BYTE10(v36) = 0;
              if ( v17 )
              {
                LODWORD(v36) = (unsigned __int16)(*(_DWORD *)(v17 + 32) >> 8);
                BYTE8(v36) = *(_BYTE *)(v17 + 32);
                BYTE9(v36) = *(_BYTE *)(v17 + 36) & 0x1F;
                BYTE10(v36) = (*(_DWORD *)(v17 + 36) >> 5) & 7;
                if ( v16 == -1 )
                {
                  v24 = *(_QWORD *)(v17 + 144);
                  if ( v24 )
                  {
                    BYTE11(v36) = *(_BYTE *)(v24 + 324);
                  }
                }
              }
              else if ( a1 && *(_DWORD *)a1 == 1114202960 && !*(_QWORD *)(a1 + 176) )
              {
                LODWORD(v36) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
                BYTE8(v36) = *(_BYTE *)(a1 + 324);
              }
              *(_QWORD *)&UserData.Size = 4LL;
              UserData.Ptr = (unsigned __int64)&v36;
              v41 = (char *)&v36 + 8;
              v43 = (char *)&v36 + 9;
              v45 = (char *)&v36 + 10;
              v47 = (char *)&v36 + 11;
              v49 = (char *)&v36 + 4;
              v25 = 0LL;
              v42 = 1LL;
              v44 = 1LL;
              v46 = 1LL;
              v48 = 1LL;
              v50 = 4LL;
              if ( !a1 )
              {
                goto LABEL_69;
              }
              switch ( *(_DWORD *)a1 )
              {
                case 0x44696350:
                  v25 = a1;
LABEL_69:
                  HIDWORD(v36) = 0;
                  LOBYTE(v37) = 0;
                  *(_DWORD *)((char *)&v37 + 2) = 0;
                  if ( v25 )
                  {
                    HIDWORD(v36) = *(_DWORD *)(v25 + 40);
                    LOBYTE(v37) = *(_BYTE *)(v25 + 44);
                    *(_DWORD *)((char *)&v37 + 2) = *(_DWORD *)(v25 + 48);
                  }
                  v52 = 2LL;
                  v51 = (char *)&v36 + 12;
                  v54 = 2LL;
                  v53 = (char *)&v36 + 14;
                  v55 = &v37;
                  v57 = (char *)&v37 + 2;
                  v59 = (char *)&v37 + 4;
                  v61 = (char *)&v37 + 8;
                  v64 = 2 * v15;
                  v56 = 1LL;
                  v58 = 2LL;
                  v60 = 2LL;
                  v62 = 4LL;
                  v63 = v14;
                  v65 = 0;
                  InterruptTimePrecise = KeQueryInterruptTimePrecise(&QpcTimeStamp[1]);
                  QpcTimeStamp[0] = InterruptTimePrecise;
                  v31 = a7 - 1;
                  v66 = QpcTimeStamp;
                  v68 = &QpcTimeStamp[1];
                  v70 = &v31;
                  v29 = 0LL;
                  v67 = 8LL;
                  v69 = 8LL;
                  v71 = 1LL;
                  if ( a4 == 1 )
                  {
                    if ( a6 && a6 > a5 )
                    {
                      v29 = a6 - a5;
                    }
                  }
                  else if ( a6 && a6 < InterruptTimePrecise )
                  {
                    v29 = InterruptTimePrecise - a6;
                  }
                  v73 = 8LL;
                  v75 = 8LL;
                  v72 = &a5;
                  v74 = &a6;
                  v76 = &v35;
                  v35 = v29 / 0xA;
                  v77 = 8LL;
                  if ( a8 )
                  {
                    v78 = a8;
                    v79 = (unsigned int)(2 * a9);
                  }
                  else
                  {
                    v79 = 2LL;
                    v78 = &PciEtwEmptyString;
                  }
                  v80 = &v33;
                  v81 = 1LL;
                  v82 = &v34;
                  v83 = 1LL;
                  v84 = &v32;
                  v32 = a4;
                  v86 = &a10;
                  v85 = 1LL;
                  v87 = 4LL;
                  LOBYTE(v10) = EtwWrite(PciDiagHandle, v13, 0LL, 0x18u, &UserData);
                  return (char)v10;
                case 0x42696350:
                  v26 = *(_QWORD *)(a1 + 312);
                  if ( !v26 )
                  {
LABEL_67:
                    v25 = 0LL;
                    goto LABEL_69;
                  }
                  v27 = *(_QWORD *)(a1 + 176) == 0LL;
                  break;
                case 0x52696350:
                  v26 = *(_QWORD *)(a1 + 48);
                  v27 = v26 == 0;
                  break;
                default:
                  goto LABEL_69;
              }
              if ( !v27 )
              {
                v25 = *(_QWORD *)(v26 + 64);
                goto LABEL_69;
              }
              goto LABEL_67;
            }
            v20 = *(_QWORD *)(a1 + 312);
            if ( v20 )
            {
              if ( *(_QWORD *)(a1 + 176) )
              {
                v17 = *(_QWORD *)(v20 + 64);
                v21 = *(_QWORD *)(a1 + 176);
                goto LABEL_36;
              }
              v17 = 0LL;
            }
            else
            {
              v21 = *(_QWORD *)(a1 + 176);
              v17 = 0LL;
              if ( v21 )
              {
LABEL_36:
                if ( v17 )
                {
                  v22 = *(_QWORD *)(v17 + 144);
                  if ( v22 )
                  {
                    v16 = *(_BYTE *)(v22 + 324);
                    BYTE11(v36) = v16;
                  }
                }
                v19 = *(_QWORD *)(v21 + 1008);
LABEL_40:
                if ( v19
                  && (*(_DWORD *)v19 == 4 || *(_DWORD *)v19 == 6)
                  && _bittest16((const signed __int16 *)(v19 + 80), 8u)
                  && *(_WORD *)(v19 + 2258) )
                {
                  DWORD1(v36) = *(unsigned __int16 *)(v19 + 2258);
                }
                goto LABEL_50;
              }
            }
            v16 = *(_BYTE *)(a1 + 324);
            BYTE11(v36) = v16;
            goto LABEL_50;
          case 0x42696350:
            if ( *(_QWORD *)(a1 + 176) )
            {
              DWORD2(v37) = 3;
              v14 = L"FDO";
              goto LABEL_15;
            }
            DWORD2(v37) = 1;
            v14 = L"ROOT";
            break;
          case 0x52696350:
            DWORD2(v37) = 4;
            v14 = L"RCEC";
            break;
          default:
            goto LABEL_24;
        }
        v15 = 5;
        goto LABEL_23;
      }
    }
  }
  return (char)v10;
}

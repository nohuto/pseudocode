/*
 * XREFs of PciEtwLogDeviceConfigSpaceAccessEntry @ 0x140022780
 * Callers:
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 * Callees:
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

BOOLEAN __fastcall PciEtwLogDeviceConfigSpaceAccessEntry(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  const EVENT_DESCRIPTOR *v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rax
  BOOLEAN result; // al
  char Size_high; // cl
  __int64 v9; // r8
  int v10; // r10d
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  _EVENT_DATA_DESCRIPTOR v19[3]; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *p_Size; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  char *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  _DWORD *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  _DWORD *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  char *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  _DWORD *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  char *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  _DWORD *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  _DWORD *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  _DWORD *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  _DWORD *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  _DWORD *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  _DWORD *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]

  v2 = *a2;
  memset(v19, 0, sizeof(v19));
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) == 0 )
    {
      v5 = &PCI_ETW_EVENT_LOG_CONFIG_READ_INVALID;
      goto LABEL_8;
    }
    v5 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_CONFIG_READ_MULTIPLE;
    v6 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_CONFIG_READ;
  }
  else
  {
    v5 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_CONFIG_WRITE_MULTIPLE;
    v6 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_CONFIG_WRITE;
  }
  if ( a2[5] <= 1u )
    v5 = v6;
LABEL_8:
  result = PciEarlyRestoreInProgress;
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, v5);
      if ( result )
      {
        HIDWORD(v19[0].Ptr) = 0;
        Size_high = -1;
        HIBYTE(v19[0].Size) = -1;
        v9 = 0LL;
        v10 = 1114202960;
        if ( a1 )
        {
          switch ( *(_DWORD *)a1 )
          {
            case 0x44696350:
              v11 = *(_QWORD *)(a1 + 216);
              v9 = a1;
              if ( v11 )
              {
                v12 = *(_QWORD *)(v11 + 32);
                if ( v12 )
                {
                  if ( (*(_DWORD *)v12 == 4 || *(_DWORD *)v12 == 6)
                    && _bittest16((const signed __int16 *)(v12 + 80), 8u)
                    && *(_WORD *)(v12 + 2258) )
                  {
                    HIDWORD(v19[0].Ptr) = *(unsigned __int16 *)(v12 + 2258);
                  }
                }
              }
              break;
            case 0x42696350:
              v13 = *(_QWORD *)(a1 + 312);
              if ( v13 && *(_QWORD *)(a1 + 176) )
                v9 = *(_QWORD *)(v13 + 64);
              else
                v9 = 0LL;
              v14 = *(_QWORD *)(a1 + 176);
              if ( v14 )
              {
                if ( v9 )
                {
                  v15 = *(_QWORD *)(v9 + 144);
                  if ( v15 )
                  {
                    Size_high = *(_BYTE *)(v15 + 324);
                    HIBYTE(v19[0].Size) = Size_high;
                  }
                }
                v16 = *(_QWORD *)(v14 + 1008);
                if ( v16 )
                {
                  ExpressBridgeDetermineSlotNumber(v16, (char *)&v19[0].Ptr + 4);
                  Size_high = HIBYTE(v19[0].Size);
                }
              }
              else
              {
                Size_high = *(_BYTE *)(a1 + 324);
                HIBYTE(v19[0].Size) = Size_high;
              }
              break;
            case 0x52696350:
              v17 = *(_QWORD *)(a1 + 48);
              if ( v17 )
                v9 = *(_QWORD *)(v17 + 64);
              else
                v9 = 0LL;
              break;
          }
        }
        LODWORD(v19[0].Ptr) = 0;
        LOWORD(v19[0].Size) = 0;
        BYTE2(v19[0].Size) = 0;
        if ( v9 )
        {
          LODWORD(v19[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v9 + 32) >> 8);
          LOBYTE(v19[0].Size) = *(_BYTE *)(v9 + 32);
          BYTE1(v19[0].Size) = *(_BYTE *)(v9 + 36) & 0x1F;
          BYTE2(v19[0].Size) = (*(_DWORD *)(v9 + 36) >> 5) & 7;
          if ( Size_high == -1 )
          {
            v18 = *(_QWORD *)(v9 + 144);
            if ( v18 )
              HIBYTE(v19[0].Size) = *(_BYTE *)(v18 + 324);
          }
        }
        else if ( a1 && *(_DWORD *)a1 == v10 && !*(_QWORD *)(a1 + 176) )
        {
          LODWORD(v19[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
          LOBYTE(v19[0].Size) = *(_BYTE *)(a1 + 324);
        }
        UserData.Ptr = (unsigned __int64)v19;
        *(_QWORD *)&UserData.Size = 4LL;
        p_Size = &v19[0].Size;
        v22 = 1LL;
        v23 = (char *)&v19[0].Size + 1;
        v24 = 1LL;
        v25 = (char *)&v19[0].Size + 2;
        v27 = (char *)&v19[0].Size + 3;
        v29 = (char *)&v19[0].Ptr + 4;
        v33 = a2 + 1;
        v35 = (char *)a2 + 6;
        v37 = a2 + 2;
        v39 = (char *)a2 + 10;
        v41 = a2 + 3;
        v43 = a2 + 4;
        v45 = a2 + 5;
        v47 = a2 + 6;
        v49 = a2 + 8;
        v51 = a2 + 10;
        v26 = 1LL;
        v28 = 1LL;
        v30 = 4LL;
        v31 = a2;
        v32 = 4LL;
        v34 = 2LL;
        v36 = 2LL;
        v38 = 2LL;
        v40 = 2LL;
        v42 = 2LL;
        v44 = 4LL;
        v46 = 4LL;
        v48 = 8LL;
        v50 = 8LL;
        v52 = 8LL;
        return EtwWrite(PciDiagHandle, v5, 0LL, 0x11u, &UserData);
      }
    }
  }
  return result;
}

/*
 * XREFs of PciEtwLogDevicePciInterruptResource @ 0x140022D54
 * Callers:
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1400109A4 (PciProgramMsiXInterrupt.c)
 * Callees:
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

BOOLEAN PciEtwLogDevicePciInterruptResource(__int64 a1, int a2, char a3, ...)
{
  BOOLEAN result; // al
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // r11
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edi
  int v19; // edi
  const wchar_t *v20; // rax
  int v21; // ecx
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v23[6]; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  char *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  char *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  char *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  char *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  char *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  const wchar_t *v37; // [rsp+E8h] [rbp-20h]
  int v38; // [rsp+F0h] [rbp-18h]
  int v39; // [rsp+F4h] [rbp-14h]
  va_list v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  va_list v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  char v46; // [rsp+168h] [rbp+60h] BYREF
  __int64 v47; // [rsp+170h] [rbp+68h] BYREF
  va_list va; // [rsp+170h] [rbp+68h]
  va_list va1; // [rsp+178h] [rbp+70h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v47 = va_arg(va1, _QWORD);
  v46 = a3;
  result = PciEarlyRestoreInProgress;
  memset(v23, 0, sizeof(v23));
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_INTERRUPT_RESOURCE);
      if ( result )
      {
        HIDWORD(v23[0]) = 0;
        v6 = -1;
        BYTE3(v23[1]) = -1;
        v7 = 0LL;
        v8 = 4LL;
        v9 = 1114202960;
        if ( a1 )
        {
          switch ( *(_DWORD *)a1 )
          {
            case 0x44696350:
              v10 = *(_QWORD *)(a1 + 216);
              v7 = a1;
              if ( v10 )
              {
                v11 = *(_QWORD *)(v10 + 32);
                if ( v11 )
                {
                  if ( (*(_DWORD *)v11 == 4 || *(_DWORD *)v11 == 6)
                    && _bittest16((const signed __int16 *)(v11 + 80), 8u)
                    && *(_WORD *)(v11 + 2258) )
                  {
                    HIDWORD(v23[0]) = *(unsigned __int16 *)(v11 + 2258);
                  }
                }
              }
              break;
            case 0x42696350:
              v12 = *(_QWORD *)(a1 + 312);
              if ( v12 && *(_QWORD *)(a1 + 176) )
                v7 = *(_QWORD *)(v12 + 64);
              else
                v7 = 0LL;
              v13 = *(_QWORD *)(a1 + 176);
              if ( v13 )
              {
                if ( v7 )
                {
                  v14 = *(_QWORD *)(v7 + 144);
                  if ( v14 )
                  {
                    v6 = *(_BYTE *)(v14 + 324);
                    BYTE3(v23[1]) = v6;
                  }
                }
                v15 = *(_QWORD *)(v13 + 1008);
                if ( v15 )
                {
                  ExpressBridgeDetermineSlotNumber(v15, (char *)v23 + 4);
                  v6 = BYTE3(v23[1]);
                }
              }
              else
              {
                v6 = *(_BYTE *)(a1 + 324);
                BYTE3(v23[1]) = v6;
              }
              break;
            case 0x52696350:
              v16 = *(_QWORD *)(a1 + 48);
              if ( v16 )
                v7 = *(_QWORD *)(v16 + 64);
              else
                v7 = 0LL;
              break;
          }
        }
        LODWORD(v23[0]) = 0;
        LOWORD(v23[1]) = 0;
        BYTE2(v23[1]) = 0;
        if ( v7 )
        {
          LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(v7 + 32) >> 8);
          LOBYTE(v23[1]) = *(_BYTE *)(v7 + 32);
          BYTE1(v23[1]) = *(_BYTE *)(v7 + 36) & 0x1F;
          BYTE2(v23[1]) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
          if ( v6 == -1 )
          {
            v17 = *(_QWORD *)(v7 + 144);
            if ( v17 )
              BYTE3(v23[1]) = *(_BYTE *)(v17 + 324);
          }
        }
        else if ( a1 && *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
        {
          LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
          LOBYTE(v23[1]) = *(_BYTE *)(a1 + 324);
        }
        v22 = a2;
        UserData.Ptr = (unsigned __int64)v23;
        v25 = &v23[1];
        v27 = (char *)&v23[1] + 1;
        v29 = (char *)&v23[1] + 2;
        v31 = (char *)&v23[1] + 3;
        v33 = (char *)v23 + 4;
        *(_QWORD *)&UserData.Size = v8;
        v26 = 1LL;
        v28 = 1LL;
        v30 = 1LL;
        v32 = 1LL;
        v34 = v8;
        v18 = a2 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              v20 = L"MSI-X";
              v21 = 12;
            }
            else
            {
              v20 = L"Unknown";
              v21 = 16;
            }
          }
          else
          {
            v20 = L"MSI";
            v21 = 8;
          }
        }
        else
        {
          v20 = L"Line Based";
          v21 = 22;
        }
        v37 = v20;
        v35 = &v22;
        va_copy(v40, va);
        v38 = v21;
        va_copy(v42, va1);
        v44 = &v46;
        v41 = 8LL;
        v36 = 1LL;
        v39 = 0;
        v43 = v8;
        v45 = 1LL;
        return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_INTERRUPT_RESOURCE, 0LL, 0xBu, &UserData);
      }
    }
  }
  return result;
}

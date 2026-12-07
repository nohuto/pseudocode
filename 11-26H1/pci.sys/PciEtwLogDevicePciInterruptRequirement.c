/*
 * XREFs of PciEtwLogDevicePciInterruptRequirement
 * Callers:
 *     PciGetInterruptRequirement
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetInterruptTypeName
 */

BOOLEAN __fastcall PciEtwLogDevicePciInterruptRequirement(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  BOOLEAN result; // al
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v25[6]; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  char *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  char *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  char *v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  char *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  char *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  const wchar_t *InterruptTypeName; // [rsp+E8h] [rbp-20h]
  int v40; // [rsp+F0h] [rbp-18h]
  int v41; // [rsp+F4h] [rbp-14h]
  int *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  int *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  char *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  char *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  char *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  char *v52; // [rsp+148h] [rbp+40h]
  __int64 v53; // [rsp+150h] [rbp+48h]
  char *v54; // [rsp+158h] [rbp+50h]
  __int64 v55; // [rsp+160h] [rbp+58h]
  char *v56; // [rsp+168h] [rbp+60h]
  __int64 v57; // [rsp+170h] [rbp+68h]
  char *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  int v60; // [rsp+1C8h] [rbp+C0h] BYREF
  int v61; // [rsp+1D0h] [rbp+C8h] BYREF

  v61 = a4;
  v60 = a3;
  result = PciEarlyRestoreInProgress;
  v24 = 0;
  memset(v25, 0, sizeof(v25));
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_INTERRUPT_REQUIREMENT);
      if ( result )
      {
        BYTE3(v25[1]) = -1;
        v14 = 0LL;
        HIDWORD(v25[0]) = 0;
        v15 = 1114202960;
        if ( a1 )
        {
          switch ( *(_DWORD *)a1 )
          {
            case 0x44696350:
              v16 = *(_QWORD *)(a1 + 216);
              v14 = a1;
              if ( v16 )
              {
                ExpressDetermineSlotNumber(v16, (_DWORD *)v25 + 1, a1, 1114202960LL);
              }
              break;
            case 0x42696350:
              v17 = *(_QWORD *)(a1 + 312);
              if ( v17 && *(_QWORD *)(a1 + 176) )
              {
                v14 = *(_QWORD *)(v17 + 64);
              }
              else
              {
                v14 = 0LL;
              }
              v18 = *(_QWORD *)(a1 + 176);
              if ( v18 )
              {
                if ( v14 )
                {
                  v19 = *(_QWORD *)(v14 + 144);
                  if ( v19 )
                  {
                    BYTE3(v25[1]) = *(_BYTE *)(v19 + 324);
                  }
                }
                v20 = *(_QWORD *)(v18 + 1008);
                if ( v20 )
                {
                  ExpressBridgeDetermineSlotNumber(v20, (_DWORD *)v25 + 1);
                }
              }
              else
              {
                BYTE3(v25[1]) = *(_BYTE *)(a1 + 324);
              }
              break;
            case 0x52696350:
              v21 = *(_QWORD *)(a1 + 48);
              if ( v21 )
              {
                v14 = *(_QWORD *)(v21 + 64);
              }
              else
              {
                v14 = 0LL;
              }
              break;
          }
        }
        LODWORD(v25[0]) = 0;
        LOWORD(v25[1]) = 0;
        BYTE2(v25[1]) = 0;
        if ( v14 )
        {
          LODWORD(v25[0]) = (unsigned __int16)(*(_DWORD *)(v14 + 32) >> 8);
          LOBYTE(v25[1]) = *(_BYTE *)(v14 + 32);
          BYTE1(v25[1]) = *(_BYTE *)(v14 + 36) & 0x1F;
          BYTE2(v25[1]) = (*(_DWORD *)(v14 + 36) >> 5) & 7;
          if ( BYTE3(v25[1]) == 0xFF )
          {
            v22 = *(_QWORD *)(v14 + 144);
            if ( v22 )
            {
              BYTE3(v25[1]) = *(_BYTE *)(v22 + 324);
            }
          }
        }
        else if ( a1 && *(_DWORD *)a1 == v15 && !*(_QWORD *)(a1 + 176) )
        {
          LODWORD(v25[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
          LOBYTE(v25[1]) = *(_BYTE *)(a1 + 324);
        }
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (unsigned __int64)v25;
        v28 = 1LL;
        v27 = &v25[1];
        v30 = 1LL;
        v29 = (char *)&v25[1] + 1;
        v31 = (char *)&v25[1] + 2;
        v33 = (char *)&v25[1] + 3;
        v35 = (char *)v25 + 4;
        v32 = 1LL;
        v34 = 1LL;
        v36 = 4LL;
        v23 = a2;
        InterruptTypeName = PciEtwGetInterruptTypeName(a2, &v24);
        v37 = &v23;
        v40 = 2 * v24;
        v38 = 1LL;
        v42 = &v60;
        v44 = &v61;
        v46 = &a5;
        v48 = &a6;
        v50 = &a7;
        v52 = &a8;
        v54 = &a9;
        v56 = &a10;
        v58 = &a11;
        v41 = 0;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 2LL;
        v51 = 1LL;
        v53 = 2LL;
        v55 = 2LL;
        v57 = 4LL;
        v59 = 8LL;
        return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_INTERRUPT_REQUIREMENT, 0LL, 0x11u, &UserData);
      }
    }
  }
  return result;
}

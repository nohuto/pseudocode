/*
 * XREFs of PciEtwLogDevicePnpResource
 * Callers:
 *     PciEtwLogDevicePnpResources
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetCmResTypeName
 */

BOOLEAN __fastcall PciEtwLogDevicePnpResource(
        __int64 a1,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        int a3,
        char a4,
        char a5)
{
  unsigned __int8 Type; // al
  BOOLEAN result; // al
  const EVENT_DESCRIPTOR *v9; // rdi
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // cl
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG Start; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v23; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v24; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v25[3]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *p_Size; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  char *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  char *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  char *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  const wchar_t *CmResTypeName; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  ULONGLONG *p_Start; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  ULONGLONG *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  ULONGLONG *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  unsigned __int16 *p_Flags; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  char *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  char *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  int *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  int v56; // [rsp+1D0h] [rbp+D0h] BYREF
  char v57; // [rsp+1D8h] [rbp+D8h] BYREF

  v57 = a4;
  v56 = a3;
  Type = a2->Type;
  Start = 0LL;
  v21 = 0;
  memset(v25, 0, sizeof(v25));
  if ( Type == 1 || (result = Type - 3, (result & 0xFB) == 0) )
  {
    if ( a4 )
    {
      v9 = &PCI_ETW_EVENT_LOG_RES_BOOT_CONFIG;
    }
    else
    {
      v9 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_RES_TRANSLATED;
      if ( !a5 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_RES_RAW;
      }
    }
    result = PciEarlyRestoreInProgress;
    if ( !PciEarlyRestoreInProgress )
    {
      if ( PciDiagHandle )
      {
        result = EtwEventEnabled(PciDiagHandle, v9);
        if ( result )
        {
          HIBYTE(v25[0].Size) = -1;
          v10 = 0LL;
          HIDWORD(v25[0].Ptr) = 0;
          v11 = 1114202960;
          if ( a1 )
          {
            switch ( *(_DWORD *)a1 )
            {
              case 0x44696350:
                v12 = *(_QWORD *)(a1 + 216);
                v10 = a1;
                if ( v12 )
                {
                  ExpressDetermineSlotNumber(v12, (_DWORD *)&v25[0].Ptr + 1, a1, 1114202960LL);
                }
                break;
              case 0x42696350:
                v13 = *(_QWORD *)(a1 + 312);
                if ( v13 && *(_QWORD *)(a1 + 176) )
                {
                  v10 = *(_QWORD *)(v13 + 64);
                }
                else
                {
                  v10 = 0LL;
                }
                v14 = *(_QWORD *)(a1 + 176);
                if ( v14 )
                {
                  if ( v10 )
                  {
                    v15 = *(_QWORD *)(v10 + 144);
                    if ( v15 )
                    {
                      HIBYTE(v25[0].Size) = *(_BYTE *)(v15 + 324);
                    }
                  }
                  v16 = *(_QWORD *)(v14 + 1008);
                  if ( v16 )
                  {
                    ExpressBridgeDetermineSlotNumber(v16, (_DWORD *)&v25[0].Ptr + 1);
                  }
                }
                else
                {
                  HIBYTE(v25[0].Size) = *(_BYTE *)(a1 + 324);
                }
                break;
              case 0x52696350:
                v17 = *(_QWORD *)(a1 + 48);
                if ( v17 )
                {
                  v10 = *(_QWORD *)(v17 + 64);
                }
                else
                {
                  v10 = 0LL;
                }
                break;
            }
          }
          LODWORD(v25[0].Ptr) = 0;
          LOWORD(v25[0].Size) = 0;
          BYTE2(v25[0].Size) = 0;
          if ( v10 )
          {
            LODWORD(v25[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v10 + 32) >> 8);
            LOBYTE(v25[0].Size) = *(_BYTE *)(v10 + 32);
            BYTE1(v25[0].Size) = *(_BYTE *)(v10 + 36) & 0x1F;
            BYTE2(v25[0].Size) = (*(_DWORD *)(v10 + 36) >> 5) & 7;
            if ( HIBYTE(v25[0].Size) == 0xFF )
            {
              v18 = *(_QWORD *)(v10 + 144);
              if ( v18 )
              {
                HIBYTE(v25[0].Size) = *(_BYTE *)(v18 + 324);
              }
            }
          }
          else if ( a1 && *(_DWORD *)a1 == v11 && !*(_QWORD *)(a1 + 176) )
          {
            LODWORD(v25[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
            LOBYTE(v25[0].Size) = *(_BYTE *)(a1 + 324);
          }
          v19 = a2->Type;
          UserData.Ptr = (unsigned __int64)v25;
          *(_QWORD *)&UserData.Size = 4LL;
          p_Size = &v25[0].Size;
          v29 = (char *)&v25[0].Size + 1;
          v31 = (char *)&v25[0].Size + 2;
          v33 = (char *)&v25[0].Size + 3;
          v35 = (char *)&v25[0].Ptr + 4;
          v28 = 1LL;
          v30 = 1LL;
          v32 = 1LL;
          v34 = 1LL;
          v36 = 4LL;
          v20 = v19;
          CmResTypeName = PciEtwGetCmResTypeName(v19, &v21);
          v37 = &v20;
          v40 = 2 * v21;
          v38 = 1LL;
          v41 = 0;
          v24 = RtlCmDecodeMemIoResource(a2, &Start);
          v43 = 8LL;
          v23 = Start - 1 + v24;
          v45 = 8LL;
          p_Start = &Start;
          v44 = &v23;
          v46 = &v24;
          p_Flags = &a2->Flags;
          v50 = &v57;
          v52 = &a5;
          v54 = &v56;
          v47 = 8LL;
          v49 = 2LL;
          v51 = 1LL;
          v53 = 1LL;
          v55 = 4LL;
          return EtwWrite(PciDiagHandle, v9, 0LL, 0xFu, &UserData);
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of PciEtwLogDevicePciMmioResource
 * Callers:
 *     PciSetResourcesForVfs
 *     PciType0_SetResources
 *     PciType1_SetResources
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetMmioResourceName
 */

BOOLEAN __fastcall PciEtwLogDevicePciMmioResource(
        __int64 a1,
        int a2,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        unsigned __int8 a9,
        char a10,
        void *a11,
        int a12)
{
  const EVENT_DESCRIPTOR *v15; // rdi
  const EVENT_DESCRIPTOR *v16; // rax
  BOOLEAN result; // al
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // r8d
  char v28; // r8
  unsigned __int8 Type; // al
  ULONGLONG v30; // rax
  char v31; // [rsp+30h] [rbp-D0h] BYREF
  char v32; // [rsp+31h] [rbp-CFh] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG Start; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v35; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v36[3]; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *p_Size; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  char *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  char *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  char *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  char *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  const wchar_t *MmioResourceName; // [rsp+F0h] [rbp-10h]
  int v51; // [rsp+F8h] [rbp-8h]
  int v52; // [rsp+FCh] [rbp-4h]
  ULONGLONG *p_Start; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  ULONGLONG *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  unsigned __int8 *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  char *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  int *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  char *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  void *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  int v69; // [rsp+1C8h] [rbp+C8h] BYREF

  v69 = a2;
  Start = 0LL;
  memset(v36, 0, sizeof(v36));
  v33 = 0;
  if ( a10 )
  {
    v15 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO_VF;
    v16 = &PCI_ETW_EVENT_LOG_MMIO_VF_FAIL;
  }
  else
  {
    v15 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO;
    v16 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO_FAIL;
  }
  if ( a2 < 0 )
  {
    v15 = v16;
  }
  result = PciEarlyRestoreInProgress;
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, v15);
      if ( result )
      {
        HIBYTE(v36[0].Size) = -1;
        v18 = 0LL;
        HIDWORD(v36[0].Ptr) = 0;
        v19 = 1114202960;
        if ( a1 )
        {
          switch ( *(_DWORD *)a1 )
          {
            case 0x44696350:
              v20 = *(_QWORD *)(a1 + 216);
              v18 = a1;
              if ( v20 )
              {
                ExpressDetermineSlotNumber(v20, (_DWORD *)&v36[0].Ptr + 1, a1, 1114202960LL);
              }
              break;
            case 0x42696350:
              v21 = *(_QWORD *)(a1 + 312);
              if ( v21 && *(_QWORD *)(a1 + 176) )
              {
                v18 = *(_QWORD *)(v21 + 64);
              }
              else
              {
                v18 = 0LL;
              }
              v22 = *(_QWORD *)(a1 + 176);
              if ( v22 )
              {
                if ( v18 )
                {
                  v23 = *(_QWORD *)(v18 + 144);
                  if ( v23 )
                  {
                    HIBYTE(v36[0].Size) = *(_BYTE *)(v23 + 324);
                  }
                }
                v24 = *(_QWORD *)(v22 + 1008);
                if ( v24 )
                {
                  ExpressBridgeDetermineSlotNumber(v24, (_DWORD *)&v36[0].Ptr + 1);
                }
              }
              else
              {
                HIBYTE(v36[0].Size) = *(_BYTE *)(a1 + 324);
              }
              break;
            case 0x52696350:
              v25 = *(_QWORD *)(a1 + 48);
              if ( v25 )
              {
                v18 = *(_QWORD *)(v25 + 64);
              }
              else
              {
                v18 = 0LL;
              }
              break;
          }
        }
        LODWORD(v36[0].Ptr) = 0;
        LOWORD(v36[0].Size) = 0;
        BYTE2(v36[0].Size) = 0;
        if ( v18 )
        {
          LODWORD(v36[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v18 + 32) >> 8);
          LOBYTE(v36[0].Size) = *(_BYTE *)(v18 + 32);
          BYTE1(v36[0].Size) = *(_BYTE *)(v18 + 36) & 0x1F;
          BYTE2(v36[0].Size) = (*(_DWORD *)(v18 + 36) >> 5) & 7;
          if ( HIBYTE(v36[0].Size) == 0xFF )
          {
            v26 = *(_QWORD *)(v18 + 144);
            if ( v26 )
            {
              HIBYTE(v36[0].Size) = *(_BYTE *)(v26 + 324);
            }
          }
        }
        else if ( a1 && *(_DWORD *)a1 == v19 && !*(_QWORD *)(a1 + 176) )
        {
          LODWORD(v36[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
          LOBYTE(v36[0].Size) = *(_BYTE *)(a1 + 324);
        }
        UserData.Ptr = (unsigned __int64)v36;
        p_Size = &v36[0].Size;
        v40 = (char *)&v36[0].Size + 1;
        v42 = (char *)&v36[0].Size + 2;
        v44 = (char *)&v36[0].Size + 3;
        v46 = (char *)&v36[0].Ptr + 4;
        *(_QWORD *)&UserData.Size = 4LL;
        v39 = 1LL;
        v41 = 1LL;
        v43 = 1LL;
        v45 = 1LL;
        v47 = 4LL;
        if ( a7 )
        {
          v27 = 0;
        }
        else if ( a5 )
        {
          if ( a6 )
          {
            v27 = a9 + 13;
          }
          else if ( a8 )
          {
            v27 = a9 + 7;
          }
          else
          {
            v27 = a9 + 1;
          }
        }
        else if ( a6 )
        {
          v27 = 21;
        }
        else
        {
          v27 = (a8 != 0) + 19;
        }
        MmioResourceName = PciEtwGetMmioResourceName(v27, &v33);
        v32 = v28;
        v51 = 2 * v33;
        Type = a3->Type;
        v48 = &v32;
        v49 = 1LL;
        v52 = 0;
        if ( Type == 1 || ((Type - 3) & 0xFB) == 0 )
        {
          v30 = RtlCmDecodeMemIoResource(a3, &Start);
        }
        else
        {
          v30 = 0LL;
        }
        v35 = v30;
        p_Start = &Start;
        v55 = &v35;
        v57 = &a9;
        v59 = &a10;
        v61 = &v69;
        v54 = 8LL;
        v56 = 8LL;
        v58 = 1LL;
        v60 = 1LL;
        v62 = 4LL;
        v63 = a3;
        v64 = 1LL;
        v31 = 0;
        if ( a4 )
        {
          v31 = *(_BYTE *)(a4 + 1);
        }
        v65 = &v31;
        v66 = 1LL;
        if ( a11 && a12 )
        {
          v67 = a11;
          v68 = (unsigned int)(2 * a12);
        }
        else
        {
          v68 = 2LL;
          v67 = &PciEtwEmptyString;
        }
        return EtwWrite(PciDiagHandle, v15, 0LL, 0x10u, &UserData);
      }
    }
  }
  return result;
}

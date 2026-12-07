/*
 * XREFs of PciEtwLogDevicePciMmioRequirement
 * Callers:
 *     PciGetRequirementsForVfs
 *     PciType0_GetRequirements
 *     PciType1_GetRequirements
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetMmioResourceName
 */

BOOLEAN __fastcall PciEtwLogDevicePciMmioRequirement(
        __int64 a1,
        int a2,
        _IO_RESOURCE_DESCRIPTOR *a3,
        char a4,
        char a5,
        char a6,
        char a7,
        unsigned __int8 a8,
        char a9,
        void *a10,
        int a11)
{
  const EVENT_DESCRIPTOR *v14; // rdi
  const EVENT_DESCRIPTOR *v15; // rax
  BOOLEAN result; // al
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // r8d
  char v27; // r8
  unsigned __int8 Type; // al
  ULONGLONG v29; // rax
  char v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG Alignment; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v35; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v36[3]; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_Size; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  char *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  char *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  const wchar_t *MmioResourceName; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]
  ULONGLONG *p_Alignment; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  ULONGLONG *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  unsigned __int8 *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  char *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  int *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  unsigned __int8 *p_Type; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  void *v65; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  ULONGLONG *p_MinimumAddress; // [rsp+180h] [rbp+80h]
  __int64 v68; // [rsp+188h] [rbp+88h]
  ULONGLONG *p_MaximumAddress; // [rsp+190h] [rbp+90h]
  __int64 v70; // [rsp+198h] [rbp+98h]
  int v71; // [rsp+1F8h] [rbp+F8h] BYREF

  v71 = a2;
  Alignment = 0LL;
  memset(v36, 0, sizeof(v36));
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  v31 = 0;
  if ( a9 )
  {
    v14 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO_REQ_VF;
    v15 = &PCI_ETW_EVENT_LOG_MMIO_REQ_VF_FAIL;
  }
  else
  {
    v14 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO_REQ;
    v15 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_MMIO_REQ_FAIL;
  }
  if ( a2 < 0 )
  {
    v14 = v15;
  }
  result = PciEarlyRestoreInProgress;
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, v14);
      if ( result )
      {
        HIBYTE(v36[0].Size) = -1;
        v17 = 0LL;
        HIDWORD(v36[0].Ptr) = 0;
        v18 = 1114202960;
        if ( a1 )
        {
          switch ( *(_DWORD *)a1 )
          {
            case 0x44696350:
              v19 = *(_QWORD *)(a1 + 216);
              v17 = a1;
              if ( v19 )
              {
                ExpressDetermineSlotNumber(v19, (_DWORD *)&v36[0].Ptr + 1, a1, 1114202960LL);
              }
              break;
            case 0x42696350:
              v20 = *(_QWORD *)(a1 + 312);
              if ( v20 && *(_QWORD *)(a1 + 176) )
              {
                v17 = *(_QWORD *)(v20 + 64);
              }
              else
              {
                v17 = 0LL;
              }
              v21 = *(_QWORD *)(a1 + 176);
              if ( v21 )
              {
                if ( v17 )
                {
                  v22 = *(_QWORD *)(v17 + 144);
                  if ( v22 )
                  {
                    HIBYTE(v36[0].Size) = *(_BYTE *)(v22 + 324);
                  }
                }
                v23 = *(_QWORD *)(v21 + 1008);
                if ( v23 )
                {
                  ExpressBridgeDetermineSlotNumber(v23, (_DWORD *)&v36[0].Ptr + 1);
                }
              }
              else
              {
                HIBYTE(v36[0].Size) = *(_BYTE *)(a1 + 324);
              }
              break;
            case 0x52696350:
              v24 = *(_QWORD *)(a1 + 48);
              if ( v24 )
              {
                v17 = *(_QWORD *)(v24 + 64);
              }
              else
              {
                v17 = 0LL;
              }
              break;
          }
        }
        LODWORD(v36[0].Ptr) = 0;
        LOWORD(v36[0].Size) = 0;
        BYTE2(v36[0].Size) = 0;
        if ( v17 )
        {
          LODWORD(v36[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v17 + 32) >> 8);
          LOBYTE(v36[0].Size) = *(_BYTE *)(v17 + 32);
          BYTE1(v36[0].Size) = *(_BYTE *)(v17 + 36) & 0x1F;
          BYTE2(v36[0].Size) = (*(_DWORD *)(v17 + 36) >> 5) & 7;
          if ( HIBYTE(v36[0].Size) == 0xFF )
          {
            v25 = *(_QWORD *)(v17 + 144);
            if ( v25 )
            {
              HIBYTE(v36[0].Size) = *(_BYTE *)(v25 + 324);
            }
          }
        }
        else if ( a1 && *(_DWORD *)a1 == v18 && !*(_QWORD *)(a1 + 176) )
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
        if ( a6 )
        {
          v26 = 0;
        }
        else if ( a4 )
        {
          if ( a5 )
          {
            v26 = a8 + 13;
          }
          else if ( a7 )
          {
            v26 = a8 + 7;
          }
          else
          {
            v26 = a8 + 1;
          }
        }
        else if ( a5 )
        {
          v26 = 21;
        }
        else
        {
          v26 = (a7 != 0) + 19;
        }
        MmioResourceName = PciEtwGetMmioResourceName(v26, &v31);
        v30 = v27;
        v51 = 2 * v31;
        Type = a3->Type;
        v48 = &v30;
        v49 = 1LL;
        v52 = 0;
        if ( Type == 1 || ((Type - 3) & 0xFB) == 0 )
        {
          v29 = RtlIoDecodeMemIoResource(a3, &Alignment, &MinimumAddress, &MaximumAddress);
        }
        else
        {
          v29 = 0LL;
        }
        v35 = v29;
        p_Alignment = &Alignment;
        v55 = &v35;
        v57 = &a8;
        v59 = &a9;
        v61 = &v71;
        v54 = 8LL;
        v56 = 8LL;
        v58 = 1LL;
        v60 = 1LL;
        v62 = 4LL;
        p_Type = &a3->Type;
        v64 = 1LL;
        if ( a10 && a11 )
        {
          v65 = a10;
          v66 = (unsigned int)(2 * a11);
        }
        else
        {
          v66 = 2LL;
          v65 = &PciEtwEmptyString;
        }
        p_MinimumAddress = &MinimumAddress;
        v68 = 8LL;
        p_MaximumAddress = &MaximumAddress;
        v70 = 8LL;
        return EtwWrite(PciDiagHandle, v14, 0LL, 0x11u, &UserData);
      }
    }
  }
  return result;
}

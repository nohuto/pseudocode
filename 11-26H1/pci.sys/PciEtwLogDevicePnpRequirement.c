/*
 * XREFs of PciEtwLogDevicePnpRequirement
 * Callers:
 *     PciEtwLogDevicePnpRequirements
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetCmResTypeName
 */

BOOLEAN __fastcall PciEtwLogDevicePnpRequirement(__int64 a1, _IO_RESOURCE_DESCRIPTOR *a2, int a3, int a4)
{
  unsigned __int8 Type; // al
  BOOLEAN result; // al
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  char v17; // cl
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG Alignment; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v23; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v24[3]; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_Size; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  char *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  char *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  char *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  char *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  const wchar_t *CmResTypeName; // [rsp+100h] [rbp+0h]
  int v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  ULONGLONG *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  ULONGLONG *p_Alignment; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  ULONGLONG *p_MinimumAddress; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  ULONGLONG *p_MaximumAddress; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  unsigned __int16 *p_Flags; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  int *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  unsigned __int8 *p_ShareDisposition; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  int *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  int v57; // [rsp+1E0h] [rbp+E0h] BYREF
  int v58; // [rsp+1E8h] [rbp+E8h] BYREF

  v58 = a4;
  v57 = a3;
  Type = a2->Type;
  Alignment = 0LL;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  v19 = 0;
  memset(v24, 0, sizeof(v24));
  if ( Type == 1 || (result = Type - 3, (result & 0xFB) == 0) )
  {
    result = PciEarlyRestoreInProgress;
    if ( !PciEarlyRestoreInProgress )
    {
      if ( PciDiagHandle )
      {
        result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_RES_REQ);
        if ( result )
        {
          HIBYTE(v24[0].Size) = -1;
          v8 = 0LL;
          HIDWORD(v24[0].Ptr) = 0;
          v9 = 1114202960;
          if ( a1 )
          {
            switch ( *(_DWORD *)a1 )
            {
              case 0x44696350:
                v10 = *(_QWORD *)(a1 + 216);
                v8 = a1;
                if ( v10 )
                {
                  ExpressDetermineSlotNumber(v10, (_DWORD *)&v24[0].Ptr + 1, a1, 1114202960LL);
                }
                break;
              case 0x42696350:
                v11 = *(_QWORD *)(a1 + 312);
                if ( v11 && *(_QWORD *)(a1 + 176) )
                {
                  v8 = *(_QWORD *)(v11 + 64);
                }
                else
                {
                  v8 = 0LL;
                }
                v12 = *(_QWORD *)(a1 + 176);
                if ( v12 )
                {
                  if ( v8 )
                  {
                    v13 = *(_QWORD *)(v8 + 144);
                    if ( v13 )
                    {
                      HIBYTE(v24[0].Size) = *(_BYTE *)(v13 + 324);
                    }
                  }
                  v14 = *(_QWORD *)(v12 + 1008);
                  if ( v14 )
                  {
                    ExpressBridgeDetermineSlotNumber(v14, (_DWORD *)&v24[0].Ptr + 1);
                  }
                }
                else
                {
                  HIBYTE(v24[0].Size) = *(_BYTE *)(a1 + 324);
                }
                break;
              case 0x52696350:
                v15 = *(_QWORD *)(a1 + 48);
                if ( v15 )
                {
                  v8 = *(_QWORD *)(v15 + 64);
                }
                else
                {
                  v8 = 0LL;
                }
                break;
            }
          }
          LODWORD(v24[0].Ptr) = 0;
          LOWORD(v24[0].Size) = 0;
          BYTE2(v24[0].Size) = 0;
          if ( v8 )
          {
            LODWORD(v24[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v8 + 32) >> 8);
            LOBYTE(v24[0].Size) = *(_BYTE *)(v8 + 32);
            BYTE1(v24[0].Size) = *(_BYTE *)(v8 + 36) & 0x1F;
            BYTE2(v24[0].Size) = (*(_DWORD *)(v8 + 36) >> 5) & 7;
            if ( HIBYTE(v24[0].Size) == 0xFF )
            {
              v16 = *(_QWORD *)(v8 + 144);
              if ( v16 )
              {
                HIBYTE(v24[0].Size) = *(_BYTE *)(v16 + 324);
              }
            }
          }
          else if ( a1 && *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
          {
            LODWORD(v24[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
            LOBYTE(v24[0].Size) = *(_BYTE *)(a1 + 324);
          }
          v17 = a2->Type;
          UserData.Ptr = (unsigned __int64)v24;
          *(_QWORD *)&UserData.Size = 4LL;
          p_Size = &v24[0].Size;
          v28 = (char *)&v24[0].Size + 1;
          v30 = (char *)&v24[0].Size + 2;
          v32 = (char *)&v24[0].Size + 3;
          v34 = (char *)&v24[0].Ptr + 4;
          v27 = 1LL;
          v29 = 1LL;
          v31 = 1LL;
          v33 = 1LL;
          v35 = 4LL;
          v18 = v17;
          CmResTypeName = PciEtwGetCmResTypeName(v17, &v19);
          v36 = &v18;
          v39 = 2 * v19;
          v37 = 1LL;
          v40 = 0;
          v23 = RtlIoDecodeMemIoResource(a2, &Alignment, &MinimumAddress, &MaximumAddress);
          v42 = 8LL;
          v41 = &v23;
          v44 = 8LL;
          p_Alignment = &Alignment;
          p_MinimumAddress = &MinimumAddress;
          p_MaximumAddress = &MaximumAddress;
          p_Flags = &a2->Flags;
          v51 = &v58;
          p_ShareDisposition = &a2->ShareDisposition;
          v55 = &v57;
          v46 = 8LL;
          v48 = 8LL;
          v50 = 2LL;
          v52 = 4LL;
          v54 = 1LL;
          v56 = 4LL;
          return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_RES_REQ, 0LL, 0x10u, &UserData);
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of RIMExtractPointerPropertyValues
 * Callers:
 *     ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GetPreparsedData
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     SignExtendLong
 */

__int64 __fastcall RIMExtractPointerPropertyValues(
        __int64 a1,
        USHORT a2,
        ULONG a3,
        CHAR *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // ebx
  int v9; // edi
  _USAGE_AND_PAGE *v10; // rsi
  unsigned int v11; // r15d
  USHORT v12; // r13
  NTSTATUS SpecificValueCaps; // eax
  NTSTATUS v14; // ecx
  __int64 v15; // r10
  __int64 v16; // r11
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r8
  __int64 v23; // r13
  NTSTATUS Usages; // eax
  ULONG v25; // ecx
  USHORT ValueCapsLength; // [rsp+44h] [rbp-104h] BYREF
  ULONG UsageLength; // [rsp+48h] [rbp-100h] BYREF
  USHORT v30; // [rsp+4Ch] [rbp-FCh]
  int v31; // [rsp+50h] [rbp-F8h]
  ULONG ReportLength; // [rsp+54h] [rbp-F4h]
  int v33; // [rsp+58h] [rbp-F0h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+60h] [rbp-E8h] BYREF
  ULONG v35; // [rsp+68h] [rbp-E0h]
  int v36; // [rsp+6Ch] [rbp-DCh]
  unsigned int v37; // [rsp+7Ch] [rbp-CCh]
  __int64 v38; // [rsp+80h] [rbp-C8h]
  PCHAR Report; // [rsp+88h] [rbp-C0h]
  __int64 v40; // [rsp+90h] [rbp-B8h]
  __int64 v41; // [rsp+98h] [rbp-B0h]
  int v42; // [rsp+A0h] [rbp-A8h]
  _USAGE_AND_PAGE *v43; // [rsp+A8h] [rbp-A0h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+B0h] [rbp-98h] BYREF

  Report = a4;
  ReportLength = a3;
  v37 = a5;
  v40 = a6;
  v38 = a7;
  v8 = 0;
  PreparsedData = 0LL;
  v9 = 0;
  v31 = 0;
  v33 = 0;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  ValueCapsLength = 1;
  if ( !a5 )
  {
    UsageLength = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3902);
  }
  if ( !a1
    || a5 > *(_DWORD *)(a1 + 400)
    || (v10 = (_USAGE_AND_PAGE *)Win32AllocPoolZInitImpl(256LL, 4LL * *(unsigned int *)(a1 + 1056), 2020635477LL),
        (v43 = v10) == 0LL) )
  {
LABEL_35:
    LOBYTE(v8) = v9 == a5;
    return v8;
  }
  if ( (unsigned int)GetPreparsedData(a1, &PreparsedData) )
  {
    UsageLength = *(_DWORD *)(a1 + 1056);
    v11 = 0;
    v36 = 0;
    while ( v11 < a5 )
    {
      v12 = a2;
      v30 = a2;
      if ( *(_DWORD *)(a1 + 420) == (unsigned __int8)*Report )
      {
        ValueCapsLength = 1;
        v41 = 28LL * v11;
        SpecificValueCaps = HidP_GetSpecificValueCaps(
                              HidP_Input,
                              *(_WORD *)(v41 + v40 + 24),
                              a2,
                              *(_WORD *)(v41 + v40 + 26),
                              &ValueCaps,
                              &ValueCapsLength,
                              PreparsedData);
        v14 = SpecificValueCaps;
        v15 = v41;
        v16 = v40;
        if ( *(int *)(v41 + v40 + 4) > 1 || (int)(SpecificValueCaps + 0x80000000) < 0 || (v17 = 0, v14 == -1072627705) )
        {
          v17 = 1;
        }
        if ( v17 )
        {
          v18 = *(_QWORD *)(a1 + 776);
          if ( v18 && *(_WORD *)(v18 + 8) && (unsigned __int16)(*(_WORD *)(v41 + v40 + 26) - 48) <= 1u )
          {
            v12 = *(_WORD *)(*(_QWORD *)(v18 + 24) + 8LL * a2 + 2);
            v30 = v12;
          }
          if ( HidP_GetUsageValue(
                 HidP_Input,
                 *(_WORD *)(v41 + v40 + 24),
                 v12,
                 *(_WORD *)(v41 + v40 + 26),
                 (PULONG)(v38 + 4LL * v11),
                 PreparsedData,
                 Report,
                 ReportLength) < 0 )
          {
            break;
          }
          if ( ValueCaps.LogicalMin < 0 )
          {
            v19 = SignExtendLong(*(_DWORD *)(v38 + 4LL * v11), ValueCaps.BitSize);
            *(_DWORD *)(v21 + 4 * v20) = v19;
          }
        }
        else
        {
          v22 = v11;
          v23 = v38;
          *(_DWORD *)(v38 + 4LL * v11) = 0;
          if ( !v33 )
          {
            Usages = HidP_GetUsagesEx(HidP_Input, a2, v10, &UsageLength, PreparsedData, Report, ReportLength);
            v33 = 1;
            v42 = 1;
            if ( Usages < 0 )
            {
              break;
            }
            v15 = v41;
            v22 = v11;
            v16 = v40;
          }
          v25 = 0;
          v35 = 0;
          while ( v25 < UsageLength )
          {
            if ( v10[v25].UsagePage == *(_WORD *)(v15 + v16 + 24) && v10[v25].Usage == *(_WORD *)(v15 + v16 + 26) )
            {
              *(_DWORD *)(v23 + 4 * v22) = 1;
            }
            v35 = ++v25;
          }
        }
        v31 = ++v9;
      }
      v36 = ++v11;
    }
    GreDeleteFastMutex((char *)v10);
    goto LABEL_35;
  }
  GreDeleteFastMutex((char *)v10);
  return 0LL;
}

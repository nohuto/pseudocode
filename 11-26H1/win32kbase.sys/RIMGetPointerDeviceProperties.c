/*
 * XREFs of RIMGetPointerDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _IsValidParallelButton
 *     _PopulatePropertyUsageValues
 *     GetPreparsedData
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMGetPointerDeviceProperties(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // ebx
  _HIDP_BUTTON_CAPS *v6; // r12
  USHORT v7; // r15
  int v10; // ecx
  _HIDP_PREPARSED_DATA *v11; // r14
  _HIDP_VALUE_CAPS *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned int v15; // r14d
  unsigned int v16; // r15d
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v20; // rax
  int v21; // r8d
  USHORT v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+54h] [rbp-1Ch] BYREF
  USHORT ButtonCapsLength[2]; // [rsp+58h] [rbp-18h] BYREF
  int v25; // [rsp+5Ch] [rbp-14h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+60h] [rbp-10h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-8h]
  USHORT ValueCapsLength; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+50h]

  v29 = a3;
  *(_DWORD *)ButtonCapsLength = 0;
  v5 = 0;
  v23 = 0;
  v6 = 0LL;
  ValueCapsLength = 0;
  v7 = 0;
  v22 = 0;
  PreparsedData = 0LL;
  if ( (unsigned int)GetPreparsedData(a1, &PreparsedData) )
  {
    v10 = *(_DWORD *)(a1 + 368);
    if ( (v10 & 2) != 0 )
    {
      if ( !*(_QWORD *)(a1 + 776) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3762);
        v10 = *(_DWORD *)(a1 + 368);
      }
      v20 = *(_QWORD *)(a1 + 776);
      v7 = *(_WORD *)(v20 + 4);
      v22 = *(_WORD *)(v20 + 10);
    }
    if ( (v10 & 0x20) != 0 )
    {
      v7 = *(_WORD *)(a1 + 792);
    }
    if ( !a4 )
    {
      v25 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3773);
    }
    v11 = PreparsedData;
    if ( HidP_GetSpecificValueCaps(HidP_Input, 0, v7, 0, 0LL, &ValueCapsLength, PreparsedData) == -1072627705 )
    {
      v12 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(
                                  256LL,
                                  72LL * (ValueCapsLength + (unsigned int)v22),
                                  1668707157LL);
      Buffer = v12;
      if ( !v12 )
      {
        return v5;
      }
      if ( (unsigned int)PopulatePropertyUsageValues(
                           a1,
                           (unsigned int *)&v23,
                           a4,
                           v7,
                           ValueCapsLength,
                           v12,
                           a2,
                           v29,
                           v11) )
      {
        v13 = *(_QWORD *)(a1 + 776);
        if ( !v13 || !*(_WORD *)(v13 + 8) )
        {
          goto LABEL_11;
        }
        if ( v23 >= a4 )
        {
          v25 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3797);
        }
        if ( !*(_WORD *)(*(_QWORD *)(a1 + 776) + 10LL) )
        {
          v25 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3798);
        }
        if ( (unsigned int)PopulatePropertyUsageValues(
                             a1,
                             (unsigned int *)&v23,
                             a4,
                             *(_WORD *)(*(_QWORD *)(a1 + 776) + 8LL),
                             v22,
                             (PHIDP_VALUE_CAPS)Buffer + (unsigned int)v23,
                             a2,
                             v29,
                             v11) )
        {
LABEL_11:
          v14 = (unsigned int)v23;
          v15 = a2 - v23;
          if ( a2 == v23 )
          {
            v21 = 3826;
          }
          else
          {
            *(_DWORD *)ButtonCapsLength = *(_DWORD *)(a1 + 1056);
            v6 = (_HIDP_BUTTON_CAPS *)Win32AllocPoolZInitImpl(
                                        256LL,
                                        72LL * *(unsigned int *)ButtonCapsLength,
                                        1668707157LL);
            if ( !v6 )
            {
              goto LABEL_23;
            }
            if ( HidP_GetSpecificButtonCaps(HidP_Input, 0, v7, 0, v6, ButtonCapsLength, PreparsedData) < 0 )
            {
              goto LABEL_23;
            }
            if ( v15 > *(_DWORD *)ButtonCapsLength )
            {
              v25 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3843);
              if ( v15 > *(_DWORD *)ButtonCapsLength )
              {
                goto LABEL_23;
              }
            }
            memset((void *)(v29 + 28 * v14), 0, 28LL * v15);
            v16 = 0;
            v5 = 1;
            while ( (unsigned int)v14 < a2 && v16 < *(_DWORD *)ButtonCapsLength )
            {
              if ( (*(_DWORD *)(a1 + 368) & 2) == 0
                || (unsigned int)IsValidParallelButton(a1, &v6[v16].UsagePage, PreparsedData) )
              {
                v17 = v29;
                v18 = 28LL * (unsigned int)v14;
                LODWORD(v14) = v14 + 1;
                *(_WORD *)(v18 + v29 + 24) = v6[v16].UsagePage;
                *(_WORD *)(v18 + v17 + 26) = v6[v16].Range.UsageMin;
                *(_DWORD *)(v18 + v17 + 4) = 1;
              }
              ++v16;
            }
            if ( (_DWORD)v14 == a2 )
            {
              goto LABEL_23;
            }
            v21 = 3855;
          }
          v25 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v21);
        }
      }
LABEL_23:
      GreDeleteFastMutex((char *)Buffer);
      if ( v6 )
      {
        GreDeleteFastMutex((char *)v6);
      }
      return v5;
    }
  }
  return 0LL;
}

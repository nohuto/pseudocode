/*
 * XREFs of RIMGetDeviceButtons
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _IsValidParallelButton
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsPenPointerDevice
 *     RIMPbuttonToCursor
 *     RIMValidatePTPButtons
 */

__int64 RIMGetDeviceButtons(__int64 a1, __int64 a2, _HIDP_PREPARSED_DATA *a3, ...)
{
  __int64 v3; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // r12
  USHORT v5; // di
  unsigned int v7; // r13d
  _HIDP_BUTTON_CAPS *ButtonCaps; // r15
  _HIDP_BUTTON_CAPS *i; // rsi
  int v10; // edi
  unsigned int v11; // r8d
  PVOID v12; // rax
  unsigned int v13; // edx
  USAGE UsageMin; // ax
  int v15; // ecx
  __int64 v16; // rax
  __int16 v17; // r10
  PVOID v18; // rax
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // r15d
  _HIDP_PREPARSED_DATA *v24; // r13
  int v25; // edi
  int valid; // eax
  int v27; // ecx
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // rax
  PVOID v31; // rax
  int v33; // [rsp+40h] [rbp-18h]
  int v34; // [rsp+44h] [rbp-14h]
  NTSTATUS SpecificButtonCaps; // [rsp+48h] [rbp-10h]
  unsigned int ButtonCapsLength; // [rsp+A8h] [rbp+50h] BYREF
  PHIDP_PREPARSED_DATA v38; // [rsp+B0h] [rbp+58h]
  __int64 v39; // [rsp+B8h] [rbp+60h]
  va_list va; // [rsp+B8h] [rbp+60h]
  __int64 v41; // [rsp+C0h] [rbp+68h] BYREF
  va_list va1; // [rsp+C0h] [rbp+68h]
  va_list va2; // [rsp+C8h] [rbp+70h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v39 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  v38 = a3;
  v3 = *(unsigned __int16 *)(v39 + 46);
  PreparsedData = a3;
  v5 = *(_WORD *)(a2 + 792);
  ButtonCapsLength = *(unsigned __int16 *)(v39 + 46);
  v7 = 0;
  v33 = 0;
  v34 = 0;
  if ( *(_DWORD *)(a2 + 1056) )
  {
    LODWORD(v41) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2959);
    v3 = ButtonCapsLength;
  }
  if ( (_DWORD)v3 && (ButtonCaps = (_HIDP_BUTTON_CAPS *)Win32AllocPoolZInitImpl(256LL, 72 * v3, 1701344082LL)) != 0LL )
  {
    SpecificButtonCaps = HidP_GetSpecificButtonCaps(
                           HidP_Input,
                           0,
                           v5,
                           0,
                           ButtonCaps,
                           (PUSHORT)&ButtonCapsLength,
                           PreparsedData);
    i = ButtonCaps;
    v10 = SpecificButtonCaps;
    if ( SpecificButtonCaps >= 0 )
    {
      if ( !ButtonCapsLength )
      {
        LODWORD(v41) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2978);
      }
      if ( (unsigned int)RIMIsPenPointerDevice(a2) )
      {
        *(_DWORD *)(a2 + 1052) = 0;
        v12 = Win32AllocPoolZInitImpl(256LL, 12LL * v11, 2019849042LL);
        *(_QWORD *)(a2 + 1040) = v12;
        if ( v12 )
        {
          v13 = 0;
          for ( i = ButtonCaps; v13 < ButtonCapsLength; ++v13 )
          {
            if ( v7 >= 2 )
            {
              break;
            }
            if ( ButtonCaps[v13].UsagePage == 13 )
            {
              UsageMin = ButtonCaps[v13].Range.UsageMin;
              if ( UsageMin == 66 )
              {
                v34 = 1;
              }
              else if ( UsageMin != 69 && UsageMin != 60 || v7 && ButtonCaps[v7 - 1].Range.UsageMin != 66 )
              {
                continue;
              }
              v15 = ++*(_DWORD *)(a1 + 716);
              v16 = v7++;
              ++*(_DWORD *)(a2 + 1052);
              *((_DWORD *)va + v16) = v15;
            }
          }
          if ( *(_DWORD *)(a2 + 1052) > ButtonCapsLength )
          {
            LODWORD(v41) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3018);
          }
          if ( v34 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4LL) = v39;
            **(_DWORD **)(a2 + 1040) = RIMPbuttonToCursor(66);
            if ( v7 > 1 )
            {
              *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 16LL) = HIDWORD(v39);
              *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 12LL) = RIMPbuttonToCursor(v17);
            }
          }
          else
          {
            v10 = -1073741668;
          }
        }
        else
        {
          v10 = -1073741668;
          i = ButtonCaps;
        }
      }
      else
      {
        v18 = Win32AllocPoolZInitImpl(256LL, 12LL * *(unsigned int *)(a2 + 784), 2019849042LL);
        *(_QWORD *)(a2 + 1040) = v18;
        if ( v18 )
        {
          v19 = *(_DWORD *)(a2 + 784);
          v20 = 0;
          *(_DWORD *)(a2 + 1052) = v19;
          for ( i = ButtonCaps; v20 < *(_DWORD *)(a2 + 1052); *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4 * v22) = 1 )
          {
            ++*(_DWORD *)(a1 + 716);
            v21 = v20++;
            v22 = 3 * v21;
            *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4 * v22 + 4) = *(_DWORD *)(a1 + 716);
          }
          if ( (*(_DWORD *)(a2 + 368) & 2) != 0 )
          {
            v23 = 0;
            if ( ButtonCapsLength )
            {
              v24 = v38;
              v25 = 0;
              do
              {
                valid = IsValidParallelButton(a2, &i[v23].UsagePage, v24);
                v27 = v25 + 1;
                if ( valid )
                {
                  v27 = v25;
                }
                ++v23;
                v25 = v27;
              }
              while ( v23 < ButtonCapsLength );
              v10 = SpecificButtonCaps;
              v33 = v27;
            }
          }
          PreparsedData = v38;
        }
        else
        {
          v10 = -1073741668;
          i = ButtonCaps;
        }
        if ( *(_DWORD *)(a2 + 24) == 7 )
        {
          LOWORD(v41) = *(_WORD *)(v39 + 46);
          v10 = HidP_GetSpecificButtonCaps(HidP_Input, 0, 0, 0, i, (PUSHORT)va1, PreparsedData);
          if ( v10 >= 0 )
          {
            v10 = RIMValidatePTPButtons((__int64)i, (unsigned __int16)v41);
          }
        }
      }
      v28 = ButtonCapsLength;
      *(_DWORD *)(a2 + 1056) = ButtonCapsLength;
      v29 = v28 - v33;
      *(_DWORD *)(a2 + 400) += v29;
      *(_DWORD *)(a2 + 1060) = v29;
    }
    GreDeleteFastMutex((char *)i);
  }
  else
  {
    v10 = -1073741668;
  }
  v30 = *(unsigned int *)(a2 + 1056);
  if ( (_DWORD)v30 )
  {
    if ( v10 != -1073741668 )
    {
      v31 = Win32AllocPoolZInitImpl(256LL, 2 * v30, 1701344082LL);
      *(_QWORD *)(a2 + 832) = v31;
      if ( !v31 )
      {
        return (unsigned int)-1073741668;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v10;
}

/*
 * XREFs of RIMPopulatePointerDevice
 * Callers:
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCheckPressureUsageStatus
 *     RIMComputeSpecificHighMetricValue
 *     RIMGetDeviceButtons
 *     RIMIDEValidateLogicalDeviceSize
 *     RIMIsEssentialUsage
 *     RIMIsInputUsagePresent
 *     RIMRetrieveNormalizationRange
 */

__int64 __fastcall RIMPopulatePointerDevice(__int64 a1, __int64 a2, _HIDP_PREPARSED_DATA *a3, unsigned __int16 *a4)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int16 *v6; // r13
  _HIDP_PREPARSED_DATA *v7; // r12
  NTSTATUS SpecificValueCaps; // eax
  __int64 v10; // rcx
  _DWORD *v11; // rax
  _HIDP_VALUE_CAPS *ValueCaps; // rsi
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  unsigned __int16 *v15; // r12
  unsigned __int16 v16; // r13
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __m128i v22; // xmm1
  int v23; // ecx
  __m128i v25; // xmm5
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __int128 v28; // xmm4
  __m128i v29; // xmm5
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm4
  __int64 v33; // rdx
  unsigned int v34; // [rsp+48h] [rbp-59h]
  unsigned int v35; // [rsp+4Ch] [rbp-55h]
  unsigned int v36; // [rsp+50h] [rbp-51h]
  __int128 v37; // [rsp+68h] [rbp-39h] BYREF
  __int128 v38; // [rsp+78h] [rbp-29h]
  __int128 v39; // [rsp+88h] [rbp-19h]
  __m128i v40; // [rsp+98h] [rbp-9h]
  __int64 v41; // [rsp+A8h] [rbp+7h]
  USHORT ValueCapsLength; // [rsp+110h] [rbp+6Fh] BYREF
  _HIDP_PREPARSED_DATA *v44; // [rsp+118h] [rbp+77h]
  unsigned __int16 *v45; // [rsp+120h] [rbp+7Fh]

  v45 = a4;
  v44 = a3;
  v4 = *(_DWORD *)(a2 + 368);
  v5 = 0;
  v36 = -1;
  v35 = -1;
  v6 = a4;
  ValueCapsLength = 0;
  v7 = a3;
  if ( (v4 & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 47);
  }
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(a2 + 792), 0, 0LL, &ValueCapsLength, v7);
  if ( SpecificValueCaps && SpecificValueCaps != -1072627705 )
  {
    return 0LL;
  }
  v10 = 6LL;
  v11 = (_DWORD *)(a2 + 32);
  do
  {
    *v11 = -1;
    v11 += 4;
    --v10;
  }
  while ( v10 );
  ValueCaps = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * ValueCapsLength, 1785620818LL);
  if ( !ValueCaps )
  {
    return 0LL;
  }
  if ( HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(a2 + 792), 0, ValueCaps, &ValueCapsLength, v7) >= 0 )
  {
    v13 = 0;
    v14 = 0;
    v34 = 0;
    if ( ValueCapsLength )
    {
      v15 = v45;
      do
      {
        if ( v14 >= 6 )
        {
          break;
        }
        v16 = *v15;
        if ( *v15 == 2 )
        {
          v16 = 1;
        }
        if ( (unsigned int)RIMIsEssentialUsage(ValueCaps[v13].UsagePage, ValueCaps[v13].Range.UsageMin, v16) )
        {
          v17 = 60LL * v34;
          *(_WORD *)(v17 + a2 + 416) = ValueCaps[v13].UsagePage;
          *(_WORD *)(v17 + a2 + 428) = ValueCaps[v13].Range.UsageMin;
          *(_DWORD *)(60 * (v34 + 7LL) + a2) = ValueCaps[v13].ReportID;
          *(_WORD *)(v17 + a2 + 426) = ValueCaps[v13].LinkUsagePage;
          *(_DWORD *)(v17 + a2 + 432) = ValueCaps[v13].HasNull;
          *(_DWORD *)(v17 + a2 + 448) = ValueCaps[v13].LogicalMin;
          *(_DWORD *)(v17 + a2 + 452) = ValueCaps[v13].LogicalMax;
          *(_DWORD *)(v17 + a2 + 456) = ValueCaps[v13].PhysicalMin;
          *(_DWORD *)(v17 + a2 + 460) = ValueCaps[v13].PhysicalMax;
          *(_WORD *)(v17 + a2 + 472) = ValueCaps[v13].BitSize;
          v18 = *(_DWORD *)(a2 + 364);
          if ( v18 == 3 || (*(_DWORD *)(a2 + 368) & 8) != 0 && v18 == 2 )
          {
            if ( ValueCaps[v13].Range.UsageMin == 48 && ValueCaps[v13].UsagePage == 1 )
            {
              v25 = *(__m128i *)&ValueCaps[v13].PhysicalMin;
              v36 = v13;
              v26 = *(_OWORD *)&ValueCaps[v13].UsagePage;
              v27 = *(_OWORD *)&ValueCaps[v13].HasNull;
              v28 = *(_OWORD *)&ValueCaps[v13].UnitsExp;
              v41 = *(_QWORD *)&ValueCaps[v13].NotRange.DesignatorIndex;
              v37 = v26;
              v38 = v27;
              v39 = v28;
              v40 = v25;
              *(_DWORD *)(a2 + 148) = RIMComputeSpecificHighMetricValue(
                                        _mm_cvtsi128_si32(_mm_srli_si128(v25, 4)) - _mm_cvtsi128_si32(v25),
                                        (__int64)&v37)
                                    + 1;
              *(_DWORD *)(a2 + 124) = ValueCaps[v13].LogicalMin;
              *(_DWORD *)(a2 + 132) = ValueCaps[v13].LogicalMax + 1;
            }
            if ( ValueCaps[v13].Range.UsageMin == 49 && ValueCaps[v13].UsagePage == 1 )
            {
              v29 = *(__m128i *)&ValueCaps[v13].PhysicalMin;
              v35 = v13;
              v30 = *(_OWORD *)&ValueCaps[v13].UsagePage;
              v31 = *(_OWORD *)&ValueCaps[v13].HasNull;
              v32 = *(_OWORD *)&ValueCaps[v13].UnitsExp;
              v41 = *(_QWORD *)&ValueCaps[v13].NotRange.DesignatorIndex;
              v37 = v30;
              v38 = v31;
              v39 = v32;
              v40 = v29;
              *(_DWORD *)(a2 + 152) = RIMComputeSpecificHighMetricValue(
                                        _mm_cvtsi128_si32(_mm_srli_si128(v29, 4)) - _mm_cvtsi128_si32(v29),
                                        (__int64)&v37)
                                    + 1;
              *(_DWORD *)(a2 + 128) = ValueCaps[v13].LogicalMin;
              *(_DWORD *)(a2 + 136) = ValueCaps[v13].LogicalMax + 1;
            }
          }
          RIMCheckPressureUsageStatus(a1, a2, ValueCaps[v13].UsagePage, ValueCaps[v13].Range.UsageMin, v16);
          v19 = 16LL * v34;
          *(_DWORD *)(a2 + 16 * (v34 + 2LL)) = v34;
          *(_WORD *)(v19 + a2 + 28) = ValueCaps[v13].UsagePage;
          *(_WORD *)(v19 + a2 + 30) = ValueCaps[v13].Range.UsageMin;
          LOWORD(v19) = ValueCaps[v13].Range.UsageMin;
          v20 = *(_OWORD *)&ValueCaps[v13].HasNull;
          v37 = *(_OWORD *)&ValueCaps[v13].UsagePage;
          v21 = *(_OWORD *)&ValueCaps[v13].UnitsExp;
          v38 = v20;
          v22 = *(__m128i *)&ValueCaps[v13].PhysicalMin;
          v39 = v21;
          v41 = *(_QWORD *)&ValueCaps[v13].NotRange.DesignatorIndex;
          v40 = v22;
          RIMRetrieveNormalizationRange(v37, v19, v16, &v37, (_QWORD *)(a2 + 16LL * v34 + 36));
          v14 = ++v34;
        }
        else
        {
          v14 = v34;
        }
        ++v13;
      }
      while ( v13 < ValueCapsLength );
      v7 = v44;
      v6 = v45;
    }
    if ( v6[1] == 13 && *v6 == 2 && RIMIsInputUsagePresent(v7, 2LL, 0x5Bu) && RIMIsInputUsagePresent(v7, v33, 0x91u) )
    {
      *(_DWORD *)(a2 + 368) |= 0x8000u;
    }
    v23 = *(_DWORD *)(a2 + 364);
    *(_DWORD *)(a2 + 788) = v14;
    if ( (v23 != 3 && ((*(_DWORD *)(a2 + 368) & 8) == 0 || v23 != 2)
       || (int)RIMIDEValidateLogicalDeviceSize((_DWORD *)a2, v36, v35) >= 0)
      && (int)RIMGetDeviceButtons(a1, a2, v7, v6) >= 0 )
    {
      v5 = 1;
    }
  }
  GreDeleteFastMutex((char *)ValueCaps);
  return v5;
}

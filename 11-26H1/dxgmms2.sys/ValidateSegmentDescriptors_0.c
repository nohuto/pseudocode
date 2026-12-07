/*
 * XREFs of ValidateSegmentDescriptors_0
 * Callers:
 *     CreatePhysicalAdapterSegments
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateSegmentDescriptors_0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r15
  __int64 v7; // r14
  unsigned int DriverVersion; // r11d
  char v9; // r10
  unsigned int v10; // r9d
  unsigned int v11; // edi
  char result; // al
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // [rsp+28h] [rbp-50h]

  v5 = a4;
  v7 = a3;
  DriverVersion = DpiGetDriverVersion(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 216LL));
  v9 = 0;
  v10 = 0;
  v11 = 0;
  result = 1;
  while ( v11 < (unsigned int)v7 )
  {
    v13 = 104LL * v11;
    if ( DriverVersion >= 0x7005 )
    {
      v14 = *(_DWORD *)(v13 + a2 + 92);
      if ( v14 > 1 )
      {
        WdLogSingleEntry1(1LL, *(unsigned int *)(v13 + a2 + 92));
        v19 = *(unsigned int *)(v13 + a2 + 92);
        v20 = L"Too many UEFI Frame Buffer Ranges specified in a segment. Maximum allowed is 1. Driver reported %d";
        WdLogGlobalForLineNumber = 143;
        goto LABEL_31;
      }
      if ( v14 )
      {
        if ( v9 )
        {
          v22 = v10;
          WdLogSingleEntry2(1LL, v10, v11);
          WdLogGlobalForLineNumber = 155;
          DxgkLogInternalTriageEvent(
            v23,
            0x40000LL,
            v24,
            (__int64)L"Only one segment can have UEFI Frame Buffer Ranges, driver reported at segment %d and %d",
            v22,
            v11,
            0LL,
            0LL);
          return 0;
        }
        v10 = v11;
        v9 = 1;
      }
    }
    else
    {
      *(_DWORD *)(v13 + a2 + 92) = 0;
    }
    v15 = *(_QWORD *)(v13 + a2 + 16);
    if ( (v15 & 0xFFF) != 0 )
    {
      WdLogSingleEntry2(1LL, v11, v15);
      v31 = *(_QWORD *)(v13 + a2 + 16);
      WdLogGlobalForLineNumber = 170;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Segment %u size (%I64u) must be page aligned",
        v11,
        v31,
        0LL,
        0LL);
      return 0;
    }
    v16 = *(_DWORD *)(v13 + a2);
    if ( v16 >= 0x800000 || (v16 & 2) != 0 )
    {
LABEL_14:
      WdLogSingleEntry1(1LL, v11);
      v19 = v11;
      v20 = L"Invalid flags specified for segment #%d";
      WdLogGlobalForLineNumber = 186;
LABEL_31:
      DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)v20, v19, 0LL, 0LL, 0LL);
      return 0;
    }
    if ( (v16 & 0x80u) != 0 )
    {
      if ( (*(_DWORD *)(v13 + a2) & 0x300) == 0x300 )
      {
        goto LABEL_14;
      }
    }
    else if ( (v16 & 0x300) != 0 )
    {
      goto LABEL_14;
    }
    if ( (v16 & 0x2000) != 0 && (v16 & 5) != 0 )
    {
      WdLogSingleEntry1(1LL, v11);
      v19 = v11;
      v20 = L"The Aperture and CpuVisible flags cannot be set when SupportsCpuHostAperture is set. pSegmentDescriptor #%d";
      WdLogGlobalForLineNumber = 194;
      goto LABEL_31;
    }
    if ( (v16 & 0x400000) != 0 )
    {
      v21 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 5158LL);
      result = 1;
      if ( !(_WORD)v21 )
      {
        v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 5158LL);
        WdLogSingleEntry3(1LL, v21, 1LL, v11);
        WdLogGlobalForLineNumber = 205;
        DxgkLogInternalTriageEvent(
          1LL,
          0x40000LL,
          v26,
          (__int64)L"AperturePreservedDuringStandby flag cannot be specified unless DXGK_FEATURE_EXTENDED_SEGMENT_FLAGS Ve"
                    "rsion (%u) >= %u. pSegmentDescriptor #%d",
          v25,
          1LL,
          v11,
          0LL);
        return 0;
      }
      if ( (v16 & 1) == 0 )
      {
        WdLogSingleEntry1(1LL, v11);
        v19 = v11;
        v20 = L"AperturePreservedDuringStandby flag must also specify Aperture. pSegmentDescriptor #%d";
        WdLogGlobalForLineNumber = 211;
        goto LABEL_31;
      }
      if ( (v16 & 0x80u) == 0 )
      {
        WdLogSingleEntry1(1LL, v11);
        v19 = v11;
        v20 = L"AperturePreservedDuringStandby flag must also specify PreservedDuringStandby. pSegmentDescriptor #%d";
        WdLogGlobalForLineNumber = 217;
        goto LABEL_31;
      }
    }
    else
    {
      result = 1;
    }
    ++v11;
  }
  if ( (unsigned int)v5 <= (unsigned int)v7 )
  {
    return result;
  }
  WdLogSingleEntry2(1LL, v5, v7);
  WdLogGlobalForLineNumber = 227;
  DxgkLogInternalTriageEvent(
    v29,
    0x40000LL,
    v30,
    (__int64)L"PagingBufferSegmentId (%u) must be less than or equal to the segment count (%u)",
    v5,
    v7,
    0LL,
    0LL);
  return 0;
}

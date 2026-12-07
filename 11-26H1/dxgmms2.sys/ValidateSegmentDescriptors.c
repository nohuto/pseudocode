/*
 * XREFs of ValidateSegmentDescriptors
 * Callers:
 *     CreateAndInitializeSegmentsAndMmus
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateSegmentDescriptors(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int16 v6; // bp
  __int16 v7; // r11
  unsigned __int16 i; // r10
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  const wchar_t *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int16 v30; // r11
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-48h]
  __int64 v36; // [rsp+20h] [rbp-48h]
  __int64 v37; // [rsp+28h] [rbp-40h]
  __int64 v38; // [rsp+30h] [rbp-38h]

  v6 = -1;
  v7 = -1;
  for ( i = 0; i < a3; ++i )
  {
    v9 = i;
    v10 = 104LL * i;
    v11 = *(_DWORD *)(v10 + a2 + 96);
    if ( v11 > 1 )
    {
      WdLogSingleEntry2(1LL, i, *(int *)(v10 + a2 + 96));
      v17 = *(int *)(v10 + a2 + 96);
      v18 = L"Invalid value for DXGK_SEGMENTDESCRIPTOR5[%u]::SegmentType (%u)";
      WdLogGlobalForLineNumber = 192;
      goto LABEL_37;
    }
    v12 = *(_DWORD *)(v10 + a2);
    if ( (v12 & 0x40902B) != 0 || v12 >= 0x800000 )
    {
      WdLogSingleEntry3(1LL, i, *(unsigned int *)(v10 + a2), 4231211LL);
      v17 = *(unsigned int *)(v10 + a2);
      v18 = L"Invalid value for DXGK_SEGMENTDESCRIPTOR5[%u]::Flags. Value (%u) cannot contain the bits (%u), or set reserved bits";
      v38 = 4231211LL;
      WdLogGlobalForLineNumber = 207;
LABEL_38:
      v37 = v17;
LABEL_39:
      DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)v18, v9, v37, v38, 0LL);
      return 0;
    }
    v13 = *(_DWORD *)(v10 + a2 + 92);
    if ( v13 > 1 )
    {
      WdLogSingleEntry1(1LL, *(unsigned int *)(v10 + a2 + 92));
      v36 = *(unsigned int *)(v10 + a2 + 92);
      WdLogGlobalForLineNumber = 218;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Too many UEFI Frame Buffer Ranges specified in a segment. Maximum allowed is 1. Driver reported %d",
        v36,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    if ( v13 )
    {
      if ( v6 != 0xFFFF )
      {
        v20 = i + 1LL;
        v9 = v6 + 1LL;
        WdLogSingleEntry2(1LL, v9, v20);
        v18 = L"Only one segment can have UEFI Frame Buffer Ranges, driver reported at segment ID %d and %d";
        v38 = 0LL;
        v37 = v20;
        WdLogGlobalForLineNumber = 231;
        goto LABEL_39;
      }
      v6 = i;
    }
    if ( v11 == 1 )
    {
      if ( !i )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 246;
        DxgkLogInternalTriageEvent(
          v21,
          0x40000LL,
          v22,
          (__int64)L"Segment with SegmentType=DXGK_SEGMENTTYPE_LOCAL cannot be segment 0",
          246LL,
          0LL,
          0LL,
          0LL);
        return 0;
      }
      v14 = *(_QWORD *)(v10 + a2 + 16);
      if ( !v14 )
      {
        WdLogSingleEntry2(1LL, i, 0LL);
        v17 = *(_QWORD *)(v10 + a2 + 16);
        v18 = L"DXGK_SEGMENTDESCRIPTOR5[%u]::Size (%I64u) cannot be 0";
        WdLogGlobalForLineNumber = 255;
        goto LABEL_37;
      }
      if ( (v14 & 0xFFF) != 0 )
      {
        WdLogSingleEntry2(1LL, i, v14);
        v17 = *(_QWORD *)(v10 + a2 + 16);
        v18 = L"DXGK_SEGMENTDESCRIPTOR5[%u]::Size (%I64u) must be page aligned";
        WdLogGlobalForLineNumber = 264;
        goto LABEL_37;
      }
      if ( *(int *)(v10 + a2 + 100) > 15 )
      {
        WdLogSingleEntry2(1LL, i, *(int *)(v10 + a2 + 100));
        v17 = *(int *)(v10 + a2 + 100);
        v18 = L"DXGK_SEGMENTDESCRIPTOR5[%u]::SlabSize cannot exceed 128MB (DXGK_PAGESIZE_128MB)";
        WdLogGlobalForLineNumber = 273;
LABEL_37:
        v38 = 0LL;
        goto LABEL_38;
      }
    }
    else
    {
      if ( i )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 282;
        DxgkLogInternalTriageEvent(
          v25,
          0x40000LL,
          v26,
          (__int64)L"Segment with SegmentType=DXGK_SEGMENTTYPE_LOCAL must be segment 0",
          282LL,
          0LL,
          0LL,
          0LL);
        return 0;
      }
      if ( *(_DWORD *)(v10 + a2 + 100) != -1 )
      {
        WdLogSingleEntry1(1LL, *(int *)(v10 + a2 + 100));
        v35 = *(int *)(v10 + a2 + 100);
        WdLogGlobalForLineNumber = 290;
        DxgkLogInternalTriageEvent(
          v23,
          0x40000LL,
          v24,
          (__int64)L"System memory segments must specify SlabSize=DXGK_PAGESIZE_UNKNOWN",
          v35,
          0LL,
          0LL,
          0LL);
        return 0;
      }
      v19 = *(_QWORD *)(v10 + a2 + 16);
      if ( v19 )
      {
        WdLogSingleEntry2(1LL, 0LL, v19);
        v17 = *(_QWORD *)(v10 + a2 + 16);
        v18 = L"DXGK_SEGMENTDESCRIPTOR5[%u]::Size (%I64u) must be zero for system memory segments";
        WdLogGlobalForLineNumber = 299;
        goto LABEL_37;
      }
      v7 = 0;
    }
    if ( (v12 & 0x80u) == 0 && (v12 & 0x300) != 0
      || (*(_DWORD *)(v10 + a2) & 0x200) != 0 && (*(_DWORD *)(v10 + a2) & 0x100) != 0 )
    {
      WdLogSingleEntry1(1LL, i);
      v18 = L"Invalid flags specified for segment #%d";
      v38 = 0LL;
      v37 = 0LL;
      WdLogGlobalForLineNumber = 315;
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(v10 + a2) & 0x2004) == 0x2004 )
    {
      WdLogSingleEntry1(1LL, i);
      v18 = L"The CpuVisible flag cannot be set when SupportsCpuHostAperture is set. pSegmentDescriptor #%d";
      v38 = 0LL;
      v37 = 0LL;
      WdLogGlobalForLineNumber = 324;
      goto LABEL_39;
    }
  }
  if ( a4 )
  {
    v30 = v7 + 1;
    if ( a4 != v30 )
    {
      v31 = a4;
      v32 = v30;
      WdLogSingleEntry2(1LL, a4, v30);
      WdLogGlobalForLineNumber = 339;
      DxgkLogInternalTriageEvent(
        v33,
        0x40000LL,
        v34,
        (__int64)L"PagingBufferSegmentId (%u) must be 0 (contiguous physical memory), or the system memory segment (%u)",
        v31,
        v32,
        0LL,
        0LL);
      return 0;
    }
  }
  return 1;
}

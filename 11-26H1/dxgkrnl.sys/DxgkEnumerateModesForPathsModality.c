/*
 * XREFs of DxgkEnumerateModesForPathsModality
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCD_MODE_RESULT_SET@@QEAA@XZ
 *     ??0CCD_TOPOLOGY@@QEAA@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ??1CCD_MODE_RESULT_SET@@QEAA@XZ
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?PopLastMode@CCD_MODE_RESULT_SET@@QEAA_NAEAUD3DKMT_PATHMODALITY_MODE_RESULT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DMMVideoSignalInfoToDisplayConfigVideoSignalInfo
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkEnumerateModesForPathsModality(
        __int64 a1,
        struct D3DKMT_GETPATHSMODALITY *a2,
        __int64 a3,
        PVOID *a4,
        unsigned int *a5)
{
  unsigned int v6; // r12d
  int v8; // edi
  int v9; // r15d
  int v10; // eax
  NTSTATUS v11; // edi
  unsigned int v12; // r12d
  __int64 v13; // r14
  unsigned __int64 v14; // rax
  unsigned int v15; // r14d
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID BaseAddress; // [rsp+50h] [rbp-178h] BYREF
  int v29; // [rsp+58h] [rbp-170h] BYREF
  __int64 v30; // [rsp+60h] [rbp-168h]
  char v31; // [rsp+68h] [rbp-160h]
  unsigned int i; // [rsp+70h] [rbp-158h]
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-150h] BYREF
  SIZE_T Length; // [rsp+80h] [rbp-148h]
  _BYTE v35[48]; // [rsp+88h] [rbp-140h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-110h]
  _DWORD v37[28]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v38[76]; // [rsp+130h] [rbp-98h] BYREF
  int v39; // [rsp+17Ch] [rbp-4Ch]
  int v40; // [rsp+184h] [rbp-44h]

  v6 = a3;
  v8 = a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2171;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2171);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2171);
  if ( a2 && a4 && a5 )
  {
    *a4 = 0LL;
    *a5 = 0;
    if ( (v8 & 0xFEFD7FFF) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 290;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(Flags & ~(D3DKMT_GETPATHSMODALITY_DIAG_LOG_FUNCTIONAL_VIDPN | D3DKMT_GETPATHSMODALITY_ALLOW_BML_RAWMODE | D3DKM"
         "T_GETPATHSMODALITY_INCLUDING_NON_DESKTOP)) == 0",
        290LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v38, a2);
    v9 = v39;
    if ( (v8 & 0x8000) != 0 )
    {
      v39 |= 1u;
    }
    if ( (v8 & 0x1000000) != 0 )
    {
      v40 |= 1u;
    }
    CCD_MODE_RESULT_SET::CCD_MODE_RESULT_SET((CCD_MODE_RESULT_SET *)v35);
    v10 = CCD_TOPOLOGY::EnumerateFunctionalModesWorker(
            (CCD_TOPOLOGY *)v38,
            v8 | 0x40000u,
            v6,
            (struct CCD_MODE_RESULT_SET *)v35);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 1021;
    }
    if ( v11 < 0 )
    {
      goto LABEL_41;
    }
    v12 = v36;
    v13 = (unsigned int)v36;
    v14 = 88LL * (unsigned int)v36;
    if ( v14 > 0xFFFFFFFF )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v36);
      WdLogGlobalForLineNumber = 319;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocated a buffer to store %I64d modes.",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
      CCD_MODE_RESULT_SET::~CCD_MODE_RESULT_SET((CCD_MODE_RESULT_SET *)v35);
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v38);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
      }
      return 3221225621LL;
    }
    else
    {
      BaseAddress = 0LL;
      Length = (unsigned int)v14;
      RegionSize = (unsigned int)v14;
      v11 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
      if ( v11 >= 0 )
      {
        ProbeForWrite(BaseAddress, Length, 1u);
        v15 = 0;
        for ( i = 0; v15 < v12; i = v15 )
        {
          memset(v37, 0, sizeof(v37));
          if ( !CCD_MODE_RESULT_SET::PopLastMode(
                  (CCD_MODE_RESULT_SET *)v35,
                  (struct D3DKMT_PATHMODALITY_MODE_RESULT *)v37) )
          {
            break;
          }
          v16 = 88LL * v15;
          *(_DWORD *)((char *)BaseAddress + v16 + 48) = v37[16];
          *(_DWORD *)((char *)BaseAddress + v16 + 52) = v37[17];
          *(_DWORD *)((char *)BaseAddress + v16 + 56) = v37[19];
          *((_BYTE *)BaseAddress + v16 + 76) = v37[26];
          DMMVideoSignalInfoToDisplayConfigVideoSignalInfo((__int64)v37, (__int64)BaseAddress + v16);
          *(_DWORD *)((char *)BaseAddress + v17 + 60) = v37[22];
          *(_DWORD *)((char *)BaseAddress + v17 + 64) = v37[23];
          *(_DWORD *)((char *)BaseAddress + v17 + 68) = v37[24];
          *(_DWORD *)((char *)BaseAddress + v17 + 72) = v37[25];
          v18 = v37[27] >> 2;
          *(_DWORD *)((char *)BaseAddress + v17 + 80) ^= ((unsigned __int8)(v37[27] >> 2) ^ (unsigned __int8)*(_DWORD *)((char *)BaseAddress + v17 + 80)) & 0x3F;
          *(_DWORD *)((char *)BaseAddress + v17 + 80) ^= (v18 ^ *(_DWORD *)((char *)BaseAddress + v17 + 80)) & 0xFC0000;
          *(_DWORD *)((char *)BaseAddress + v17 + 80) ^= (v18 ^ *(_DWORD *)((char *)BaseAddress + v17 + 80)) & 0x3F000;
          *(_DWORD *)((char *)BaseAddress + v17 + 80) ^= ((unsigned __int16)v18 ^ (unsigned __int16)*(_DWORD *)((char *)BaseAddress + v17 + 80)) & 0xFC0;
          *(_DWORD *)((char *)BaseAddress + v17 + 80) ^= (v18 ^ *(_DWORD *)((char *)BaseAddress + v17 + 80)) & 0x3F000000;
          ++v15;
        }
        *a4 = BaseAddress;
        *a5 = v12;
LABEL_41:
        v39 = v9;
        CCD_MODE_RESULT_SET::~CCD_MODE_RESULT_SET((CCD_MODE_RESULT_SET *)v35);
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v38);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
          }
        }
        return (unsigned int)v11;
      }
      WdLogSingleEntry1(6LL, v13);
      WdLogGlobalForLineNumber = 329;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate virtual memory for %I64d modes.",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
      CCD_MODE_RESULT_SET::~CCD_MODE_RESULT_SET((CCD_MODE_RESULT_SET *)v35);
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v38);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v29);
      }
      return 3221225626LL;
    }
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v29);
    }
    return 3221225485LL;
  }
}

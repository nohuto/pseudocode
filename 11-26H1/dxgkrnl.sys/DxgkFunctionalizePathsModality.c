/*
 * XREFs of DxgkFunctionalizePathsModality
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkFunctionalizePathsModality(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+50h] [rbp-59h] BYREF
  __int64 v13; // [rsp+58h] [rbp-51h]
  char v14; // [rsp+60h] [rbp-49h]
  int v15; // [rsp+70h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-31h]
  __int64 v17; // [rsp+88h] [rbp-21h]
  __int16 v18; // [rsp+90h] [rbp-19h]
  __int128 v19; // [rsp+98h] [rbp-11h]
  __int64 v20; // [rsp+A8h] [rbp-1h]
  __int64 v21; // [rsp+B0h] [rbp+7h]
  char v22; // [rsp+B8h] [rbp+Fh]
  BOOL v23; // [rsp+BCh] [rbp+13h]
  int v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C4h] [rbp+1Bh]
  __int64 v26; // [rsp+D0h] [rbp+27h]

  v12 = -1;
  v4 = a1;
  v13 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2168;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2168);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2168);
  if ( a2 )
  {
    if ( (v4 & 0xDEFD7FFF) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 239;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(Flags & ~(D3DKMT_GETPATHSMODALITY_FUNCTIONALIZE_FLAGS)) == 0",
        239LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v21 = a2;
    v15 = 0;
    v17 = 0LL;
    v18 = 0;
    v20 = 0LL;
    v22 = 0;
    v25 = 0LL;
    v26 = 0LL;
    v16 = 0LL;
    v19 = 0LL;
    v24 = 1;
    v23 = (v4 & 0x8000) != 0;
    if ( (v4 & 0x1000000) != 0 )
    {
      LODWORD(v25) = v25 | 1;
    }
    v8 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)&v15, v4, 0LL);
    v23 = 0;
    v9 = v8;
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v15);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
    if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v12);
    }
    return v9;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
    if ( v14 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v12);
      }
    }
    return 3221225485LL;
  }
}

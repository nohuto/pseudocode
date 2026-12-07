/*
 * XREFs of NtDxgkUnmapProcessDebugBlob
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkUnmapProcessDebugBlob(volatile void *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  char v13; // [rsp+60h] [rbp-28h]
  __int128 Destination; // [rsp+68h] [rbp-20h] BYREF
  __int64 v15; // [rsp+78h] [rbp-10h]

  if ( !(unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v11 = -1;
  v12 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v13 = 1;
    v11 = 2238;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2238);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v11, 2238);
  Destination = 0LL;
  v15 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  if ( *((_QWORD *)&Destination + 1) )
  {
    v7 = DxgkMapUnmapProcessDebugBlob((unsigned int)Destination, (void **)&Destination + 1, 0LL, 0);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 6668;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkMapUnmapProcessDebugBlob failed for unmapping debug blob. Returning 0x%x",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
    if ( v13 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v11);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6661;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Null buffer passed in to NtDxgkUnmapProcessDebugBlob, returning 0x%x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
    if ( v13 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v11);
      }
    }
    return 3221225485LL;
  }
}

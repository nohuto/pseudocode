/*
 * XREFs of NtDxgkMapProcessDebugBlob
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
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkMapProcessDebugBlob(volatile void *Destination)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h]
  char v11; // [rsp+60h] [rbp-28h]
  __int128 Destinationa; // [rsp+68h] [rbp-20h] BYREF
  void *v13; // [rsp+78h] [rbp-10h] BYREF

  if ( !(unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2237;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2237);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2237);
  Destinationa = 0LL;
  v13 = 0LL;
  RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
  v5 = DxgkMapUnmapProcessDebugBlob((unsigned int)Destinationa, &v13, (unsigned __int64 *)&Destinationa + 1, 1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    RtlCopyToUser(Destination, &Destinationa, 0x18uLL);
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 6615;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkMapUnmapProcessDebugBlob failed. Returning 0x%x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v9);
    }
  }
  return (unsigned int)v6;
}

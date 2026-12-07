/*
 * XREFs of DxgkSetSyncRefreshCountWaitTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetSyncRefreshCountWaitTarget(volatile void *Source, __int64 a2, __int64 a3)
{
  unsigned int refreshed; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+30h] [rbp-28h]
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF

  v8 = -1;
  v9 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v10 = 1;
    v8 = 2026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2026);
    }
  }
  else
  {
    v10 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v8, 2026);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  refreshed = DxgkSetSyncRefreshCountWaitTargetInternal(
                (unsigned int)Destination,
                DWORD1(Destination),
                DWORD2(Destination),
                HIDWORD(Destination));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v8);
  if ( v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v8);
  }
  return refreshed;
}

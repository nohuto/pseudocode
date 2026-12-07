/*
 * XREFs of NtDxgkCreateTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkCreateTrackedWorkload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  const wchar_t *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A0h]
  char v13; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-88h]
  char v15; // [rsp+78h] [rbp-80h] BYREF
  int v16; // [rsp+B8h] [rbp-40h]
  __int128 v17; // [rsp+C0h] [rbp-38h]
  __int128 v18; // [rsp+D0h] [rbp-28h]
  __int128 v19; // [rsp+E0h] [rbp-18h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v11 = -1;
  v12 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v13 = 1;
    v11 = 2206;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2206);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v11, 2206);
  P = 0LL;
  v16 = 0;
  if ( DXGPROCESS::GetCurrent(v4, v3) )
  {
    v7 = -1073741637LL;
    v5 = -1073741637;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 156;
    v6 = L"Tracked workload not supported, returning 0x%I64x";
  }
  else
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 149;
    v6 = L"Invalid process context, returning 0x%I64x";
    v7 = -1073741811LL;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, v7, 0LL, 0LL, 0LL, 0LL);
  if ( P != &v15 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v16 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
  if ( v13 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v11);
  }
  return v5;
}

/*
 * XREFs of ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiCommitVidPn(ADAPTER_DISPLAY *this, const struct _DXGKARG_COMMITVIDPN *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  KIRQL CurrentIrql; // al
  __int64 v7; // r15
  struct DXGTHREAD *v8; // rdi
  struct DXGTHREAD *Current; // rax
  int v10; // r14d
  __int64 v11; // rbx
  KIRQL v12; // al
  ULONG v13; // eax
  ULONG64 v14; // rdx
  __int64 v15; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  ULONG TimeIncrement; // [rsp+50h] [rbp-89h]
  int v21; // [rsp+58h] [rbp-81h] BYREF
  __int64 v22; // [rsp+60h] [rbp-79h]
  char v23; // [rsp+68h] [rbp-71h]
  _OWORD v24[5]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v25[8]; // [rsp+C0h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  memset(v24, 0, 0x48uLL);
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 5009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 5009);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 5009);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  TimeIncrement = KeQueryTimeIncrement();
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v7 = CurrentIrql;
  v8 = 0LL;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v8 = Current) != 0LL) )
  {
    v10 = *((_DWORD *)Current + 12);
  }
  else
  {
    v10 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v25,
    *((struct DXGADAPTER **)this + 2));
  v11 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_COMMITVIDPN *))(*((_QWORD *)this + 2) + 656LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v25[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v7 != KeGetCurrentIrql() )
  {
    v12 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v7, v12);
    WdLogGlobalForLineNumber = 881;
  }
  if ( v8 && *((_DWORD *)v8 + 12) != v10 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v8 + 12), v10, 0LL);
    WdLogGlobalForLineNumber = 73;
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v13 = KeQueryTimeIncrement();
  if ( (int)v11 < 0 )
  {
    LODWORD(v14) = v11;
  }
  else
  {
    v14 = (SharedUserData.TickCountQuad * v13 - SharedUserData.TickCountQuad * TimeIncrement) / 0x2710;
  }
  v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 412LL);
  DWORD1(v24[3]) = a2->Flags;
  DWORD2(v24[3]) = a2->AffectedVidPnSourceId;
  v24[0] = 0x480000001EuLL;
  memset(&v24[1], 0, 28);
  LODWORD(v24[3]) = 86;
  HIDWORD(v24[3]) = v14;
  *(_QWORD *)&v24[4] = v15;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v24, CurrentProcessSessionId);
  WdLogSingleEntry5(
    4LL,
    v11,
    (__int64)a2->hFunctionalVidPn,
    a2->AffectedVidPnSourceId,
    a2->MonitorConnectivityChecks,
    (__int64)a2->hPrimaryAllocation);
  WdLogGlobalForLineNumber = 910;
  if ( (_DWORD)v11 != -1073741801 && (_DWORD)v11 != -1071774920 && (_DWORD)v11 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 912;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
  }
  return (unsigned int)v11;
}

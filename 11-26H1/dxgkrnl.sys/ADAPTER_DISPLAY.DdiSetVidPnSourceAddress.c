/*
 * XREFs of ?DdiSetVidPnSourceAddress@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 * Callers:
 *     ADAPTER_DISPLAY_DdiSetVidPnSourceAddress
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiSetVidPnSourceAddress(
        ADAPTER_DISPLAY *this,
        const struct _DXGKARG_SETVIDPNSOURCEADDRESS *a2,
        __int64 a3)
{
  char v5; // r13
  __int64 v6; // rcx
  KIRQL CurrentIrql; // al
  __int64 v8; // r12
  struct DXGTHREAD *v9; // rdi
  int v10; // r15d
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGTHREAD *Current; // rax
  KIRQL v17; // al
  int v18; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+58h] [rbp-31h]
  char v20; // [rsp+60h] [rbp-29h]
  _BYTE v21[8]; // [rsp+68h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-19h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 5010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5010);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 5010);
  v5 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
    v5 = 1;
  }
  v6 = *((_QWORD *)this + 2);
  if ( *(int *)(v6 + 3116) < 1105 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, const struct _DXGKARG_SETVIDPNSOURCEADDRESS *))(v6 + 640))(
            *(_QWORD *)(v6 + 288),
            a2);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4916));
    CurrentIrql = KeGetCurrentIrql();
    v8 = CurrentIrql;
    v9 = 0LL;
    if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v9 = Current) != 0LL) )
    {
      v10 = *((_DWORD *)Current + 12);
    }
    else
    {
      v10 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v21,
      *((struct DXGADAPTER **)this + 2));
    v11 = (*(__int64 (__fastcall **)(_QWORD, const struct _DXGKARG_SETVIDPNSOURCEADDRESS *))(*((_QWORD *)this + 2)
                                                                                           + 640LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
            a2);
    if ( v21[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v8 != KeGetCurrentIrql() )
    {
      v17 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v8, v17);
      WdLogGlobalForLineNumber = 956;
    }
    if ( v9 && *((_DWORD *)v9 + 12) != v10 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v9 + 12), v10, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  }
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace();
  v12[3] = (int)v11;
  v12[4] = a2->VidPnSourceId;
  v12[5] = a2->PrimarySegment;
  v12[6] = a2->PrimaryAddress.QuadPart;
  v12[7] = a2->hAllocation;
  WdLogGlobalForLineNumber = 979;
  if ( v11 != -1073741811 && v11 != -1073741801 && v11 )
  {
    WdLogSingleEntry1(2LL, (int)v11);
    WdLogGlobalForLineNumber = 981;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      (int)v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v5 )
  {
    DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
  }
  return v11;
}

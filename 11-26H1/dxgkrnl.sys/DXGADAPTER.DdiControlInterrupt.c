/*
 * XREFs of ?DdiControlInterrupt@DXGADAPTER@@QEAAJW4_DXGK_INTERRUPT_TYPE@@EI@Z
 * Callers:
 *     ?StartHwVSync@DXGDODPRESENT@@QEAAXXZ
 *     ?StopHwVSync@DXGDODPRESENT@@QEAAXXZ
 *     DXGADAPTER_DdiControlInterrupt
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiControlInterrupt(
        DXGADAPTER *this,
        DXGK_INTERRUPT_TYPE a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  KIRQL CurrentIrql; // al
  __int64 v9; // r13
  struct DXGTHREAD *v10; // r14
  struct DXGTHREAD *Current; // rax
  int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  KIRQL v21; // al
  struct _DXGKARG_CONTROLINTERRUPT2 v22; // [rsp+50h] [rbp-49h]
  int v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-39h]
  char v25; // [rsp+68h] [rbp-31h]
  _BYTE v26[8]; // [rsp+70h] [rbp-29h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-21h] BYREF

  v4 = (unsigned __int8)a3;
  v6 = a2;
  if ( *((int *)this + 779) >= 1300 && *((_QWORD *)this + 112) )
  {
    v22.InterruptType = a2;
    v22.InterruptState = (_BYTE)a3 == 0;
    return DXGADAPTER::DdiControlInterrupt2(this, v22, 0LL, a4);
  }
  else
  {
    v23 = -1;
    v24 = 0LL;
    if ( (qword_1401684C0 & 2) != 0 )
    {
      v25 = 1;
      v23 = 5038;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5038);
      }
    }
    else
    {
      v25 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 5038);
    DXGADAPTER::AcquireDdiSync((__int64)this, 1);
    _InterlockedIncrement((volatile signed __int32 *)this + 1229);
    CurrentIrql = KeGetCurrentIrql();
    v9 = CurrentIrql;
    v10 = 0LL;
    if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v10 = Current) != 0LL) )
    {
      v12 = *((_DWORD *)Current + 12);
    }
    else
    {
      v12 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v26, this);
    LOBYTE(v13) = v4;
    v14 = (*((int (__fastcall **)(_QWORD, _QWORD, __int64))this + 87))(*((_QWORD *)this + 36), (unsigned int)v6, v13);
    if ( v26[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v9 != KeGetCurrentIrql() )
    {
      v21 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v9, v21);
      WdLogGlobalForLineNumber = 1823;
    }
    if ( v10 )
    {
      v16 = *((int *)v10 + 12);
      if ( (_DWORD)v16 != v12 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v10 + 12), v12, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1229);
    if ( (_DWORD)v6 == 3 && (int)v14 >= 0 )
    {
      LOBYTE(v16) = v4;
      PoNotifyVSyncChange(v16);
    }
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15, v17);
    v18[3] = v14;
    v18[4] = v6;
    v18[5] = v4;
    WdLogGlobalForLineNumber = 1836;
    if ( (_DWORD)v14 != -1073741823 && (_DWORD)v14 != -1073741822 && (_DWORD)v14 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 1838;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(this);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
      }
    }
    return (unsigned int)v14;
  }
}

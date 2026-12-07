/*
 * XREFs of ?DdiSetPowerPState@DXGADAPTER@@QEAAJKK@Z
 * Callers:
 *     ?ProcessPStateTransitionRequest@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiSetPowerPState(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r15d
  KIRQL CurrentIrql; // al
  __int64 v7; // r14
  struct DXGTHREAD *v8; // rbx
  struct DXGTHREAD *Current; // rax
  int v10; // ebp
  __int64 v11; // rsi
  KIRQL v12; // al
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // [rsp+50h] [rbp-88h] BYREF
  __int64 v17; // [rsp+58h] [rbp-80h]
  char v18; // [rsp+60h] [rbp-78h]
  _BYTE v19[56]; // [rsp+68h] [rbp-70h] BYREF

  v3 = a3;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5125;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5125);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 5125);
  _InterlockedIncrement((volatile signed __int32 *)this + 1229);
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
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, this);
  v11 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 111))(*((_QWORD *)this + 36), a2, v3);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v7 != KeGetCurrentIrql() )
  {
    v12 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v7, v12);
    WdLogGlobalForLineNumber = 2604;
  }
  if ( v8 && *((_DWORD *)v8 + 12) != v10 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v8 + 12), v10, 0LL);
    WdLogGlobalForLineNumber = 73;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 1229);
  if ( (_DWORD)v11 && (_DWORD)v11 != 259 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 2606;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  }
  return (unsigned int)v11;
}

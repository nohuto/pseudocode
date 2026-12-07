/*
 * XREFs of ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?EvaluateException@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiRenderGdi(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_RENDERGDI *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER **v9; // r15
  struct DXGTHREAD *v10; // rsi
  int v11; // r14d
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  KIRQL v20; // al
  KIRQL CurrentIrql; // [rsp+50h] [rbp-E8h]
  int v23; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-C0h]
  char v25; // [rsp+80h] [rbp-B8h]
  ADAPTER_RENDER *v26; // [rsp+88h] [rbp-B0h]
  void *v27; // [rsp+90h] [rbp-A8h]
  struct _DXGKARG_RENDERGDI *v28; // [rsp+A0h] [rbp-98h]
  char *v29; // [rsp+B0h] [rbp-88h]
  _BYTE v30[24]; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE v31[56]; // [rsp+D0h] [rbp-68h] BYREF

  v26 = this;
  v27 = a2;
  v28 = a3;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 5066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5066);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 5066);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v30, Current);
  v9 = (struct DXGADAPTER **)((char *)this + 16);
  v29 = (char *)this + 16;
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v10 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v10 = DXGTHREAD::GetCurrent();
  }
  if ( v10 )
  {
    v11 = *((_DWORD *)v10 + 12);
  }
  else
  {
    v11 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v31, *v9);
  v12 = (*((__int64 (__fastcall **)(void *, struct _DXGKARG_RENDERGDI *))*v9 + 116))(a2, a3);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v31);
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v20 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v20);
    WdLogGlobalForLineNumber = 3303;
  }
  if ( v10 )
  {
    v14 = *((int *)v10 + 12);
    if ( (_DWORD)v14 != v11 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v10 + 12), v11, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*v9 + 1229);
  v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
  v16[3] = (int)v12;
  v16[4] = a2;
  v16[5] = a3->pDmaBuffer;
  v16[6] = a3->DmaSize;
  v16[7] = a3->pAllocationList;
  WdLogGlobalForLineNumber = 3310;
  if ( v12 != -1073741816
    && v12 != -1073741811
    && v12 != -1073741801
    && v12 != -1073741592
    && v12 != -1071775743
    && v12 != -1071775232
    && v12 )
  {
    WdLogSingleEntry1(2LL, (int)v12);
    WdLogGlobalForLineNumber = 3312;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      (int)v12,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*v9);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
  }
  return v12;
}

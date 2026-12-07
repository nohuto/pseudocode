/*
 * XREFs of ?DdiResumeFromPageFault@ADAPTER_RENDER@@QEAAXPEBU_DXGKARG_RESUME_FROM_PAGE_FAULT@@@Z
 * Callers:
 *     ADAPTER_RENDER_DdiResumeFromPageFault
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::DdiResumeFromPageFault(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_RESUME_FROM_PAGE_FAULT *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // rbp
  struct DXGTHREAD *v7; // rbx
  struct DXGTHREAD *Current; // rax
  int v9; // edi
  KIRQL v10; // al
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h]
  char v15; // [rsp+40h] [rbp-68h]
  _BYTE v16[56]; // [rsp+48h] [rbp-60h] BYREF

  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 5193;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5193);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 5193);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = 0LL;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v7 = Current) != 0LL) )
  {
    v9 = *((_DWORD *)Current + 12);
  }
  else
  {
    v9 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v16,
    *((struct DXGADAPTER **)this + 2));
  (*(void (__fastcall **)(_QWORD, const struct _DXGKARG_RESUME_FROM_PAGE_FAULT *))(*((_QWORD *)this + 2) + 1760LL))(
    *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
    a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v16);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v10 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v6, v10);
    WdLogGlobalForLineNumber = 1709;
  }
  if ( v7 && *((_DWORD *)v7 + 12) != v9 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v7 + 12), v9, 0LL);
    WdLogGlobalForLineNumber = 73;
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v13);
    }
  }
}

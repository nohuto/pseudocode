/*
 * XREFs of ?GetItem@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180573540
 * Callers:
 *     ?GetItem@CAppLayout@@W7EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180160E80 (-GetItem@CAppLayout@@W7EAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::GetItem(_RTL_CRITICAL_SECTION *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  PRTL_CRITICAL_SECTION_DEBUG v4; // rbp
  _RTL_CRITICAL_SECTION *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rdi
  LPCRITICAL_SECTION v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]

  v4 = (PRTL_CRITICAL_SECTION_DEBUG)a2;
  v7 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v12 = this;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  *a4 = 0LL;
  v9 = -2147024809;
  v13 = v8;
  if ( v4 < v7[3].DebugInfo )
  {
    v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v7[2].SpinCount + 8LL * (_QWORD)v4);
    v9 = (**v10)(v10, a3, a4);
  }
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return v9;
}

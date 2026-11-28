/*
 * XREFs of ?IsFullScreen@CAppLayout@@UEAAHXZ @ 0x180573F40
 * Callers:
 *     ?IsFullScreen@CAppLayout@@W7EAAHXZ @ 0x180160F30 (-IsFullScreen@CAppLayout@@W7EAAHXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::IsFullScreen(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  unsigned int v2; // esi
  LPCRITICAL_SECTION v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v4 = this;
  v2 = 1;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  if ( v1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)1
    || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v1[2].SpinCount + 24LL))(*(_QWORD *)v1[2].SpinCount) != 1 )
  {
    v2 = 0;
  }
  CThreadUseDetector::~CThreadUseDetector(&v4);
  return v2;
}

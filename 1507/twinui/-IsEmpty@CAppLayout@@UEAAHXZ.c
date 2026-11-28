/*
 * XREFs of ?IsEmpty@CAppLayout@@UEAAHXZ @ 0x180573B90
 * Callers:
 *     ?IsEmpty@CAppLayout@@W7EAAHXZ @ 0x180160F10 (-IsEmpty@CAppLayout@@W7EAAHXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::IsEmpty(CAppLayout *this)
{
  unsigned int v1; // esi
  _RTL_CRITICAL_SECTION *v3; // rcx
  LPCRITICAL_SECTION v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v1 = 0;
  if ( this )
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  else
    v3 = 0LL;
  v5 = v3;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
  if ( !*((_QWORD *)this + 15)
    || *((_QWORD *)this + 15) == 1LL
    && (*(unsigned int (__fastcall **)(_QWORD))(***((_QWORD ***)this + 14) + 24LL))(**((_QWORD **)this + 14)) == 4 )
  {
    v1 = 1;
  }
  CThreadUseDetector::~CThreadUseDetector(&v5);
  return v1;
}

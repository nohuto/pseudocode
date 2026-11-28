/*
 * XREFs of ?GetItemCount@CAppLayout@@UEAAIXZ @ 0x1805735E0
 * Callers:
 *     ?GetItemCount@CAppLayout@@W7EAAIXZ @ 0x180160E90 (-GetItemCount@CAppLayout@@W7EAAIXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 */

__int64 __fastcall CAppLayout::GetItemCount(CAppLayout *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  LPCRITICAL_SECTION v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  if ( this )
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v6 = v2;
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v4 = *((_DWORD *)this + 30);
  v7 = v3;
  CThreadUseDetector::~CThreadUseDetector(&v6);
  return v4;
}

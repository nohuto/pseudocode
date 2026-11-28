/*
 * XREFs of ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805738A0
 * Callers:
 *     ?GetLayoutEnv@CAppLayout@@W7EAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180160EE0 (-GetLayoutEnv@CAppLayout@@W7EAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 */

void __fastcall CAppLayout::GetLayoutEnv(CAppLayout *this, struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  __int128 v6; // xmm0
  LPCRITICAL_SECTION v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  if ( this )
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v7 = v4;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  v6 = *(_OWORD *)((char *)this + 72);
  v8 = v5;
  *(_OWORD *)a2 = v6;
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 88);
  *((_QWORD *)a2 + 4) = *((_QWORD *)this + 13);
  CThreadUseDetector::~CThreadUseDetector(&v7);
}

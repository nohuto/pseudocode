/*
 * XREFs of ?SetLayoutEnv@CAppLayout@@UEAAXPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180059980
 * Callers:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 */

void __fastcall CAppLayout::SetLayoutEnv(CAppLayout *this, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  char *v2; // rax
  char *v4; // rcx
  int v6; // eax
  __int128 v7; // xmm0
  char *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v2 = (char *)this - 8;
  v4 = 0LL;
  if ( v2 )
    v4 = (char *)this + 16;
  v8 = v4;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
  v7 = *(_OWORD *)a2;
  v9 = v6;
  *((_OWORD *)this + 4) = v7;
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 1);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 4);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v8);
}

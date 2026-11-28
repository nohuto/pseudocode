/*
 * XREFs of ?ClearLayout@PPILayoutOperation@@UEAAJXZ @ 0x1804CAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1805726DC (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall PPILayoutOperation::ClearLayout(PPILayoutOperation *this)
{
  char *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( this == (PPILayoutOperation *)160 )
    v2 = 0LL;
  else
    v2 = (char *)this + 16;
  *(_QWORD *)v7 = v2;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v3 = CAppLayoutOperation::_VerifyAndPrepareLayout((PPILayoutOperation *)((char *)this - 144), 0LL, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 90LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 248LL))(*((_QWORD *)this - 14), 7LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this - 14) + 224LL))(*((_QWORD *)this - 14), 1LL, 0LL);
  *((_DWORD *)this - 18) = 1;
  v3 = CAppLayoutOperation::_FinalizeLayout((char *)this - 144, 2LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 94LL;
    goto LABEL_8;
  }
LABEL_9:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v7);
  return v4;
}

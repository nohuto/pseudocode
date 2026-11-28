/*
 * XREFs of ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x1801D9CA0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionManager::GetSpecialAppTransitionInfo(
        CAppTransitionManager *this,
        struct IApplicationView *a2,
        enum AppTransitionTargetSpecialFlags *a3)
{
  unsigned int v3; // ebx
  char *v7; // rcx
  int v8; // eax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  __int64 v11; // r14
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  if ( this == (CAppTransitionManager *)72 )
    v7 = 0LL;
  else
    v7 = (char *)this + 24;
  *(_QWORD *)v13 = v7;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  *(_DWORD *)a3 = 0;
  v14 = v8;
  if ( *((_DWORD *)this + 51) )
  {
    v9 = *((_QWORD *)this + 18);
    v10 = 0LL;
    if ( v9 )
    {
      v11 = 0LL;
      while ( !(unsigned int)SHIsSameObject(a2, *(CMultitaskingViewElementBase **)(v11 + *((_QWORD *)this + 17))) )
      {
        ++v10;
        v11 += 16LL;
        if ( v10 >= v9 )
          goto LABEL_12;
      }
      *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)this + 17) + 16 * v10 + 8);
    }
  }
  else
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)0x8007139FLL);
  }
LABEL_12:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v13);
  return v3;
}

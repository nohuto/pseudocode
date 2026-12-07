/*
 * XREFs of ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModePositionerOperation::ChangeLayoutEnvironment(
        TabletModePositionerOperation *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // dl
  signed __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+28h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v10 = ((unsigned __int64)this + 16) & -(__int64)(this != (TabletModePositionerOperation *)176);
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v10, 1);
  v4 = CAppLayoutOperation::_VerifyAndPrepareLayout((TabletModePositionerOperation *)((char *)this - 152), 0LL, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 246LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)v6);
    goto LABEL_12;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this - 15) + 24LL))(*((_QWORD *)this - 15), &v12);
  if ( *((_DWORD *)a2 + 2) - *(_DWORD *)a2 == DWORD2(v12) - (_DWORD)v12
    && *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1) == HIDWORD(v12) - DWORD1(v12)
    && *((_DWORD *)a2 + 4) == (_DWORD)v13 )
  {
    (*(void (__fastcall **)(_QWORD, const struct LAYOUT_ENVIRONMENT_DETAILS *))(**((_QWORD **)this - 14) + 216LL))(
      *((_QWORD *)this - 14),
      a2);
    v8 = 0;
  }
  else
  {
    v5 = CAppLayoutOperation::_HandleNormalLayoutEnvChange((TabletModePositionerOperation *)((char *)this - 152), a2);
    v8 = 2;
    if ( v5 < 0 )
    {
LABEL_10:
      v6 = (unsigned int)v5;
      v7 = 251LL;
      goto LABEL_11;
    }
  }
  v5 = CAppLayoutOperation::_FinalizeLayout((TabletModePositionerOperation *)((char *)this - 152), v8);
  if ( v5 < 0 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this - 18) = 33;
  v5 = 0;
LABEL_12:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v10);
  return (unsigned int)v5;
}

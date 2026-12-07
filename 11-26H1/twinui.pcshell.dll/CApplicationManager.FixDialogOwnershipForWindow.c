/*
 * XREFs of ?FixDialogOwnershipForWindow@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$move@AEAV_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@@std@@YA$$QEAV_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@AEAV1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?destroy@?$__func@V_lambda_81eca81a5f016c5fce8d0d67dcd13009_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::_lambda_939ede04181d4efeb923265fe3cfcbad_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_54ad2aac6766b3dd649b2d27a87945a3___
 */

void __fastcall CApplicationManager::FixDialogOwnershipForWindow(CApplicationManager *this, HWND a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  if ( *((_QWORD *)this + 68) )
  {
    lambda_939ede04181d4efeb923265fe3cfcbad_::_lambda_939ede04181d4efeb923265fe3cfcbad_(v5, &v7, (__int64 *)this + 68);
    v2 = (_QWORD *)std::move<_lambda_94a52aaf293b463e10bcc0bf025ba50c_ &>((__int64)v5);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_54ad2aac6766b3dd649b2d27a87945a3___(v3, v2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4158LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    wistd::__function::__func<_lambda_81eca81a5f016c5fce8d0d67dcd13009_,long (unsigned long)>::destroy((__int64)v5);
  }
}

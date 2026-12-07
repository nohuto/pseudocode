/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRegistrationToken@@@Z
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, __int64 a2)
{
  _lambda_9fc94d21f183ab677b68d83a8859f594_ *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct EventRegistrationToken v13; // [rsp+48h] [rbp+10h] BYREF

  v13.value = a2;
  v3 = _lambda_9fc94d21f183ab677b68d83a8859f594_::_lambda_9fc94d21f183ab677b68d83a8859f594_(
         (_lambda_9fc94d21f183ab677b68d83a8859f594_ *)&v11,
         this,
         &v13);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___(
         v5,
         v4,
         *(_DWORD *)(v4 + 1352),
         v3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *((_BYTE *)this + 385) && (v9 = InputDialMenuStateModel::_DismissMenu(this), v10 = v9, v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1091LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1086LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}

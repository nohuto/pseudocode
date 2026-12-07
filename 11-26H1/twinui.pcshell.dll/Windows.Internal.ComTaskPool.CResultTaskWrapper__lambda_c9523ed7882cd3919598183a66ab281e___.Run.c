/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c9523ed7882cd3919598183a66ab281e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c9523ed7882cd3919598183a66ab281e___::Run(
        __int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 296LL) + 72LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 16) + 296LL),
         **(_QWORD **)(a1 + 24));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      812LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v2);
  }
  result = *(int **)(a1 + 32);
  *result = v3;
  return result;
}

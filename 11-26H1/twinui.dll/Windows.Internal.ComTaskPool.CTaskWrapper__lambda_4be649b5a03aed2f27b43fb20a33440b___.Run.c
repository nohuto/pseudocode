/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 104LL) + 40LL))(
         *(_QWORD *)(a1 + 16) + 104LL,
         *(unsigned int *)(a1 + 24),
         0LL);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      602LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v1);
  }
}

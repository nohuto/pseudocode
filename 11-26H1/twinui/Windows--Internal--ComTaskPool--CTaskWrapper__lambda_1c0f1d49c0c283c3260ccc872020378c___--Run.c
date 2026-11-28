/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c___::Run @ 0x1802C5F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009CD58 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c___::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  CPlayToReceiverManager *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CPlayToReceiverManager *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, CPlayToReceiverManager **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v5) >= 0 )
  {
    if ( v5 )
    {
      v2 = CPlayToReceiverManager::_Run(v5);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12C,
          (int)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
          (const char *)(unsigned int)v2);
    }
  }
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

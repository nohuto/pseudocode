/*
 * XREFs of ?DisplaySettingsChange@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e4f37fdae08429a84761ade0db4bdd38_::_lambda_e4f37fdae08429a84761ade0db4bdd38_
 *     CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  _RTL_CRITICAL_SECTION *v7; // rbx
  int v8; // edi
  _OWORD v10[3]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  v6 = a1 - 208;
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 184) & -(__int64)(a1 != 208));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  if ( *(_DWORD *)(v6 + 820) )
  {
    if ( (a3 & 0x20) != 0 )
    {
      v11 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v11) >= 0 && !v11 )
      {
        lambda_e4f37fdae08429a84761ade0db4bdd38_::_lambda_e4f37fdae08429a84761ade0db4bdd38_(v10, v6, &v12);
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___(*(int **)(a1 + 592), v10);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
    }
  }
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}

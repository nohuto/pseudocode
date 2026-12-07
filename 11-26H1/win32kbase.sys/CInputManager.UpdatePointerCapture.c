/*
 * XREFs of ?UpdatePointerCapture@CInputManager@@SAJII@Z
 * Callers:
 *     NtDCompositionUpdatePointerCapture
 * Callees:
 *     ?InsertAt@?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAAJAEBUPointerCaptureInfo@CInputManager@@I@Z
 *     ?RemoveAt@?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAAXI@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool
 */

__int64 __fastcall CInputManager::UpdatePointerCapture(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 UserInputMgrSessionState; // rax
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  if ( anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool() )
  {
    v6 = *(_QWORD *)W32GetUserInputMgrSessionState();
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 32));
    if ( *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL) )
    {
      do
      {
        if ( **(_DWORD **)(*(_QWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 16LL) + 8LL * v4) == a2 )
        {
          break;
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL) );
    }
    if ( v4 < *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL) )
    {
      UserInputMgrSessionState = W32GetUserInputMgrSessionState();
      if ( a1 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)UserInputMgrSessionState + 16LL) + 8LL * v4) + 4LL) = a1;
      }
      else
      {
        CStructDynamicArray<CInputManager::PointerCaptureInfo>::RemoveAt(*(_QWORD *)UserInputMgrSessionState + 16LL, v4);
      }
    }
    else if ( a1 )
    {
      v7 = *(_QWORD *)W32GetUserInputMgrSessionState();
      v8 = W32GetUserInputMgrSessionState();
      v11 = __PAIR64__(a1, a2);
      v2 = CStructDynamicArray<CInputManager::PointerCaptureInfo>::InsertAt(
             v7 + 16,
             &v11,
             *(_DWORD *)(*(_QWORD *)v8 + 24LL));
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(v6 + 32));
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}

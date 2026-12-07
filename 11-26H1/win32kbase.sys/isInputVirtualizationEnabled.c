/*
 * XREFs of isInputVirtualizationEnabled
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     CleanupLogonProcess
 *     InputUnInitialize
 *     IVStartupWorkerThread
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall isInputVirtualizationEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v7; // ebx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20616) )
  {
    return 0;
  }
  v7 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20620);
  return (unsigned int)W32GetCurrentWin32kSessionId() == v7;
}

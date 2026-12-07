/*
 * XREFs of IOCPDispatcher_Destroy
 * Callers:
 *     UninitializeInputSensorsOnSharedThread
 *     UserActivateMITInputProcessing
 * Callees:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 */

__int64 __fastcall IOCPDispatcher_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  HANDLE *v8; // rcx
  __int64 v9; // r8

  result = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(result + 20384) )
  {
    v8 = *(HANDLE **)(W32GetUserSessionState(v5, v4, v6) + 20384);
    if ( v8 )
    {
      IOCPDispatcher::`scalar deleting destructor'(v8);
    }
    result = W32GetUserSessionState(v8, v7, v9);
    *(_QWORD *)(result + 20384) = 0LL;
  }
  return result;
}

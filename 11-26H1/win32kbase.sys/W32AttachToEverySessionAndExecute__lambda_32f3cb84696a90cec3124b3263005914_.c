/*
 * XREFs of W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callers:
 *     ?W32kTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     _lambda_886f0718d54f63ba37976d1a3a98de38_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(__int64 a1)
{
  int CurrentWin32kSessionId; // ebp
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int MaxSessionCount; // r14d

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v4 = lambda_886f0718d54f63ba37976d1a3a98de38_::operator()(v3, 0, CurrentWin32kSessionId, a1);
  v5 = 1;
  MaxSessionCount = W32GetMaxSessionCount();
  if ( MaxSessionCount > 1 )
  {
    do
    {
      lambda_886f0718d54f63ba37976d1a3a98de38_::operator()(v6, v5++, CurrentWin32kSessionId, a1);
    }
    while ( v5 < MaxSessionCount );
  }
  return v4;
}

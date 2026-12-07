/*
 * XREFs of IsPTPInputEnabled
 * Callers:
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPTPInputEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 320) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 344) != 0;
  }
  return v6;
}

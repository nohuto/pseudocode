/*
 * XREFs of PpProcessClearProblem
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     __security_check_cookie
 *     PipForDeviceNodeSubtree
 */

__int64 __fastcall PpProcessClearProblem(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  _DWORD v4[4]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = *(_DWORD *)(a1 + 40);
  v1 = *(_QWORD *)(a1 + 16);
  v4[1] = 1;
  v4[2] = 5;
  if ( v1 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 312) + 40LL);
  }
  else
  {
    v2 = 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)(v2 + 300) - 789) <= 1 )
  {
    return 3221225558LL;
  }
  PipForDeviceNodeSubtree(v2, (__int64)PiResetProblemDevicesWorker, (__int64)v4);
  return 0LL;
}

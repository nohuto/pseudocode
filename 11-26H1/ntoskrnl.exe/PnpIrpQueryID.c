/*
 * XREFs of PnpIrpQueryID
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpQueryDeviceID
 *     PnpQueryID
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 * Callees:
 *     IopSynchronousCall
 *     memset_0
 */

__int64 __fastcall PnpIrpQueryID(_QWORD *a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int16 v7; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+38h] [rbp-50h]

  *a3 = 0LL;
  memset_0(&v7, 0, 0x48uLL);
  v8 = a2;
  v7 = 4891;
  result = IopSynchronousCall(a1, (__int64)&v7, STATUS_NOT_SUPPORTED, 0LL, a3);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
  }
  else if ( !*a3 )
  {
    return 3221225659LL;
  }
  return result;
}

/*
 * XREFs of IppRemovePhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 *     IppCleanupPhysicalInterfaceRequestManager
 *     IppPhysicalInterfaceNotificationTimeoutRoutine
 *     IppPhysicalInterfaceRequestSetTimeout
 *     IpSetAllTunnelPhysicalInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemovePhysicalInterfaceRequest(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdx

  result = *(unsigned int *)(a1 + 64);
  if ( (result & 8) != 0 )
  {
    result = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(result + 8) != a1 + 16 || (v2 = *(_QWORD **)(a1 + 24), *v2 != a1 + 16) )
    {
      __fastfail(3u);
    }
    *v2 = result;
    *(_QWORD *)(result + 8) = v2;
    *(_DWORD *)(a1 + 64) &= ~8u;
  }
  return result;
}

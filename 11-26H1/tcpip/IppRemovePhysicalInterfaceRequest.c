/*
 * XREFs of IppRemovePhysicalInterfaceRequest @ 0x14011C1AC
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x14001E810 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x14011B6E0 (IpGetAllTunnelPhysicalInterface.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x140196870 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1401969D0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x140196BD8 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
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
      __fastfail(3u);
    *v2 = result;
    *(_QWORD *)(result + 8) = v2;
    *(_DWORD *)(a1 + 64) &= ~8u;
  }
  return result;
}

/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C00877C4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDisconnectInterface @ 0x1C0079554 (IppDisconnectInterface.c)
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C008020C (IppDeleteSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00871AC (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C0087374 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     IppRecomputeMetric @ 0x1C00876C4 (IppRecomputeMetric.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0087D64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppCreateSubInterface @ 0x1C0088FCC (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C008A21C (IppUpdateOffloadCapabilities.c)
 *     IppReconnectSubInterface @ 0x1C008B568 (IppReconnectSubInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A0EF0 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

_QWORD *__fastcall IppNotifyInterfaceChange(volatile signed __int32 *a1, int a2, int a3, __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  result = *(_QWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 40LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v9 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      v9[2] = a1;
      v9[1] = IppNotifyInterfaceChangeAtPassive;
      *((_DWORD *)v9 + 7) = a2;
      *((_DWORD *)v9 + 6) = a3;
      if ( a4 )
      {
        *((_OWORD *)v9 + 2) = *(_OWORD *)a4;
        v9[6] = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement(a1 + 36);
      return (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 48LL, v9);
    }
  }
  return result;
}

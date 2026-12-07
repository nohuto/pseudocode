/*
 * XREFs of IppNotifyInterfaceChange
 * Callers:
 *     IpFlcAddInterface
 *     IpFlcDeleteInterface
 *     IpFlcUpdateInterface
 *     IpFlcUpdateSubInterface
 *     IppAddPromiscuousReference
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 *     IppDisconnectInterface
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppLocalityUpdateInterfaceAddressConfig
 *     IppRecomputeMetric
 *     IppReconnectSubInterface
 *     IppRemovePromiscuousReference
 *     IppUpdateInterface
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateNetworkCategoryState
 *     IppUpdateOffloadCapabilities
 *     IppUpdateZoneIndices
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  _DWORD *Pool2; // rax
  __int64 v10; // r8
  __int64 v11; // rbx

  Pool2 = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
    v11 = (__int64)Pool2;
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 1) = IppNotifyInterfaceChangeAtPassive;
      *((_QWORD *)Pool2 + 2) = a1;
      Pool2[7] = a2;
      Pool2[14] = a5;
      Pool2[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)Pool2 + 2) = *(_OWORD *)a4;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a4 + 16);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( (unk_14023682B & 0x10) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          a5,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          a5,
          0,
          a3);
      }
      LODWORD(Pool2) = NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v11);
    }
    else
    {
      if ( unk_140236823 < 0 )
      {
        LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                           MICROSOFT_TCPIP_PROVIDER_Context,
                           &TCPIP_MEMORY_FAILURES,
                           v10,
                           L"notify interface change workitem (IPNG)");
      }
      if ( (unk_14023682B & 0x10) != 0 )
      {
        LODWORD(Pool2) = McTemplateK0qqqqqq_EtwWriteTransfer(
                           MICROSOFT_TCPIP_PROVIDER_Context,
                           &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
                           v10,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5,
                           3,
                           a3);
      }
    }
  }
  return (int)Pool2;
}

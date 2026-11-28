/*
 * XREFs of IppNotifyInterfaceChange @ 0x14002289C
 * Callers:
 *     IppAddPromiscuousReference @ 0x140021CA0 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x140021D48 (IppRemovePromiscuousReference.c)
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140022238 (IppUpdateInterfaceConfigurationFlags.c)
 *     IpFlcUpdateSubInterface @ 0x140022550 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1400CFC74 (IppUpdateOffloadCapabilities.c)
 *     IppUpdateZoneIndices @ 0x1401145CC (IppUpdateZoneIndices.c)
 *     IppUpdateNetworkCategoryState @ 0x140117FF8 (IppUpdateNetworkCategoryState.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1401186C4 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppReconnectSubInterface @ 0x14011AED4 (IppReconnectSubInterface.c)
 *     IppCreateSubInterface @ 0x14011D234 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 *     IppDisconnectInterface @ 0x14012F670 (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140193AC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, int a5)
{
  _DWORD *result; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = (_DWORD *)ExAllocatePool2(64LL, 64LL, 1735290953LL);
    v11 = result;
    if ( result )
    {
      *((_QWORD *)result + 1) = IppNotifyInterfaceChangeAtPassive;
      *((_QWORD *)result + 2) = a1;
      result[7] = a2;
      result[14] = a5;
      result[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)result + 2) = *(_OWORD *)a4;
        *((_QWORD *)result + 6) = *(_QWORD *)(a4 + 16);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      if ( (byte_14023682B & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          a5,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          a5,
          0,
          a3);
      return (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v11);
    }
    else
    {
      if ( byte_140236823 < 0 )
        result = (_DWORD *)McTemplateK0z_EtwWriteTransfer(
                             &MICROSOFT_TCPIP_PROVIDER_Context,
                             &TCPIP_MEMORY_FAILURES,
                             v10,
                             L"notify interface change workitem (IPNG)");
      if ( (byte_14023682B & 0x10) != 0 )
        return (_DWORD *)McTemplateK0qqqqqq_EtwWriteTransfer(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
                           v10,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5,
                           3,
                           a3);
    }
  }
  return result;
}

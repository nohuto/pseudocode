/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x14012AA88
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8

  Pool2 = ExAllocatePool2(64LL, 104LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(a1 + 920);
    *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 48) = *(_OWORD *)(a1 + 944);
    *(_OWORD *)(Pool2 + 64) = *(_OWORD *)(a1 + 960);
    *(_OWORD *)(Pool2 + 80) = *(_OWORD *)(a1 + 976);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(Pool2 + 96) = a1;
    *(_QWORD *)(Pool2 + 8) = IppInterfaceBwPersistParametersWorker;
    *(_QWORD *)(Pool2 + 16) = Pool2;
    LODWORD(Pool2) = NetioInsertWorkQueue(a1 + 248, Pool2);
  }
  else if ( byte_140236823 < 0 )
  {
    LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCPIP_MEMORY_FAILURES,
                       v3,
                       L"bandwidth persist workitem (IPNG)");
  }
  return Pool2;
}

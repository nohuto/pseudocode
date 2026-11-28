/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x1400D0764
 * Callers:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1400D063C (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppScheduleWolUpdateOnPowerSourceChangeForInterface(__int64 a1, int a2)
{
  __int64 Pool2; // rax
  __int64 v5; // r8
  _QWORD *v6; // r8

  Pool2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(Pool2 + 20) == 9 )
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
    if ( Pool2 )
    {
      v6 = (_QWORD *)(Pool2 + 24);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      *v6 = a1;
      *(_DWORD *)(Pool2 + 32) = a2;
      *(_QWORD *)(Pool2 + 8) = IppWolUpdateOnPowerSourceChangeWorker;
      *(_QWORD *)(Pool2 + 16) = v6;
      LODWORD(Pool2) = NetioInsertWorkQueue(a1 + 248, Pool2);
    }
    else if ( byte_140236823 < 0 )
    {
      LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCPIP_MEMORY_FAILURES,
                         v5,
                         L"wol power source change workitem (IPNG)");
    }
  }
  return Pool2;
}

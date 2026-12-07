/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForInterface
 * Callers:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppScheduleWolUpdateOnPowerSourceChangeForInterface(__int64 a1, int a2)
{
  char *Pool2; // rax
  __int64 v5; // r8
  _QWORD *v6; // r8

  Pool2 = *(char **)(a1 + 48);
  if ( *((_DWORD *)Pool2 + 5) == 9 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
    if ( Pool2 )
    {
      v6 = Pool2 + 24;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *v6 = a1;
      *((_DWORD *)Pool2 + 8) = a2;
      *((_QWORD *)Pool2 + 1) = IppWolUpdateOnPowerSourceChangeWorker;
      *((_QWORD *)Pool2 + 2) = v6;
      LODWORD(Pool2) = NetioInsertWorkQueue(a1 + 248, (__int64)Pool2);
    }
    else if ( unk_140236823 < 0 )
    {
      LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCPIP_MEMORY_FAILURES,
                         v5,
                         L"wol power source change workitem (IPNG)");
    }
  }
  return (int)Pool2;
}

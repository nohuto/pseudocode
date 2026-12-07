/*
 * XREFs of IppRoutingEpochTimeout
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppRoutingEpochTimeout(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // r8

  Pool2 = *(_QWORD **)(a1 + 40);
  if ( *(_BYTE *)(Pool2[2441] + 54LL) )
  {
    if ( (*(_BYTE *)(a1 + 64) & 0x40) != 0 )
    {
      LODWORD(Pool2) = *(_DWORD *)(a1 + 20);
      if ( *(_DWORD *)(a1 + 148) != (_DWORD)Pool2 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
        if ( Pool2 )
        {
          Pool2[2] = a1;
          Pool2[1] = IppNotifyRoutingEpochChangeAtPassive;
          *(_DWORD *)(a1 + 148) = *(_DWORD *)(a1 + 20);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
          {
            __fastfail(0xEu);
          }
          LODWORD(Pool2) = NetioInsertWorkQueue(a1 + 80, (__int64)Pool2);
        }
        else if ( unk_140236823 < 0 )
        {
          LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                             MICROSOFT_TCPIP_PROVIDER_Context,
                             &TCPIP_MEMORY_FAILURES,
                             v3,
                             L"routing epoch change notify workitem (IPNG)");
        }
      }
    }
  }
  else
  {
    LODWORD(Pool2) = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 148) = (_DWORD)Pool2;
  }
  return (int)Pool2;
}

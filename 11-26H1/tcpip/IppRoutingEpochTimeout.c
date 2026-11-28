/*
 * XREFs of IppRoutingEpochTimeout @ 0x14001F3E4
 * Callers:
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRoutingEpochTimeout(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(*(_QWORD *)(result + 19528) + 54LL) )
  {
    if ( (*(_BYTE *)(a1 + 64) & 0x40) != 0 )
    {
      result = *(unsigned int *)(a1 + 20);
      if ( *(_DWORD *)(a1 + 148) != (_DWORD)result )
      {
        result = ExAllocatePool2(64LL, 64LL, 1735290953LL);
        if ( result )
        {
          *(_QWORD *)(result + 16) = a1;
          *(_QWORD *)(result + 8) = IppNotifyRoutingEpochChangeAtPassive;
          *(_DWORD *)(a1 + 148) = *(_DWORD *)(a1 + 20);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
            __fastfail(0xEu);
          return NetioInsertWorkQueue(a1 + 80, result);
        }
        else if ( byte_140236823 < 0 )
        {
          return McTemplateK0z_EtwWriteTransfer(
                   &MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCPIP_MEMORY_FAILURES,
                   v3,
                   L"routing epoch change notify workitem (IPNG)");
        }
      }
    }
  }
  else
  {
    result = *(unsigned int *)(a1 + 20);
    *(_DWORD *)(a1 + 148) = result;
  }
  return result;
}

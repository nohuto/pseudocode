/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x14011C854
 * Callers:
 *     IpFlcPnpEvent @ 0x14011C730 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x140188A00 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22344), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22336) + 16LL));
}

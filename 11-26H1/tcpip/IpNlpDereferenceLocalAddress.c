/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1400696C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  return IppDereferenceLocalAddress(v1);
}

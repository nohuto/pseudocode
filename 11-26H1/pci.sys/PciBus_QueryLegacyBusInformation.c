/*
 * XREFs of PciBus_QueryLegacyBusInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryLegacyBusInformation(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v6; // rdx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[4] = 5;
  *(GUID *)Pool2 = GUID_BUS_TYPE_PCI;
  Pool2[5] = *(_DWORD *)(a3 + 324);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = v6;
  return result;
}

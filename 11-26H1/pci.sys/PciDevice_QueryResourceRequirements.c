/*
 * XREFs of PciDevice_QueryResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     PciBuildRequirementsList
 *     PciEtwLogDevicePnpRequirements
 *     PciEtwLogWrite
 */

__int64 __fastcall PciDevice_QueryResourceRequirements(__int64 a1, __int64 a2, int *a3)
{
  int v5; // esi
  __int64 v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  a3[341] = KeQueryActiveProcessorCountEx(0xFFFFu);
  v5 = PciBuildRequirementsList((__int64)a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( v8 )
    {
      PciEtwLogWrite(
        0,
        0,
        a3,
        (unsigned __int64)L"Query requirements: Begin enumerate device PNP resource requirements",
        69);
      PciEtwLogDevicePnpRequirements((__int64)a3, v6);
    }
    *(_QWORD *)(a1 + 56) = v6;
  }
  return (unsigned int)v5;
}

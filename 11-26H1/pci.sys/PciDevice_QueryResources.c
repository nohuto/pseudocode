/*
 * XREFs of PciDevice_QueryResources
 * Callers:
 *     <none>
 * Callees:
 *     PciBuildCurrentResourceList
 *     PciEtwLogDevicePnpResources
 *     PciEtwLogWrite
 */

__int64 __fastcall PciDevice_QueryResources(__int64 a1, __int64 a2, int *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v5 = PciBuildCurrentResourceList((__int64)a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( v8 )
    {
      *(_QWORD *)(a1 + 56) = v8;
      PciEtwLogWrite(
        0,
        0,
        a3,
        (unsigned __int64)L"Query resources: Begin enumerate device boot configured resources",
        66);
      PciEtwLogDevicePnpResources((__int64)a3, v6, 1, 0);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)v5;
}

/*
 * XREFs of PnpGetSystemPdoList
 * Callers:
 *     <none>
 * Callees:
 *     PipForDeviceNodeSubtree
 *     PiPnpFreePdoDeviceList
 */

__int64 __fastcall PnpGetSystemPdoList(__int64 a1, PVOID **a2)
{
  PVOID v4; // rcx
  int v5; // eax
  PVOID *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  PVOID *v9; // [rsp+28h] [rbp-10h]

  LODWORD(v9) = 0;
  v8 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a1 )
  {
    v4 = *(PVOID *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v4 = IopRootDeviceNode;
  }
  v9 = 0LL;
  LODWORD(v8) = 0;
  v5 = PipForDeviceNodeSubtree((__int64)v4, (__int64)PiPnpPdoDeviceListEnumCallback, (__int64)&v8);
  v6 = v9;
  v7 = v5;
  if ( v5 >= 0 )
  {
    *a2 = v9;
    v6 = 0LL;
    v9 = 0LL;
  }
  PiPnpFreePdoDeviceList(v6);
  return v7;
}

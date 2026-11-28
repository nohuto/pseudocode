/*
 * XREFs of FlIfIsVirtualInterfaceAccessibleByThread @ 0x1401AD87C
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     <none>
 */

char __fastcall FlIfIsVirtualInterfaceAccessibleByThread(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // r8

  LOBYTE(a3) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a1 + 1104), a1 + 952, a3) )
  {
    if ( a4 )
      *a4 = 4;
    return 0;
  }
  LOBYTE(v6) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a2 + 68), a2 + 40, v6) )
  {
    if ( a4 )
      *a4 = 5;
    return 0;
  }
  return 1;
}

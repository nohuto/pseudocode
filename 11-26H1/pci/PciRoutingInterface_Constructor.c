/*
 * XREFs of PciRoutingInterface_Constructor @ 0x140084EE0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciRoutingInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a4 < 0x38u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)a5 = 131128;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciRoutingInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), (__int64)PciRoutingInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v7 + 32), (__int64)PciRoutingInterface_GetRoutingInfo);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 48), (__int64)PciRoutingInterface_UpdateInterruptLine);
  return 0LL;
}

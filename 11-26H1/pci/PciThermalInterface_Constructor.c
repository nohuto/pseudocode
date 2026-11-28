/*
 * XREFs of PciThermalInterface_Constructor @ 0x14008A2E0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciThermalInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax

  if ( a4 < 0x38u )
    return 3221225714LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 176) + 920LL) & 0x2000000) == 0 )
    return 3221225659LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = 0LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)a5 = a4;
  *(_WORD *)(a5 + 2) = a3;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), v7);
  *(_DWORD *)(v8 + 32) = 2;
  *(_QWORD *)(v8 + 40) = 0LL;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 48), (__int64)PciThermalInterfacePassiveCoolingCallback);
  return 0LL;
}

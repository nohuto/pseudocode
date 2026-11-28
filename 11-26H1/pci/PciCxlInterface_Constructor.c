/*
 * XREFs of PciCxlInterface_Constructor @ 0x140077B40
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciCxlInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  if ( KeGetCurrentIrql() )
    return 3221225688LL;
  if ( a4 < 0x30u )
    return 3221225485LL;
  if ( !a1 || !*(_QWORD *)(a1 + 136) )
    return 3221225860LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_WORD *)a5 = 48;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 24), (__int64)PciCxlInterfaceDereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 32), (__int64)PciCxlInterfaceQueryProperty);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 40), (__int64)PciCxlInterfaceAerComplete);
  return 0LL;
}

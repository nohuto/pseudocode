/*
 * XREFs of PciDevicePresentInterface_Constructor @ 0x140083E80
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciDevicePresentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int16 v9; // r10
  unsigned __int16 v10; // r9
  __int16 v11; // r8

  if ( a4 < 0x28u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = 1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciDevicePresentInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), (__int64)PciDevicePresentInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v7 + 32), (__int64)PciDevicePresentInterface_DevicePresent);
  if ( v10 < 0x30u )
    v11 = v9;
  else
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 40), (__int64)PciDevicePresentInterface_DevicePresentEx);
  *(_WORD *)v8 = v11;
  return 0LL;
}

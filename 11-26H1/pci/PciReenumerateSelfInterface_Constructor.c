/*
 * XREFs of PciReenumerateSelfInterface_Constructor @ 0x140084390
 * Callers:
 *     PciCtrlHandleDeviceResetSrrsInterface @ 0x140077250 (PciCtrlHandleDeviceResetSrrsInterface.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciReenumerateSelfInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax

  if ( a4 < 0x28u )
    return 3221225485LL;
  *(_WORD *)a5 = 40;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), v7);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 32), (__int64)PciSurpriseRemoveAndReenumerateSelf);
  return 0LL;
}

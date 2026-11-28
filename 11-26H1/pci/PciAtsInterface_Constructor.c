/*
 * XREFs of PciAtsInterface_Constructor @ 0x140083B90
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciAtsInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _OWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r10
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  if ( a3 > 1u || a4 < 0x30u )
    return 3221225485LL;
  v5 = *(_QWORD *)(a1 + 216);
  if ( !v5 || !*(_WORD *)(v5 + 274) )
    return 3221225659LL;
  v6 = (__int64)a5;
  *a5 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_OWORD *)(v6 + 32) = 0LL;
  *(_WORD *)v6 = 48;
  *(_QWORD *)(v6 + 8) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), v7);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 32), (__int64)PciAtsInterface_SetAts);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL),
    (unsigned __int8 *)&v10,
    *(unsigned __int16 *)(*(_QWORD *)(v8 + 216) + 274LL) + 4,
    2u);
  *(_BYTE *)(v6 + 40) = v10 & 0x1F;
  return 0LL;
}

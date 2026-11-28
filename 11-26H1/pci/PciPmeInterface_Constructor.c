/*
 * XREFs of PciPmeInterface_Constructor @ 0x140079F00
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciPmeInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  if ( a4 < 0x40u )
    return 3221225473LL;
  *(_WORD *)a5 = 64;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = a3;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciPmeInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), (__int64)PciPmeInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v7 + 32), (__int64)PciPmeInterface_GetInformation);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 40), (__int64)PciPmeInterface_ClearPmeStatus);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 48), (__int64)PciPmeInterface_UpdateEnable);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 56), (__int64)PciPmeInterface_GetPmeControl);
  return 0LL;
}

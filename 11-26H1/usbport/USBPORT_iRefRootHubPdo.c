/*
 * XREFs of USBPORT_iRefRootHubPdo @ 0x1800089A0
 * Callers:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_SetRootHubPdo @ 0x18003BD68 (USBPORT_SetRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_iRefRootHubPdo(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  ULONG_PTR v5; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2);
  v4 = *(_QWORD **)(v2 + 1040);
  if ( v4 )
  {
    v5 = v4[8];
    USBPORT_AssertSig(v5);
    if ( (unsigned int)v3 <= 0x13 )
      ++*(_DWORD *)(v5 + 4 * v3 + 1156);
    ObfReferenceObject(v4);
  }
  return v4;
}

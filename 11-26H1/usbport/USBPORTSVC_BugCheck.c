/*
 * XREFs of USBPORTSVC_BugCheck @ 0x180029D20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall __noreturn USBPORTSVC_BugCheck(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned int v4; // esi
  __int64 v5; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v2 = (unsigned int)(*(_DWORD *)(v1 + 24) & *(_DWORD *)(v1 + 32));
  v3 = *(unsigned __int16 *)(v1 + 1366);
  v4 = *(unsigned __int16 *)(v1 + 1364);
  v5 = *(_QWORD *)(v1 + 40);
  USBPORT_SetMiniDumpData(*(_QWORD **)(v1 + 16), 0, 0LL);
  KeBugCheckEx(0xFEu, 3uLL, v3 | ((unsigned __int64)v4 << 16), v5 + 32 * v2, 0LL);
}

/*
 * XREFs of USBPORTSVC_AssertFailure @ 0x180042890
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall __noreturn USBPORTSVC_AssertFailure(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi

  v6 = *(_QWORD *)(a1 - 7128);
  v7 = (unsigned int)(*(_DWORD *)(a1 - 7136) & *(_DWORD *)(a1 - 7144));
  USBPORT_SetMiniDumpData(*(_QWORD **)(a1 - 7152), 0, 0LL);
  KeBugCheckEx(0xFEu, 7uLL, v6 + 32 * v7, BugCheckParameter3, a3);
}

/*
 * XREFs of TcpDetachAf @ 0x14016A650
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDetachAf @ 0x140162980 (OlmNotifyDetachAf.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDetachAf(__int64 a1)
{
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 3))(*(unsigned __int16 *)(a1 + 24));
  OlmNotifyDetachAf(*(_WORD *)(a1 + 24));
}

/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x14019E420
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x14019E370 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}

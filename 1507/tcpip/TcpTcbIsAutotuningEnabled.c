/*
 * XREFs of TcpTcbIsAutotuningEnabled @ 0x1C012A840
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01272F4 (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsAutotuningEnabled(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)(a1 + 192);
  if ( *(_DWORD *)(a1 + 192) == -2 )
    v2 = (_DWORD *)(a1 + 188);
  return *v2 && (!a2 || (*(_BYTE *)(a2 + 567) & 0x18) != 8);
}

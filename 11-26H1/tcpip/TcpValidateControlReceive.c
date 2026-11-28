/*
 * XREFs of TcpValidateControlReceive @ 0x1400CA24C
 * Callers:
 *     TcpControlReceive @ 0x1400CA1B4 (TcpControlReceive.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TcpValidateControlReceive(__int64 a1)
{
  struct _NET_BUFFER *v1; // rbx
  PVOID result; // rax

  v1 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( v1->DataLength < 0x14 )
    return 0LL;
  result = NdisGetDataBuffer(v1, 0x14u, 0LL, 1u, 0);
  if ( *(_DWORD *)(v1->Link.Region + 40) - v1->CurrentMdlOffset < 0x14 )
    return 0LL;
  return result;
}

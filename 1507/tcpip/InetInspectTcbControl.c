/*
 * XREFs of InetInspectTcbControl @ 0x1C0118650
 * Callers:
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

void *__fastcall InetInspectTcbControl(__int64 a1, int a2, __int64 a3, void *a4, size_t Size)
{
  __int64 v5; // rdx
  void *result; // rax

  if ( a2 == 20 )
  {
    v5 = *(_QWORD *)(a1 + 416);
    if ( v5 )
      return memmove(a4, (const void *)(v5 + 56), Size);
  }
  return result;
}

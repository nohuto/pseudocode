/*
 * XREFs of TcpFlushNetBufferLists @ 0x14002C260
 * Callers:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // rcx

  v1 = (char *)qword_140230818;
  result = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_140230818 + result + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_140230818 + result + 40) = 0LL;
    *(_QWORD *)&v1[result + 48] = 0LL;
    LOBYTE(v1) = 1;
    return NetioDereferenceNetBufferListChain(v3, v1);
  }
  return result;
}

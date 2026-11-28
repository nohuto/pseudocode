/*
 * XREFs of TcpTcbReassemblyFreeNetBufferList @ 0x140006D60
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x140006DF0 (NetioRestoreNetBufferList.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeNetBufferList(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rbp
  struct _MDL *v6; // rbx
  struct _MDL *Next; // rdi
  __int64 result; // rax

  do
  {
    v5 = (_QWORD *)*a1;
    NetioRestoreNetBufferList(a1);
    v6 = *(struct _MDL **)(a1[1] + 32LL);
    if ( v6 )
    {
      do
      {
        Next = v6->Next;
        ExFreePoolWithTag((char *)v6->StartVa + v6->ByteOffset, 0x42526354u);
        IoFreeMdl(v6);
        v6 = Next;
      }
      while ( Next );
    }
    result = NetioFreeNetBufferAndNetBufferList(a1, a3);
    a1 = v5;
  }
  while ( v5 );
  return result;
}

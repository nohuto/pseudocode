/*
 * XREFs of TcpTcbReassemblyFreeNetBufferList
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList
 */

__int64 __fastcall TcpTcbReassemblyFreeNetBufferList(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rbp
  _MDL *v6; // rbx
  _MDL *Next; // rdi
  __int64 result; // rax

  do
  {
    v5 = (_QWORD *)*a1;
    NetioRestoreNetBufferList((_NET_BUFFER_LIST *)a1);
    v6 = *(_MDL **)(a1[1] + 32LL);
    if ( v6 )
    {
      do
      {
        Next = v6->Next;
        ExFreePoolWithTag((char *)v6->StartVa + v6->ByteOffset, 'BRcT');
        IoFreeMdl(v6);
        v6 = Next;
      }
      while ( Next );
    }
    result = NetioFreeNetBufferAndNetBufferList((__int64)a1, a3);
    a1 = v5;
  }
  while ( v5 );
  return result;
}

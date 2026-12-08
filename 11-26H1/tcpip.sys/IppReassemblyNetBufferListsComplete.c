/*
 * XREFs of IppReassemblyNetBufferListsComplete
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteReassembly
 *     NetioRestoreNetBufferList
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _NET_BUFFER_LIST *v1; // rsi
  _NET_BUFFER_LIST *Alignment; // rdi
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = (_NET_BUFFER_LIST *)a1;
    do
    {
      Alignment = (_NET_BUFFER_LIST *)v1->Link.Alignment;
      v3 = v1->ProtocolReserved[3];
      NetioRestoreNetBufferList(v1);
      IppDeleteReassembly(v3);
      result = NetioFreeNetBufferAndNetBufferList((__int64)v1, 0LL);
      v1 = Alignment;
    }
    while ( Alignment );
  }
  return result;
}

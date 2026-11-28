/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x140006D00
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x140006DF0 (NetioRestoreNetBufferList.c)
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rdi
  void *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_QWORD *)*v1;
      v3 = (void *)v1[11];
      NetioRestoreNetBufferList(v1);
      IppDeleteReassembly(v3);
      result = NetioFreeNetBufferAndNetBufferList(v1, 0LL);
      v1 = v2;
    }
    while ( v2 );
  }
  return result;
}

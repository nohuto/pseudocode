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
  _QWORD *v1; // rsi
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_QWORD *)*v1;
      v3 = (_QWORD *)v1[11];
      NetioRestoreNetBufferList((__int64)v1);
      IppDeleteReassembly(v3);
      result = NetioFreeNetBufferAndNetBufferList((__int64)v1, 0LL);
      v1 = v2;
    }
    while ( v2 );
  }
  return result;
}

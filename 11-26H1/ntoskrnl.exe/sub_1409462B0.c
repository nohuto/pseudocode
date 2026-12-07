/*
 * XREFs of sub_1409462B0
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1409462B0(_QWORD *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v2 = a1[4];
  v3 = v2 != 0 ? 0x80000000 : 0;
  if ( a1[5] )
  {
    v3 = -1073741824;
    if ( !v2 )
    {
      v3 = 0x40000000;
    }
  }
  v4 = v3 | 0x10000000;
  if ( !a1[6] )
  {
    return v3;
  }
  return v4;
}

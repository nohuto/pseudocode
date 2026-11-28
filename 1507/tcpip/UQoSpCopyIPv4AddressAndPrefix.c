/*
 * XREFs of UQoSpCopyIPv4AddressAndPrefix @ 0x1C01517D0
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C00AFA50 (UQoSpParseDescriptor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UQoSpCopyIPv4AddressAndPrefix(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  bool v3; // zf
  __int64 result; // rax

  a2[1] &= ~1u;
  v2 = a1[1];
  a2[3] = v2;
  v3 = (v2 & *a1) == 0;
  result = v2 & *a1;
  a2[2] = result;
  if ( v3 || !v2 )
  {
    a2[1] |= 1u;
    a2[2] = 0;
    a2[3] = 0;
  }
  return result;
}

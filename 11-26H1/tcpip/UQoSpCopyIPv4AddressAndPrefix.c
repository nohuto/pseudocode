/*
 * XREFs of UQoSpCopyIPv4AddressAndPrefix @ 0x140183234
 * Callers:
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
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
  v3 = (*a1 & v2) == 0;
  result = *a1 & v2;
  a2[2] = result;
  if ( v3 || !v2 )
  {
    a2[1] |= 1u;
    *((_QWORD *)a2 + 1) = 0LL;
  }
  return result;
}

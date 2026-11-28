/*
 * XREFs of IppReceiveUdpEspList @ 0x1C015FA30
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveUdpEspInternal @ 0x1C015F95C (IppReceiveUdpEspInternal.c)
 */

char __fastcall IppReceiveUdpEspList(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al
  char v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 192);
  v4 = *(_BYTE *)(a1 + 177) >> 7;
  IppReceiveUdpEspInternal(*(_QWORD *)(a1 + 8), *(_QWORD *)(v1 + 120), &v4, (_DWORD *)(a1 + 44), (_DWORD *)(a1 + 48));
  result = *(_BYTE *)(a1 + 177) >> 7;
  if ( v4 != result )
    *(_BYTE *)(a1 + 177) = (v4 << 7) | *(_BYTE *)(a1 + 177) & 0x7F;
  return result;
}

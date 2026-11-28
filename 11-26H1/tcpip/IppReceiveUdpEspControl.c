/*
 * XREFs of IppReceiveUdpEspControl @ 0x14018DF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReceiveUdpEspControl(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(result + 140) = -1073741250;
  return result;
}

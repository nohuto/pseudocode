/*
 * XREFs of FlFlsProviderReturnPackets @ 0x1401B0C60
 * Callers:
 *     <none>
 * Callees:
 *     NdisAppendNblQueueToNblQueueFast @ 0x140150FFC (NdisAppendNblQueueToNblQueueFast.c)
 */

_QWORD *__fastcall FlFlsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *result; // rax
  int v5; // ecx
  int v6; // r8d
  __int64 v7; // r10
  char v8; // r11

  result = *(_QWORD **)(a4 + 8);
  if ( result )
  {
    v5 = 0;
    do
    {
      result = (_QWORD *)*result;
      v6 = v5++;
    }
    while ( result );
    *(_DWORD *)(a2 + 404) += v6 + 1;
    result = (_QWORD *)NdisAppendNblQueueToNblQueueFast(a2 + 368, (_QWORD *)(a4 + 8));
    if ( (v8 & 1) == 0 )
      *(_BYTE *)(v7 + 392) |= 2u;
  }
  return result;
}

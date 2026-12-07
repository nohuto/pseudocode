/*
 * XREFs of HalGetCommonBufferFromVectorByIndex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall HalGetCommonBufferFromVectorByIndex(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _QWORD *a5)
{
  ULONG_PTR v5; // r10
  __int64 v6; // r8
  _QWORD *result; // rax

  v5 = a3;
  if ( a3 >= *(_DWORD *)(a2 + 24) )
  {
    KeBugCheckEx(0x1DCu, 3uLL, *(unsigned int *)(a2 + 24), a3, 0LL);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL * a3);
  if ( !v6 )
  {
    KeBugCheckEx(0x1DCu, 4uLL, v5, 0LL, 0LL);
  }
  *a4 = v6;
  result = a5;
  *a5 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL * (unsigned int)v5 + 8);
  return result;
}

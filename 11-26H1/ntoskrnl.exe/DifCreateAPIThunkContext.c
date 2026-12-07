/*
 * XREFs of DifCreateAPIThunkContext
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall DifCreateAPIThunkContext(__int64 a1, int a2, int a3)
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pAfD');
  if ( result )
  {
    result[1] = *(_QWORD *)((-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a1 + 24);
    *((_BYTE *)result + 4) = a2 != 0;
    *(_DWORD *)result = a3;
  }
  return result;
}

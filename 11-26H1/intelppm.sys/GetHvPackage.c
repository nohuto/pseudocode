/*
 * XREFs of GetHvPackage
 * Callers:
 *     RegisterHvPackage
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetHvPackage(int a1)
{
  _DWORD *result; // rax
  int v3; // r9d
  __int64 i; // r10
  int v5; // edx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x268uLL, (ULONG)1919119952);
  if ( result )
  {
    result[8] = a1;
    *((_QWORD *)result + 3) = result + 4;
    v3 = 0;
    *((_QWORD *)result + 2) = result + 4;
    for ( i = 0LL; (unsigned int)i < dword_1400198B8; v3 = v5 )
    {
      v5 = v3 + 1;
      if ( a1 != *(_DWORD *)(qword_1400198B0 + 12 * i + 8) )
      {
        v5 = v3;
      }
      i = (unsigned int)(i + 1);
    }
    result[9] = v3;
  }
  return result;
}

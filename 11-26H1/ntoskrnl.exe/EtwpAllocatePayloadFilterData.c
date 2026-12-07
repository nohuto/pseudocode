/*
 * XREFs of EtwpAllocatePayloadFilterData
 * Callers:
 *     EtwpAllocateFilter
 * Callees:
 *     EtwpValidatePayloadFilter
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpAllocatePayloadFilterData(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned int v7; // esi
  _DWORD *Pool2; // rax
  _DWORD *v9; // rdi
  size_t v10; // r8
  unsigned __int16 *v11; // rdx

  if ( *a3 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a2 + 8);
  result = EtwpValidatePayloadFilter(a1, *(unsigned __int16 **)a2, v6);
  v7 = result;
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 8, 'FwtE');
    v9 = Pool2;
    if ( Pool2 )
    {
      v10 = *(unsigned int *)(a2 + 8);
      v11 = *(unsigned __int16 **)a2;
      *Pool2 = 1;
      memmove(Pool2 + 2, v11, v10);
      result = v7;
      *a3 = v9;
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}

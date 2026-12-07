/*
 * XREFs of VmpPrefetchForVirtualFault
 * Callers:
 *     VmpAccessFault
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmPrefetchVirtualAddresses
 */

__int64 __fastcall VmpPrefetchForVirtualFault(unsigned __int64 a1, __int64 *a2, __int64 a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rsi
  __int64 v11; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * (a3 + 2), 'vPmV');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 2) = a3;
    v9 = (_QWORD *)(((unsigned __int64)Pool2 + 39) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)Pool2 = 1LL;
    Pool2[1] &= 0xFFFFFFF9;
    *((_QWORD *)Pool2 + 3) = v9;
    v10 = a1 + 16 * a3;
    *((_QWORD *)Pool2 + 1) = -1LL;
    while ( a1 < v10 )
    {
      v11 = *a2++;
      *v9 = v11 << 12;
      v9 += 2;
      *(v9 - 1) = *(_QWORD *)(a1 + 8) << 12;
      a1 += 16LL;
    }
    v8 = MmPrefetchVirtualAddresses(v7);
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}

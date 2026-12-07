/*
 * XREFs of EtwpAllocateLevelKwFilter
 * Callers:
 *     EtwpAllocateFilter
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpAllocateLevelKwFilter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rdx
  _OWORD *v6; // rax

  if ( *a2 || *(_DWORD *)(a1 + 8) != 24 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'FwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v6 = *(_OWORD **)a1;
  *(_OWORD *)Pool2 = *(_OWORD *)*(_QWORD *)a1;
  Pool2[2] = *((_QWORD *)v6 + 2);
  if ( !*Pool2 )
  {
    *Pool2 = -1LL;
  }
  if ( !*((_BYTE *)Pool2 + 16) )
  {
    *((_BYTE *)Pool2 + 16) = -1;
  }
  *a2 = Pool2;
  return 0LL;
}

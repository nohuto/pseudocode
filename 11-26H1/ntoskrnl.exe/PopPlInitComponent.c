/*
 * XREFs of PopPlInitComponent
 * Callers:
 *     PopPlInitComponents
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PopPlInitComponent(__int64 a1, __int128 *a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  _QWORD *v6; // r10
  __int64 v7; // rdx
  __int64 v9; // rdi
  __int64 result; // rax
  _QWORD *Pool2; // rax
  __int128 v12; // xmm0
  unsigned __int64 v13; // rcx
  __int64 v14; // rax

  v6 = 0LL;
  v7 = *((unsigned int *)a2 + 4);
  if ( !(_DWORD)v7 )
  {
    goto LABEL_8;
  }
  v9 = a3 + *((unsigned int *)a2 + 5);
  if ( v9 + 8 * v7 <= a4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (int)v7 + 32, 'lPoP');
    v6 = Pool2;
    if ( !Pool2 )
    {
      result = 3221225626LL;
      goto LABEL_9;
    }
    v12 = *a2;
    Pool2[2] = a1;
    v13 = 0LL;
    *(_OWORD *)Pool2 = v12;
    v14 = *((unsigned int *)a2 + 4);
    v6[3] = v14;
    if ( (_DWORD)v14 )
    {
      do
      {
        v6[v13 + 4] = *(_QWORD *)(v9 + 8 * v13);
        ++v13;
      }
      while ( v13 < v6[3] );
    }
LABEL_8:
    result = 0LL;
    goto LABEL_9;
  }
  result = 3221225990LL;
LABEL_9:
  *a5 = v6;
  return result;
}

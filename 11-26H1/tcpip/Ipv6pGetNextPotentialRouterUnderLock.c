/*
 * XREFs of Ipv6pGetNextPotentialRouterUnderLock @ 0x1401A68D4
 * Callers:
 *     Ipv6GetAllPotentialRouters @ 0x1401A5BF0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall Ipv6pGetNextPotentialRouterUnderLock(__int64 a1, const void *a2, _OWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  __int128 v10; // xmm0
  __int64 result; // rax

  v4 = (_QWORD *)(a1 + 456);
  v5 = 0LL;
  v6 = *(_QWORD **)(a1 + 456);
  if ( v6 == (_QWORD *)(a1 + 456) )
    return 2147483674LL;
  do
  {
    if ( (!a2 || memcmp((char *)v6 + 30, a2, 0x10uLL) > 0)
      && (!v5 || memcmp((char *)v6 + 30, (char *)v5 + 30, 0x10uLL) < 0) )
    {
      v5 = v6;
    }
    v6 = (_QWORD *)*v6;
  }
  while ( v6 != v4 );
  if ( !v5 )
    return 2147483674LL;
  v10 = *(_OWORD *)((char *)v5 + 30);
  result = 0LL;
  *a4 = v5;
  *a3 = v10;
  return result;
}

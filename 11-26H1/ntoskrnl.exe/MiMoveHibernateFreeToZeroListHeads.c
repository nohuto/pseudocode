/*
 * XREFs of MiMoveHibernateFreeToZeroListHeads
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     MiWalkFreeZeroListHead
 */

__int64 __fastcall MiMoveHibernateFreeToZeroListHeads(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v4 = a4;
  v5 = a3;
  if ( *(_DWORD *)(a3 + 28) == 1 && a4 )
  {
    do
    {
      v7 = *(_QWORD *)(v5 + 16);
      v10 = 0LL;
      v9 = v7;
      if ( v7 )
      {
        MiWalkFreeZeroListHead(a2, v5, (__int64)MiMoveHibernatePageFreeToZero, (__int64)&v9, v9, v10);
      }
      v5 += 88LL;
      --v4;
    }
    while ( v4 );
  }
  return 1LL;
}

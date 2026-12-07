/*
 * XREFs of QueryPkgIdleStateMSRValues
 * Callers:
 *     <none>
 * Callees:
 *     RefreshPkgIdleStateMSRValues
 */

__int64 __fastcall QueryPkgIdleStateMSRValues(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v6; // rbx
  int refreshed; // r8d
  __int64 i; // r9
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rtt
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r10
  unsigned __int128 v14; // rax
  __int64 v15; // rcx

  if ( a2 && *(_DWORD *)(a2 + 24) == 1 )
  {
    v6 = *(_QWORD *)(a2 + 48);
    refreshed = 0;
    *a3 = *(_DWORD *)(v6 + 24);
    if ( a4 )
    {
      refreshed = RefreshPkgIdleStateMSRValues(a1, 0LL, a2);
      if ( refreshed >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 24); a4 += 24LL )
        {
          *(_DWORD *)a4 = *(_DWORD *)(v6 + 40 * i + 56);
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(v6 + 8);
          v10 = *(_QWORD *)(v6 + 16);
          if ( v10 )
          {
            v11 = *(_QWORD *)(v6 + 40 * i + 64);
            v12 = v11 / v10;
            v13 = 10000000 * (v11 % v10) / v10;
            v14 = v12 * (unsigned __int128)0x989680uLL;
            if ( !is_mul_ok(v12, 0x989680uLL) )
            {
              *(_QWORD *)&v14 = -1LL;
              DWORD2(v14) = -1073741675;
            }
            v15 = v13 + v14;
            if ( SDWORD2(v14) < 0 )
            {
              v15 = 0LL;
            }
          }
          else
          {
            v15 = 0LL;
          }
          *(_QWORD *)(a4 + 16) = v15;
          i = (unsigned int)(i + 1);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)refreshed;
}

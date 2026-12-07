/*
 * XREFs of IppInvalidateRouter
 * Callers:
 *     IppHandleNeighborAdvertisement
 * Callees:
 *     IppDeleteUnicastRoute
 */

void __fastcall IppInvalidateRouter(__int64 a1)
{
  __int64 v2; // r14
  int v3; // r15d
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // [rsp+28h] [rbp-60h]
  __int128 v8; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+98h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v11 = 0LL;
  v10 = 1;
  do
  {
    LOWORD(v7) = 0;
    v3 = PtEnumOverTable(*(_QWORD *)(v2 + 576), 0LL, 0LL, (__int64)&v8, 0LL, v7, (__int64)&v10, (__int64)&v11);
    if ( !v10 )
    {
      break;
    }
    v4 = v11;
    if ( v11 )
    {
      do
      {
        v5 = *(_QWORD *)(v4 + 8) - 8LL;
        v6 = 0LL;
        if ( PtGetData(v4) != v5 )
        {
          v6 = v5;
        }
        if ( *(_DWORD *)(v4 + 48) == 3 && *(_QWORD *)(v4 + 160) == a1 )
        {
          IppDeleteUnicastRoute(v2, v4, 3);
        }
        v4 = v6;
      }
      while ( v6 );
    }
  }
  while ( v3 != -1073741197 );
}

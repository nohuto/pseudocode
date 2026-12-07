/*
 * XREFs of _lambda_216b1620cae49884dff6dbe593092a3a_::operator()
 * Callers:
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 * Callees:
 *     _lambda_1412131ccc5ac7aee40d112735367b5b_::operator()
 */

__int64 __fastcall lambda_216b1620cae49884dff6dbe593092a3a_::operator()(unsigned int ***a1, __int64 a2)
{
  unsigned int **v4; // r8
  unsigned int v5; // edi
  __int64 v6; // r14
  unsigned int *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int i; // r9d
  __int64 v13; // r10
  __int64 v14; // rdx
  unsigned int v15; // r11d
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ecx

  *(_DWORD *)(a2 + 80) = ***a1;
  *(_QWORD *)(a2 + 84) = 672LL;
  *(_DWORD *)(a2 + 92) = 0;
  v4 = *a1;
  if ( ***a1 )
  {
    v5 = 0;
    v6 = a2 + 96;
    do
    {
      v7 = *v4;
      v8 = 0;
      v9 = 33LL * v5;
      do
      {
        v10 = 33LL * v8;
        if ( v7[v9 + 5] == v7[v10 + 5] && v7[v9 + 6] == v7[v10 + 6] )
        {
          break;
        }
        ++v8;
      }
      while ( v8 <= v5 );
      lambda_1412131ccc5ac7aee40d112735367b5b_::operator()(
        (__int64)v7,
        v5,
        v6 + 216LL * v5,
        (__int64)&(**a1)[v9 + 1],
        v8 | 0xFE5C0000);
      v4 = *a1;
      ++v5;
      v11 = ***a1;
    }
    while ( v5 < v11 );
    if ( v11 )
    {
      for ( i = 0; i < v18; ++i )
      {
        v13 = 216LL * i;
        v14 = *(_QWORD *)(v6 + v13);
        if ( (v14 & 0x4000000000000LL) != 0 )
        {
          v18 = **v4;
        }
        else
        {
          *(_DWORD *)(a2 + v13 + 252) = i;
          v15 = i + 1;
          v16 = v14 | 0x4000000000000LL;
          *(_QWORD *)(v6 + 216LL * i) = v16;
          if ( i + 1 >= ***a1 )
          {
            return 0LL;
          }
          do
          {
            if ( (v16 & 0x4000000000000LL) == 0 )
            {
              v17 = 216LL * v15;
              if ( *(_DWORD *)(a2 + v17 + 212) == *(_DWORD *)(a2 + v13 + 212)
                && *(_DWORD *)(a2 + v17 + 216) == *(_DWORD *)(a2 + v13 + 216) )
              {
                *(_QWORD *)(v6 + 216LL * v15) |= 0x4000000000000uLL;
                *(_DWORD *)(a2 + v17 + 252) = *(_DWORD *)(a2 + v13 + 252);
                v16 = *(_QWORD *)(v6 + 216LL * i);
              }
            }
            v4 = *a1;
            ++v15;
            v18 = ***a1;
          }
          while ( v15 < v18 );
        }
      }
    }
  }
  return 0LL;
}

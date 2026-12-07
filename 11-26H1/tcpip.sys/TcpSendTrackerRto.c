/*
 * XREFs of TcpSendTrackerRto
 * Callers:
 *     TcpRtoTimeout
 * Callees:
 *     Bbr2OnDataLost
 *     TcpSendTrackerMergeTransmits
 */

__int64 __fastcall TcpSendTrackerRto(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  _DWORD *v5; // r14
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 i; // rdx

  result = *(_QWORD *)(a1 + 56);
  if ( (result & 1) != 0 )
  {
    if ( result == 1 )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = (_QWORD *)(result ^ ((a1 + 48) | 1));
    }
  }
  else
  {
    v3 = *(_QWORD **)(a1 + 56);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = (_QWORD *)v3[1];
      v5 = v3 - 2;
      if ( v4 )
      {
        while ( *v4 )
        {
          v4 = (_QWORD *)*v4;
        }
      }
      else
      {
        v6 = v3[2];
        v7 = v3;
        while ( 1 )
        {
          v4 = (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v4 || (_QWORD *)*v4 == v7 )
          {
            break;
          }
          v7 = v4;
          v6 = v4[2];
        }
      }
      if ( (*(_DWORD *)(v3 - 1) & 6) == 2 )
      {
        --*(_DWORD *)(a1 + 92);
        *(_QWORD *)(a1 + 104) -= (unsigned int)(*((_DWORD *)v3 - 3) - *v5);
      }
      if ( (*(_BYTE *)(v3 - 1) & 6) != 6 )
      {
        *(_DWORD *)(a1 + 88) += *((_DWORD *)v3 - 3) - *((_DWORD *)v3 - 4);
        *(_DWORD *)(a1 + 112) += *((_DWORD *)v3 - 3) - *((_DWORD *)v3 - 4);
        if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
        {
          Bbr2OnDataLost(a1 - 968, (__int64)(v3 - 2), 0LL);
        }
      }
      *((_DWORD *)v3 - 2) = *(_DWORD *)(v3 - 1) & 1 | 6;
      result = (__int64)(v3 + 3);
      v8 = (_QWORD *)v3[3];
      if ( v8 != v3 + 3 )
      {
        if ( v8[1] != result || (v9 = (_QWORD *)v3[4], *v9 != result) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        v8[1] = v9;
        v3[4] = result;
        *(_QWORD *)result = result;
      }
      v10 = *v3;
      if ( *v3 )
      {
        while ( *(_QWORD *)(v10 + 8) )
        {
          v10 = *(_QWORD *)(v10 + 8);
        }
      }
      else
      {
        for ( i = v3[2]; ; i = *(_QWORD *)(v10 + 16) )
        {
          v10 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v10 || *(_QWORD **)(v10 + 8) == v3 )
          {
            break;
          }
          v3 = (_QWORD *)v10;
        }
      }
      if ( v10 )
      {
        result = TcpSendTrackerMergeTransmits(a1, (_DWORD *)(v10 - 16), (__int64)v5);
      }
      if ( !v4 )
      {
        break;
      }
      v3 = v4;
    }
  }
  return result;
}
